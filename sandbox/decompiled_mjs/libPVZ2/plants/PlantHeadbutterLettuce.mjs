/**
 * PlantHeadbutterLettuce extends PlantFramework
 * Hierarchy: PlantHeadbutterLettuce -> PlantFramework -> RtObject
 */
"use strict";

export class PlantHeadbutterLettuce extends PlantFramework {
    constructor() {
        super();
        this.searchingLeft = null;
        this.doingLeftPFHeadbutt = null;
        this.targetsAlreadyButtered = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantHeadbutterLettuce._cachedRtClass) {
            PlantHeadbutterLettuce._cachedRtClass = RtClass.create("PlantHeadbutterLettuce", PlantFramework.getStaticClass());
            PlantHeadbutterLettuce.registerReflection();
        }
        return PlantHeadbutterLettuce._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantHeadbutterLettuce.ClassDescriptor;
        workItem = this.targetsAlreadyButtered;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.targetsAlreadyButtered;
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
        this.classDescriptor = PlantHeadbutterLettuce.ClassDescriptor;
        workItem = this.targetsAlreadyButtered;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.targetsAlreadyButtered;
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
        this.searchingLeft = 0;
        Memory.writeInt32(this.plant + 156, 10);
        return;
    }

    onPlantEatenByZombie() {
        let queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        let queryResult = this.canFireAtTargetsInLane();
        workItemNext = (Memory.readInt32(this.plant + 156)) == 12;
        if ((queryResult & 1) != 0) {
            this.doingLeftPFHeadbutt = this.doingLeftPFHeadbutt == 0;
            workItemNext = this.doingLeftPFHeadbutt != 0;
        }
        this.processAnimation(workItemNext);
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        computedMetric = simd_scvtf(Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 44));
        localData = this.plant;
        Memory.writeFloat32(localDataNext, computedMetric);
        Memory.fill((localData + 24), 0, 100);
        this.processHeadbutterLettuceStep((workItemNext), entityWeakRefNext);
        let queryResultNext = this.processHeadbutterLettuceStepSecondary(workItemNext);
        let isMatch = WeakRef.isValid(entityWeakRefNext);
        resolvedEntity = queryResultNext;
        stepGuard: {
            if ((isMatch & 1) != 0) {
                queryResultAlt = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefNext, entityWeakRef);
                isMatchNext = WeakRef.isNull(entityWeakRef);
                resolvedEntity = queryResultAlt;
                if ((isMatchNext & 1) != 0) {
                    resolvedEntity = 0;
                    WeakRef.clear(entityWeakRef);
                    resolvedEntity.onAttackAnimationComplete(localData);
                    break stepGuard;
                }
                queryResultAux = WeakRef.getTableId(entityWeakRef);
                queryResultExtra = ObjectIdManager.getTable(resolvedEntity, queryResultAux);
                result = queryResultExtra;
                if (result == 0) {
                    resolvedEntity = 0;
                    WeakRef.clear(entityWeakRef);
                    resolvedEntity.onAttackAnimationComplete(localData);
                    break stepGuard;
                }
                queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                resolvedEntity = queryResultFifth;
                WeakRef.clear(entityWeakRef);
                resolvedEntity.onAttackAnimationComplete(localData);
            } else {
                if (resolvedEntity != 0) {
                    resolvedEntity.onAttackAnimationComplete(localData);
                }
            }
        }
        let props = this.getProps();
        let randomUnit = RandomGenerator.nextUnitFloat();
        if ((((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0) <= Memory.readFloat32(props, 452)) {
            this.processHeadbutterLettuceStepTertiary(workItemNext);
        }
        WeakRef.clear(entityWeakRefNext);
        if (this != 0) {
            workItem = localDataSixth;
            if (workItem != this) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (this != workItem);
                result = localDataFifth;
            } else {
                result = this;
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
            queryResultSixth = Memory.release(result);
            result = queryResultSixth;
        }
        return result;
    }

    updateCombatActions() {
        Memory.writeInt32(this.plant + 264, 2);
        let queryResult = Plant.updateCombatCooldowns(this.plant);
        Memory.writeInt32(this.plant + 264, -1);
        this.processHeadbutterLettuceStepSixth(queryResult);
        return queryResult;
    }

    executeMeleeOrSpecialAction() {
        let queryResult = 0, animRig = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0;
        result = this.plant;
        workItem = Memory.readInt32(this.plant + 156);
        if (((Memory.readInt32(result, 156)) - 11) < 2) {
            Plant.getAnimRig();
            queryResult = Engine.executeHelperVariant292();
            result = queryResult;
            if ((result & 1) != 0) {
                return result;
            }
            animRig = Plant.getAnimRig(this.plant);
            queryResultNext = animRig.playWalkAnim();
            Memory.writeInt32(this.plant + 156, 10);
            return queryResultNext;
        }
        if ((workItem) == 10) {
            Board.getCurrent();
            queryResultAlt = PlantHeadbutterLettuce.processBonkchoyStep();
            result = queryResultAlt;
            if ((result & 1) == 0) return this.getAsPlantAnimRig_HeadbutterLettuce();
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let queryResultNext = 0;
        let result = 0, entityWeakRef = 0, workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, localDataExtra = 0, localDataFifth = 0;
        WeakRef.initFromObject(entityWeakRefFifth, 0);
        localDataFifth = 0;
        localDataExtra = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
        localData = 0;
        localDataNext = 0;
        Engine.executeHelperVariant115(entityWeakRefExtra, entityWeakRefAlt, "onPlantfoodLoopedCallback");
        WeakRef.initFromObject(entityWeakRefAux, 0);
        localDataAlt = 0;
        localDataAux = 0;
        PlantHeadbutterLettuce.computePlantFoodDuration(this.plant, entityWeakRefFifth, entityWeakRefExtra, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let queryResult = WeakRef.clear(entityWeakRefFifth);
        Memory.writeInt32(this.plant + 156, 13);
        result = queryResult;
        entityWeakRef = this.cachedHandle;
        workItem = this.targetsAlreadyButtered;
        if (entityWeakRef != workItem) {
            do {
                queryResultNext = WeakRef.clear(entityWeakRef - 8);
                result = queryResultNext;
                entityWeakRef = entityWeakRef - 8;
            } while (workItem != entityWeakRef);
        }
        this.cachedHandle = workItem;
        this.doingLeftPFHeadbutt = 0;
        return result;
    }

    finishPlantFood() {
        let queryResult = super.finishPlantFood();
        Memory.writeInt32(this.plant + 156, 10);
        return queryResult;
    }

    getProjectileSpawnOffset(target, outResult) {
        let result = 0, computedMetric = 0;
        let computedMetricNext = 0.0;
        let queryResult = super.getProjectileSpawnOffset();
        result = queryResult;
        if (target == 0) {
            computedMetricNext = simd_scvtf(Memory.readFloat32(outResult, 8));
            Memory.writeInt32(outResult, 8, (computedMetricNext * 0.5));
            computedMetric = computedMetricNext * 0.5;
            if (this.searchingLeft == 0) {
                Memory.writeInt32(outResult, ((Memory.readInt32(outResult)) + (computedMetric)));
            }
        }
        return result;
    }

    handleVirtualFrameworkStepSeventh() {
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0;
        this.processHeadbutterLettuceStepSeventh();
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        Engine.executeHelperVariant572(this.plant, (Memory.readInt64(resolvedEntity, 152) + 120), localDataAlt);
        localDataAux = localDataAux | 17179873280;
        this.getProjectileSpawnOffset(1, localDataNext);
        localData = 0;
        localDataSixth = 0;
        Engine.executeHelperVariant192(localDataSixth, 6, localDataNext, Memory.readInt32(this.plant + 184), (Memory.readInt32(this.plant + 184)));
        result = localDataSixth;
        if (localData != result) {
            workItemNext = 0;
            do {
                resolvedEntity = Memory.readInt64(result + (workItemNext << 3));
                stepGuard: {
                    if (resolvedEntity != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = resolvedEntity.isInstanceOf(rtClass);
                        if ((isMatch & 1) != 0) {
                            queryResult = Engine.executeHelperVariant398(resolvedEntity, 8197, this.plant);
                            if ((queryResult & 1) != 0) break stepGuard;
                            resolvedEntity.onAttackAnimationComplete(localDataAlt);
                            break stepGuard;
                        }
                        result = localDataSixth;
                    }
                    queryResultNext = (Memory.readInt64(result + (workItemNext << 3))).playSleepOrDisableAnim();
                    resolvedEntity = Memory.readInt64(result + (workItemNext << 3));
                    if ((queryResultNext & 1) != 0) {
                        resolvedEntity.onAttackAnimationComplete(localDataAlt);
                    }
                }
                result = localDataSixth;
                workItemNext = workItemNext + 1;
            } while (((localData - result) >> 3) > workItemNext);
        }
        if (result != 0) {
            localData = result;
            Memory.release(result);
        }
        if (this != 0) {
            workItem = localDataNinth;
            if (workItem != this) {
                resolvedEntity = workItem;
                do {
                    resolvedEntity = resolvedEntity - 24;
                    if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = resolvedEntity;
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
        result = localDataFifth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataExtra;
        if (result != 0) {
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    canTargetZombieEntity(target) {
        let queryResult = target.allowsMultiTileOccupancy();
        return (~queryResult) & 1;
    }

    static processBlastberryStep(zombie, target, context, outResult) {
        let isMatch = 0, queryResultAlt = 0, isMatchNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let computedMetric = 0, allocatedBuffer = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, entityWeakRefNext = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRefAlt = 0, localData = 0, localDataNext = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        zombie.getProjectileTypeOverride(2, 8, localData);
        PlantHeadbutterLettuce.processBlastberryStepSecondary(localData, localDataNext);
        entityWeakRefNext = outResult;
        workItemNext = target;
        workItemAux = 0;
        if (workItemNext >= 1) {
            if (resolvedEntity < workItem) {
                workItemAux = 0;
                do {
                    WeakRef.initEmpty(entityWeakRefExtra);
                    WeakRef.copyAssign(entityWeakRefExtra, resolvedEntity);
                    workItemAlt = Memory.readInt64(context);
                    workItemExtra = Memory.readInt64(context, 8);
                    if (workItemExtra != workItemAlt) {
                        do {
                            isMatch = WeakRef.areEqual(workItemAlt, entityWeakRefExtra);
                            shouldJumpThird = false;
                            if ((isMatch & 1) == 0) {
                                workItemAlt = workItemAlt + 8;
                                if (workItemExtra != workItemAlt) {
                                    shouldJumpThird = true;
                                }
                            }
                        } while (shouldJumpThird);
                        workItemExtra = Memory.readInt64(context, 8);
                    }
                    if (workItemExtra == workItemAlt) {
                        WeakRef.initEmpty(entityWeakRefAlt);
                        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefExtra);
                        computedMetric = zombie.canPerformAttackAction(entityWeakRefAlt);
                        WeakRef.clear(entityWeakRefAlt);
                        if ((computedMetric & 1) != 0) {
                            WeakRef.initEmpty(entityWeakRefAux);
                            WeakRef.copyAssign(entityWeakRefAux, entityWeakRefExtra);
                            result = Memory.readInt64(outResult, 8);
                            if (result < (Memory.readInt64(outResult, 16))) {
                                WeakRef.copyHandle(result, entityWeakRefAux);
                                Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                            } else {
                                Engine.executeHelperVariant169(outResult, entityWeakRefAux);
                            }
                            WeakRef.clear(entityWeakRefAux);
                            workItemAux = (workItemAux) + 1;
                        }
                    }
                    WeakRef.clear(entityWeakRefExtra);
                    shouldJumpFourth = false;
                    if ((workItemAux) < (workItemNext)) {
                        resolvedEntity = resolvedEntity + 8;
                        if (resolvedEntity < localDataNext) {
                            shouldJumpFourth = true;
                        }
                    }
                } while (shouldJumpFourth);
            }
        }
        resolvedEntity = Memory.readInt64(PlantHeadbutterLettuce.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemAlt, 216, allocatedBuffer);
            Memory.writeInt32(allocatedBuffer, 8, 100);
            Memory.writeInt64(allocatedBuffer, 136, 0);
            Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
            Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
            Memory.writeInt64((allocatedBuffer + 128), 0);
            Memory.fill((allocatedBuffer + 24), 0, 96);
            Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
            Memory.writeInt64((allocatedBuffer + 152), 0);
            Memory.writeInt64(allocatedBuffer, 160, 0);
            Memory.writeUint16(allocatedBuffer, 172, 0);
            Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
            Memory.writeInt32(allocatedBuffer, 168, 141);
            resolvedEntity = allocatedBuffer;
        }
        Engine.executeHelperVariant526(resolvedEntity, 73, entityWeakRefExtra);
        do {
            queryResultAlt = Engine.executeHelperVariant743(entityWeakRefExtra);
            shouldJumpSecond = false;
            if (((queryResultAlt & ((workItemAux) < (workItemNext))) & 1) != 0) {
                RtObjectIdMgr.getInstance(entityWeakRefExtra, entityWeakRefAux);
                WeakRef.initEmpty(entityWeakRefFifth);
                WeakRef.copyAssign(entityWeakRefFifth, entityWeakRefAux);
                WeakRef.clear(entityWeakRefAux);
                resolvedEntity = WeakRef.resolve(entityWeakRefFifth);
                queryResult = resolvedEntity.playSleepOrDisableAnim();
                if ((queryResult & 1) != 0) {
                    resolvedEntity = Memory.readInt64(context);
                    workItemAlt = Memory.readInt64(context, 8);
                    if (workItemAlt != resolvedEntity) {
                        do {
                            isMatchNext = WeakRef.areEqual(resolvedEntity, entityWeakRefFifth);
                            shouldJumpFirst = false;
                            if ((isMatchNext & 1) == 0) {
                                resolvedEntity = resolvedEntity + 8;
                                if (workItemAlt != resolvedEntity) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                        workItemAlt = Memory.readInt64(context, 8);
                    }
                    if (workItemAlt == resolvedEntity) {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, entityWeakRefFifth);
                        computedMetricNext = zombie.isActionReadyToFire(entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        if ((computedMetricNext & 1) != 0) {
                            WeakRef.initEmpty(entityWeakRefAux);
                            WeakRef.copyAssign(entityWeakRefAux, entityWeakRefFifth);
                            result = Memory.readInt64(outResult, 8);
                            if (result < (Memory.readInt64(outResult, 16))) {
                                WeakRef.copyHandle(result, entityWeakRefAux);
                                Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                            } else {
                                Engine.executeHelperVariant169(outResult, entityWeakRefAux);
                            }
                            WeakRef.clear(entityWeakRefAux);
                            workItemAux = (workItemAux) + 1;
                        }
                    }
                }
                WeakRef.clear(entityWeakRefFifth);
                Engine.executeHelperVariant742(entityWeakRefExtra);
                shouldJumpSecond = true;
            }
        } while (shouldJumpSecond);
        let queryResultAux = Engine.executeHelperVariant741(entityWeakRefExtra);
        result = queryResultAux;
        if (context != 0) {
            if (outResult != context) {
                do {
                    WeakRef.clear(entityWeakRefNext - 8);
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (context != entityWeakRefNext);
                result = localData;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = context;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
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
            Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantHeadbutterLettuce.staticDescriptorPrimary));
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

    static processBlastberryStepFourth(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemNext = target;
        stepGuard: {
            if (result != 0) {
                workItem = result >> 3;
                if ((workItem >> 61) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(zombie, allocatedBuffer);
                Memory.writeInt64(zombie, 8, allocatedBuffer);
                Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItem << 3)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(target);
                entityWeakRef = allocatedBuffer;
                workItemNext = Memory.readInt64(target, 8);
                if (workItem != workItemNext) {
                    do {
                        WeakRef.initEmpty(entityWeakRef);
                        queryResult = WeakRef.copyAssign(entityWeakRef, workItem);
                        Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 8));
                        result = queryResult;
                        workItem = workItem + 8;
                        entityWeakRef = Memory.readInt64(zombie, 8) + 8;
                    } while (workItemNext != workItem);
                }
            }
            return result;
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

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HeadbutterLettuceProps", 0);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantHeadbutterLettuce", 48);
        }
    }

    getAsPlantAnimRig_HeadbutterLettuce() {
        let animRig = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0, localDataFifth = 0;
        this.processHeadbutterLettuceStep(0, entityWeakRef);
        this.processHeadbutterLettuceStep(1, entityWeakRefNext);
        let queryResult = this.processHeadbutterLettuceStepSecondary(0);
        let queryResultNext = this.processHeadbutterLettuceStepSecondary(1);
        let isMatch = WeakRef.isValid(entityWeakRef);
        let isMatchNext = WeakRef.isValid(entityWeakRefNext);
        let workItemExtra = ((queryResult != 0) | isMatch) | ((queryResultNext != 0) | isMatchNext);
        workItemAlt = workItemExtra;
        workItemAux = (queryResult != 0) | isMatch;
        if ((workItemAlt & 1) != 0) {
            animRig = Plant.getAnimRig(this.plant);
            workItemNext = animRig;
            if (workItemNext != 0) {
                workItemNext = rt_dynamic_cast<PlantAnimRig_HeadbutterLettuce>workItemNext;
            }
            workItem = this.plant;
            if (((workItemAux) & 1) != 0) {
                Memory.writeInt32(workItem, 156, 11);
                WeakRef.initFromObject(localDataAux, 0);
                localDataExtra = 0;
                localDataFifth = 0;
                PlantHeadbutterLettuce.processHeadbutterLettuceStepEighth(workItemNext, localDataAux);
                WeakRef.clear();
                if ((Memory.readInt32(workItemNext, 588)) != 14) {
                Memory.writeFloat64((workItemNext + 588), 7e-323);
                }
                WeakRef.clear(entityWeakRefNext);
                WeakRef.clear(entityWeakRef);
                return (workItemAlt) & 1;
            }
            Memory.writeInt32(workItem, 156, 12);
            WeakRef.initFromObject(localData, 0);
            localDataNext = 0;
            localDataAlt = 0;
            PlantHeadbutterLettuce.processHeadbutterLettuceStepVariant9(workItemNext, localData);
            WeakRef.clear();
            if ((Memory.readInt32(workItemNext, 588)) != 14) {
                Memory.writeFloat64((workItemNext + 588), 7e-323);
            }
        }
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        return (workItemAlt) & 1;
    }

    processAnimation(target) {
        let queryResultAlt = 0;
        let resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0;
        workItem = this;
        if ((target & 1) != 0) {
            StringUtils.assign("animation", "animation02", 11);
            computedMetric = -80.0;
        } else {
            computedMetric = 80.0;
        }
        Memory.writeBlock128(localData, computedMetricNext);
        let board = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(board, rtClass);
        EffectPopAnim.setCentered(queryResult, 1);
        let computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(localData) + Memory.readFloat32(this.plant + 24)), (-23.0 + Memory.readFloat32(this.plant + 28)));
        Memory.writeFloat32(localDataNext, (Memory.readFloat32(localData) + Memory.readFloat32(this.plant + 24)));
        Memory.writeFloat32(localDataAlt, (-23.0 + Memory.readFloat32(this.plant + 28)));
        Memory.writeFloat32(localDataAux, (Memory.readFloat32(this.plant + 32) + 0.0));
        EffectPopAnim.setPosition3D(queryResult, localDataNext, -1, computedMetricAlt, (Memory.readFloat32(this.plant + 32) + 0.0), Memory.readFloat64(this.plant + 24), Memory.readFloat32(this.plant + 32));
        let queryResultNext = BoardEntity.computeRenderOrder(414000, Memory.readInt32(this.plant + 184), 0);
        Memory.writeInt32(queryResult, 28, queryResultNext);
        localDataNext = 0;
        localDataAux = 0;
        localDataExtra = 0;
        let allocatedBuffer = Memory.allocate(48);
        localDataExtra = allocatedBuffer;
        Memory.writeBlock128(localDataNext, Memory.readBlock128("1"));
        Engine.executeHelperVariant468(localDataNext, entityWeakRef);
        workItem = queryResultAlt;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        let queryResultAux = EffectPopAnim.playEffectClip(resolvedEntity, "animation", 0);
        return queryResultAux;
    }

    processHeadbutterLettuceStep(target, outResult) {
        let localData = 0, entityWeakRef = 0;
        WeakRef.initEmpty(outResult);
        this.searchingLeft = target & 1;
        Memory.writeFloat64(localData, 5e-324);
        this.spawnAttackProjectile(Memory.readInt32(this.plant + 184), 0, 0, localData, entityWeakRef);
        WeakRef.assign(outResult, entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    processHeadbutterLettuceStepSecondary(target) {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        localDataNext = 0;
        let workItemAux = (Memory.readInt32(this.plant + 188)) + (((target & 1) != 0) ? -1 : (- -1));
        Engine.executeHelperVariant191(computedMetric, 4, workItemAux, Memory.readInt32(this.plant + 184));
        result = localData;
        workItem = localDataNext;
        workItemNext = this;
        if (workItem == result) {
            Engine.executeHelperVariant191(computedMetric, 4, Memory.readInt32(this.plant + 188), Memory.readInt32(this.plant + 184));
            result = localData;
            workItem = localDataNext;
        }
        if (workItem != result) {
            workItemAlt = 0;
            do {
                queryResult = (Memory.readInt64(result + (workItemAlt << 3))).playSleepOrDisableAnim();
                workItemNext = Memory.readInt64(result + (workItemAlt << 3));
                if ((queryResult & 1) != 0) {
                    result = localData;
                    if (result != 0) {
                    localDataNext = result;
                    Memory.release(result);
                    return workItemNext;
                    }
                    return workItemNext;
                }
                result = localData;
                workItemAlt = workItemAlt + 1;
            } while (((localDataNext - result) >> 3) > workItemAlt);
        }
        workItemNext = 0;
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
        }
        return workItemNext;
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
            return workItemNext;
        }
        return workItemNext;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<HeadbutterLettuceProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processHeadbutterLettuceStepTertiary(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let workItem = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0;
        let props = this.getProps();
        localData = 0;
        let queryResult = RandomGenerator.getGlobal();
        let randomRoll = RandomGenerator.nextInt(localData, queryResult, localData);
        result = randomRoll;
        workItemAlt = target;
        workItemAux = randomRoll + (Memory.readInt32(props, 456));
        if ((result + (Memory.readInt32(props, 456))) >= 1) {
            workItemNext = 0;
            workItemExtra = 1;
            do {
                shouldJumpFourth = false;
                if ((workItemNext) != 2) {
                    shouldJumpSecond = false;
                    if ((workItemNext) != 1) {
                        if ((workItemNext) != 0) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            queryResultNext = this.processHeadbutterLettuceStepFourth(Memory.readInt32(this.plant + 184), ((workItemAlt) & 1));
                            result = queryResultNext;
                            shouldJumpFirst = false;
                            if ((result & 1) != 0) {
                                workItemNext = 0;
                                shouldJumpFirst = true;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        queryResultAlt = this.processHeadbutterLettuceStepFourth(((Memory.readInt32(this.plant + 184)) - 1), ((workItemAlt) & 1));
                        result = queryResultAlt;
                        shouldJumpThird = false;
                        if ((result & 1) != 0) {
                            workItemNext = 1;
                            shouldJumpThird = true;
                        }
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                }
                enterBranchFifth = Boolean(shouldJumpFourth);
                if (!enterBranchFifth) {
                    queryResultAux = this.processHeadbutterLettuceStepFourth(((Memory.readInt32(this.plant + 184)) + 1), ((workItemAlt) & 1));
                    result = queryResultAux;
                }
                shouldJumpSeventh = false;
                if (enterBranchFifth || ((result & 1) != 0)) {
                    if (!enterBranchFifth) {
                        workItemNext = 2;
                    }
                    workItemNext = (workItemNext) + 1;
                    shouldJumpSixth = false;
                    if (workItemNext < (workItemAux)) {
                        workItem = (workItemExtra) < (workItemAux);
                        workItemExtra = (workItemExtra) + 1;
                        if (workItem) {
                            shouldJumpSixth = true;
                        }
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                }
            } while (shouldJumpSeventh);
        }
        return result;
    }

    static processHeadbutterLettuceStepFourth(zombie, target, context) {
        let queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, workItemAux = 0;
        let computedMetric = {};
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, props = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRef = 0, localDataAux = 0, localDataExtra = 0;
        let propsNext = PlantHeadbutterLettuce.getProps(zombie);
        Memory.writeFloat64(localDataAlt, 5e-324);
        zombie.spawnAttackProjectile(target, 2, 0, localDataAlt, localDataNext);
        let queryResultAux = PlantHeadbutterLettuce.processHeadbutterLettuceStepFifth(zombie, target, (context & 1));
        localData = 0;
        localDataExtra = 0;
        let isMatchNext = WeakRef.isValid(localDataNext);
        workItem = zombie;
        resolvedEntity = context;
        workItemNext = propsNext;
        workItemAlt = queryResultAux;
        shouldJumpFirst = false;
        if ((isMatchNext & 1) != 0) {
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, localDataNext, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            workItemAlt = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultExtra = ObjectIdManager.getTable(workItemAlt, queryResultNext);
                result = queryResultExtra;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItemAlt = queryResultFifth;
                }
            }
        } else {
            if (workItemAlt != 0) {
                queryResultAlt = workItemAlt.isUndergroundOrLowPlant(Memory.readFloat32(workItemNext, 472));
                Memory.writeFloat32(localData, queryResultAlt);
                Memory.writeFloat32(localDataAux, computedMetricAlt);
                Memory.writeFloat32(localDataExtra, computedMetricAux);
                workItemNext = Memory.readInt64((Memory.readInt64(zombie)) + 144);
                resolvedEntity = WeakRef.resolve(localDataNext);
                queryResultSixth = FunctionPointer.invoke(workItemNext)(zombie, resolvedEntity, 2);
                props = PlantHeadbutterLettuce.getProps(zombie);
                Engine.executeHelperVariant411(queryResultSixth, computedMetric, Memory.readFloat32(props, 476), Memory.readFloat32(props, 472));
                workItem = 1;
                WeakRef.clear();
                return workItem;
            }
            workItem = 0;
            WeakRef.clear();
            return workItem;
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRef);
        let queryResultSeventh = workItemAlt.isManualTapActivated(Memory.readFloat32(workItemNext, 472));
        Memory.writeFloat32(localData, queryResultSeventh);
        Memory.writeFloat32(localDataAux, computedMetricAlt);
        Memory.writeFloat32(localDataExtra, computedMetricAux);
        computedMetricExtra = Memory.readFloat32((Memory.readInt64(zombie, 8)) + 24);
        if (((resolvedEntity) & 1) != 0) {
            if (((workItemAux & 4) != 0) || (((workItemAux >> 3) & 1) != (workItemAux & 1))) {
                workItemNext = Memory.readInt64((Memory.readInt64(zombie)) + 144);
                resolvedEntity = WeakRef.resolve(localDataNext);
                queryResultSixth = FunctionPointer.invoke(workItemNext)(zombie, resolvedEntity, 2);
                props = PlantHeadbutterLettuce.getProps(zombie);
                Engine.executeHelperVariant411(queryResultSixth, computedMetric, Memory.readFloat32(props, 476), Memory.readFloat32(props, 472));
                workItem = 1;
                WeakRef.clear();
                return workItem;
            }
            Board.getCurrent();
            computedMetricNext = -32.0;
            Memory.writeFloat32(localData, (computedMetricExtra + computedMetricNext));
            workItemNext = Memory.readInt64((Memory.readInt64(zombie)) + 144);
            resolvedEntity = WeakRef.resolve(localDataNext);
            queryResultSixth = FunctionPointer.invoke(workItemNext)(zombie, resolvedEntity, 2);
            props = PlantHeadbutterLettuce.getProps(zombie);
            Engine.executeHelperVariant411(queryResultSixth, computedMetric, Memory.readFloat32(props, 476), Memory.readFloat32(props, 472));
            workItem = 1;
            WeakRef.clear();
            return workItem;
        }
        if ((workItemAux & 8) != 0) {
            Board.getCurrent();
            computedMetricNext = 32.0;
            Memory.writeFloat32(localData, (computedMetricExtra + computedMetricNext));
        }
        workItemNext = Memory.readInt64((Memory.readInt64(zombie)) + 144);
        resolvedEntity = WeakRef.resolve(localDataNext);
        queryResultSixth = FunctionPointer.invoke(workItemNext)(zombie, resolvedEntity, 2);
        props = PlantHeadbutterLettuce.getProps(zombie);
        Engine.executeHelperVariant411(queryResultSixth, computedMetric, Memory.readFloat32(props, 476), Memory.readFloat32(props, 472));
        workItem = 1;
        WeakRef.clear();
        return workItem;
    }

    static processHeadbutterLettuceStepFifth(zombie, target, context) {
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0, workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetric = 0.0, targetX = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localDataNext = 0;
        let rtClass = GridItem.getStaticClass(zombie);
        PlantBoingsetta.processBoingsettaStepFifth(localData, 4, target, rtClass);
        result = localData;
        workItemAlt = context;
        if (localDataNext == result) {
            workItemAux = 0;
            if (result != 0) {
                localDataNext = result;
                Memory.release(result);
                return workItemAux;
            }
            return workItemAux;
        }
        workItemAux = 0;
        workItemFifth = 0;
        workItemSixth = 0;
        do {
            queryResult = (Memory.readInt64(result + (workItemFifth << 3))).playSleepOrDisableAnim();
            workItemExtra = Memory.readInt64(result + (workItemFifth << 3));
            stepGuard: {
                if ((queryResult & 1) != 0) {
                    targetX = workItemExtra.positionX;
                    shouldJumpFirst = false;
                    if (((workItemAlt) & 1) != 0) {
                        PlantFramework.processFrameworkStepTertiary(Memory.readInt64(zombie, 8), localDataAlt);
                        computedMetric = simd_scvtf(Memory.readFloat32(localDataAlt));
                        if (targetX < computedMetric) {
                            shouldJumpFirst = true;
                        }
                        if (!shouldJumpFirst) {
                            break stepGuard;
                        }
                    }
                    enterBranchSecond = Boolean(shouldJumpFirst);
                    if (!enterBranchSecond) {
                        PlantFramework.processFrameworkStepTertiary(Memory.readInt64(zombie, 8), localDataAlt);
                        computedMetric = simd_scvtf(Memory.readFloat32(localDataAlt));
                    }
                    if (enterBranchSecond || (targetX > computedMetric)) {
                        computedMetric = (((workItemAlt) & 1) != 0) ? workItemExtra.positionX : (-workItemExtra.positionX);
                        workItem = (((workItemAux == 0) | ((workItemSixth) < computedMetric)) != 0) ? workItemExtra : workItemAux;
                        workItemNext = (((workItemAux == 0) | ((workItemSixth) < computedMetric)) != 0) ? computedMetric : (workItemSixth);
                        workItemAux = workItem;
                        workItemSixth = workItemNext;
                    }
                }
            }
            result = localData;
            workItemFifth = workItemFifth + 1;
        } while (((localDataNext - result) >> 3) > workItemFifth);
        if (result != 0) {
            localDataNext = result;
            Memory.release(result);
        }
        return workItemAux;
    }

    processHeadbutterLettuceStepSixth(target) {
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false;
        let allocatedBuffer = 0, computedMetric = 0, props = 0, allocatedBufferNext = 0, computedMetricNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricExtra = 0;
        let computedMetricFifth = 0, computedMetricSixth = 0, localData = 0, computedMetricSeventh = 0, localDataNext = 0;
        computedMetricSeventh = 0;
        localData = 0;
        workItemAux = this;
        computedMetricAlt = Memory.readInt64(target, 256);
        computedMetricAux = target.gridCellX - Memory.readInt64(target, 256);
        workItemFifth = 1537228672809129301;
        shouldJumpStep16 = false;
        stepGuardSecond: {
            shouldJumpStep15 = false;
            stepGuard: {
                shouldJumpFirst = false;
                shouldJumpFourth = false;
                shouldJumpSeventh = false;
                if ((target.gridCellX - computedMetricAlt) != 0) {
                    computedMetricExtra = (computedMetricAux >> 2) * 12297829382473034411;
                    if (computedMetricExtra > workItemFifth) break stepGuard;
                    allocatedBuffer = Memory.allocate(computedMetricAux);
                    computedMetricSeventh = allocatedBuffer + (computedMetricExtra * 12);
                    workItemAlt = allocatedBuffer;
                    workItemExtra = localData + 8;
                    if (computedMetricAux < 1) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpThird = false;
                    shouldJumpSixth = false;
                    if (!shouldJumpFirst) {
                        computedMetric = (computedMetricAux * (12297829382473034411)) >> 64;
                        Memory.copy(workItemAlt, computedMetricAlt, computedMetricAux);
                        computedMetricAlt = workItemAlt + ((computedMetric >> 3) * 12);
                        if (workItemAlt != computedMetricAlt) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            shouldJumpThird = true;
                        }
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                }
                enterBranchEighth = Boolean(shouldJumpSeventh);
                if (!enterBranchEighth) {
                    skipSectionFifth = Boolean(shouldJumpFourth);
                    if (!skipSectionFifth) {
                        skipSectionSecond = Boolean(shouldJumpFirst);
                    }
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            workItemAlt = 0;
                        }
                    }
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            computedMetricAlt = 0;
                        }
                    }
                    if (!skipSectionFifth) {
                        if (!skipSectionSecond) {
                            workItemExtra = localData + 8;
                        }
                    }
                }
                enterBranchStep9 = false;
                shouldJumpStep14 = false;
                while (true) {
                    shouldJumpStep13 = false;
                    if (enterBranchStep9 || (enterBranchEighth || (!skipSectionFifth))) {
                        enterBranchStep10 = Boolean(enterBranchStep9);
                        shouldJumpStep12 = false;
                        if (!enterBranchStep10) {
                            if (enterBranchEighth) {
                                shouldJumpStep12 = true;
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                        if (!shouldJumpStep13) {
                            if (enterBranchStep10 || (!skipSectionSecond)) {
                                enterBranchStep11 = Boolean(enterBranchStep10);
                                if (!enterBranchStep11 && (0 == 0)) {
                                } else {
                                    do {
                                        enterBranchStep9 = false;
                                        if ((Memory.readInt32(workItemAlt)) == 3) {
                                            props = this.getProps();
                                            Memory.writeInt32(workItemAlt, 4, (Memory.readInt32(props, 468)));
                                            Memory.writeInt32(workItemAlt, 8, (Memory.readInt32(props, 468)));
                                            computedMetricAlt = Memory.readInt64(workItemExtra);
                                        }
                                        workItemAlt = workItemAlt + 12;
                                    } while (workItemAlt != computedMetricAlt);
                                }
                            }
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                        break;
                    }
                    skipSectionFifth = false;
                    do {
                        if (!skipSectionSecond) {
                            localDataNext = 0;
                        }
                        if (!skipSectionSecond) {
                            computedMetricFifth = 0;
                        }
                        if (!skipSectionSecond) {
                            computedMetricSixth = 0;
                        }
                        if (!skipSectionSecond) {
                            result = computedMetricAlt - workItemAlt;
                        }
                        if (!skipSectionSecond) {
                            stepGuardThird: {
                                if (result != 0) {
                                    computedMetricAux = (result >> 2) * 12297829382473034411;
                                    if (computedMetricAux > workItemFifth) break stepGuardSecond;
                                    allocatedBufferNext = Memory.allocate(result);
                                    computedMetricSixth = allocatedBufferNext + (computedMetricAux * 12);
                                    workItemNext = computedMetricAlt - workItemAlt;
                                    workItemAux = allocatedBufferNext;
                                    if (workItemNext < 1) {
                                        workItem = workItemAux;
                                        break stepGuardThird;
                                    }
                                    computedMetricNext = (workItemNext * (12297829382473034411)) >> 64;
                                    Memory.copy(workItemAux, workItemAlt);
                                    computedMetricFifth = workItemAux + ((computedMetricNext >> 3) * 12);
                                    workItem = workItemAux;
                                } else {
                                    workItem = 0;
                                    workItemAux = 0;
                                }
                            }
                        }
                        if (!skipSectionSecond) {
                            if ((target + 256) != localDataNext) {
                                Engine.executeHelperVariant147();
                                workItem = workItemAux;
                            }
                        }
                        if (!skipSectionSecond) {
                            if (workItem != 0) {
                                computedMetricFifth = workItem;
                                Memory.release(workItemAux);
                            }
                        }
                        if (!skipSectionSecond) {
                            result = localData;
                        }
                        if (!skipSectionSecond) {
                            if (result != 0) {
                                Memory.writeInt64(workItemExtra, result);
                                queryResult = Memory.release(result);
                                result = queryResult;
                            }
                        }
                        if (!skipSectionSecond) {
                            return result;
                        }
                        skipSectionSecond = false;
                        computedMetricAlt = workItemAlt;
                    } while (computedMetricAlt == computedMetricAlt);
                    enterBranchStep9 = true; continue;
                    break;
                }
                if (shouldJumpStep14) {
                    shouldJumpStep15 = true;
                }
            }
            if (shouldJumpStep15) {
                shouldJumpStep16 = true;
            }
            if (!shouldJumpStep16) {
                RuntimeError.throwLengthError(localData);
            }
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    processHeadbutterLettuceStepSeventh() {
        let queryResultFifth = 0, queryResultSixth = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, entityWeakRefNext = 0, workItem = 0, entityWeakRefAlt = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        let props = this.getProps();
        PlantHeadbutterLettuce.processBlastberryStepFourth(localDataAlt, this.targetsAlreadyButtered);
        let queryResultExtra = this.processBlastberryStep((Memory.readInt32(props, 464)), localDataAlt, localDataAux);
        result = queryResultExtra;
        entityWeakRefNext = this.targetsAlreadyButtered;
        workItem = props;
        entityWeakRefAlt = Memory.readInt32(props, 464);
        if (workItemNext != 0) {
            if (entityWeakRefAlt != workItemNext) {
                do {
                    WeakRef.clear(entityWeakRefAlt - 8);
                    entityWeakRefAlt = entityWeakRefAlt - 8;
                } while (workItemNext != entityWeakRefAlt);
                result = localDataAlt;
            } else {
                result = workItemNext;
            }
            queryResult = Memory.release(result);
            result = queryResult;
        }
        shouldJumpFifth = false;
        enterBranchStep13 = false;
        enterBranchStep14 = false;
        shouldJumpStep20 = false;
        while (true) {
            shouldJumpStep19 = false;
            while (enterBranchStep14 || true) {
                enterBranchStep15 = Boolean(enterBranchStep14);
                shouldJumpStep18 = false;
                if (enterBranchStep15 || (enterBranchStep13 || (workItemNext != entityWeakRefAlt))) {
                    enterBranchStep16 = Boolean(enterBranchStep15);
                    shouldJumpStep17 = false;
                    if (!enterBranchStep16) {
                        if (enterBranchStep13) {
                            shouldJumpStep17 = true;
                        }
                        if (!shouldJumpStep17) {
                            if (entityWeakRefAlt != workItemNext) {
                                shouldJumpFifth = true;
                            }
                        }
                    }
                    if (shouldJumpStep17) {
                        shouldJumpStep18 = true;
                    }
                    if (!shouldJumpStep18) {
                        if (enterBranchStep16 || (!shouldJumpFifth)) {
                            enterBranchStep14 = false;
                            enterBranchStep13 = false;
                            if (workItemNext == 0) return result;
                            if (entityWeakRefAlt == workItemNext) {
                                result = workItemNext;
                                queryResultNext = Memory.release(result);
                                return queryResultNext;
                            }
                            do {
                                WeakRef.clear(entityWeakRefAlt - 8);
                                entityWeakRefAlt = entityWeakRefAlt - 8;
                            } while (workItemNext != entityWeakRefAlt);
                            result = localDataAux;
                            queryResultNext = Memory.release(result);
                            return queryResultNext;
                        }
                    }
                }
                if (shouldJumpStep18) {
                    shouldJumpStep19 = true;
                    break;
                }
                shouldJumpStep9 = false;
                if (!shouldJumpFifth) {
                    entityWeakRefAlt = this.cachedHandle;
                    workItemNext = this.targetsAlreadyButtered;
                    if (entityWeakRefAlt != workItemNext) {
                        do {
                            WeakRef.clear(entityWeakRefAlt - 8);
                            entityWeakRefAlt = entityWeakRefAlt - 8;
                        } while (workItemNext != entityWeakRefAlt);
                    }
                    this.cachedHandle = workItemNext;
                    PlantHeadbutterLettuce.processBlastberryStepFourth(localDataFifth, entityWeakRefNext);
                    queryResultFifth = this.processBlastberryStep((Memory.readInt32(workItem, 464)), localDataFifth, localData);
                    result = queryResultFifth;
                    workItem = Memory.readInt32(workItem, 464);
                    if (workItem != 0) {
                        if (entityWeakRefNext != workItem) {
                            do {
                                WeakRef.clear(entityWeakRefNext - 8);
                                entityWeakRefNext = entityWeakRefNext - 8;
                            } while (workItem != entityWeakRefNext);
                            result = localDataAux;
                        } else {
                            result = workItem;
                        }
                        queryResultAlt = Memory.release(result);
                        localDataAux = 0;
                        localDataExtra = 0;
                        result = queryResultAlt;
                    }
                    localDataNext = 0;
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataNext));
                    localData = 0;
                    computedMetric = Memory.readBlock128(localDataNext);
                    shouldJumpFirst = false;
                    shouldJumpThird = false;
                    if (workItem != 0) {
                        if (entityWeakRefNext == workItem) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            do {
                                WeakRef.clear(entityWeakRefNext - 8);
                                entityWeakRefNext = entityWeakRefNext - 8;
                            } while (workItem != entityWeakRefNext);
                            result = localDataFifth;
                            shouldJumpFirst = true;
                        }
                    }
                    skipSectionFourth = Boolean(shouldJumpThird);
                    if (!skipSectionFourth) {
                        skipSectionSecond = Boolean(shouldJumpFirst);
                    }
                    if (!skipSectionFourth) {
                        if (!skipSectionSecond) {
                            entityWeakRefAlt = BitUtils.toUint64Bits(computedMetric);
                        }
                    }
                    shouldJumpEighth = false;
                    if (!skipSectionFourth) {
                        shouldJumpSeventh = false;
                        if (!skipSectionSecond) {
                            if (entityWeakRefAlt == workItemNext) {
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
                    enterBranchStep13 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep19) {
                shouldJumpStep20 = true;
                break;
            }
            shouldJumpStep12 = false;
            repeatStep6: while (true) {
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        entityWeakRefNext = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        workItem = 0;
                    }
                }
                if (!skipSectionFourth) {
                    if (!skipSectionSecond) {
                        do {
                            WeakRef.initEmpty(entityWeakRef);
                            WeakRef.copyAssign(entityWeakRef, (workItemNext + entityWeakRefNext));
                            this.processHeadbutterLettuceStepVariant10(entityWeakRef);
                            queryResultAux = WeakRef.clear(entityWeakRef);
                            result = queryResultAux;
                            entityWeakRefNext = entityWeakRefNext + 8;
                            workItem = workItem + 1;
                        } while (((entityWeakRefAlt - workItemNext) >> 3) > workItem);
                    }
                }
                shouldJumpStep11 = false;
                if (!skipSectionFourth) {
                    shouldJumpStep10 = false;
                    if (!skipSectionSecond) {
                        shouldJumpStep10 = true;
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                    break;
                }
                skipSectionFourth = false;
                if (!skipSectionSecond) {
                    result = workItem;
                }
                skipSectionSecond = false;
                queryResultSixth = Memory.release(result);
                result = queryResultSixth;
                if (entityWeakRefAlt == workItemNext) {
                    shouldJumpStep12 = true;
                    break;
                }
                continue repeatStep6;
                break;
            }
            if (shouldJumpStep12) {
                enterBranchStep14 = true;
                continue;
            }
            break;
        }
    }

    static processHeadbutterLettuceStepEighth(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localData = 0;
        localDataFifth = 12;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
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
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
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

    static processHeadbutterLettuceStepVariant9(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        localDataFifth = 14;
        WeakRef.copy(entityWeakRef);
        localDataAlt = 0;
        localDataNext = 0;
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
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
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

    static processHeadbutterLettuceStepVariant10(zombie, target) {
        let queryResultExtra = 0, queryResultFifth = 0, computedMetricSeventh = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false;
        let rtClass = 0, isMatch = 0, queryResult = 0, isMatchNext = 0, queryResultNext = 0, rtClassNext = 0, isMatchAlt = 0, computedMetric = 0, computedMetricNext = 0, queryResultAlt = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let computedMetricFifth = 0.0, elapsedDuration = 0.0, computedMetricSixth = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0;
        PlantHeadbutterLettuce.getProps(zombie);
        WeakRef.initEmpty(entityWeakRefNext);
        resolvedEntityNext = queryResultAux;
        resolvedEntity = WeakRef.resolve(target);
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        if (resolvedEntityNext != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = resolvedEntityNext.isInstanceOf(rtClass);
            shouldJumpFirst = false;
            shouldJumpFourth = false;
            if ((isMatch & 1) != 0) {
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, target, entityWeakRefAlt);
                isMatchNext = WeakRef.isNull(entityWeakRefAlt);
                resolvedEntityNext = queryResult;
                if ((isMatchNext & 1) != 0) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                    queryResultExtra = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                    result = queryResultExtra;
                    if (result == 0) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                        resolvedEntityNext = queryResultFifth;
                        shouldJumpFirst = true;
                    }
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
        }
        skipSectionSixth = Boolean(shouldJumpFifth);
        if (!skipSectionSixth) {
            skipSectionThird = Boolean(shouldJumpSecond);
        }
        if (!skipSectionSixth) {
            if (!skipSectionThird) {
                resolvedEntityNext = WeakRef.resolve(target);
            }
        }
        enterBranchEighth = false;
        while (true) {
            if (enterBranchEighth || (!skipSectionSixth)) {
                enterBranchStep9 = Boolean(enterBranchEighth);
                if (enterBranchStep9 || (!skipSectionThird)) {
                    enterBranchStep10 = Boolean(enterBranchStep9);
                    if (enterBranchStep10 || (resolvedEntityNext != 0)) {
                        enterBranchStep11 = Boolean(enterBranchStep10);
                        if (!enterBranchStep11) {
                            rtClassNext = GridItem.getStaticClass();
                            isMatchAlt = resolvedEntityNext.isInstanceOf(rtClassNext);
                        }
                        if (enterBranchStep11 || ((isMatchAlt & 1) != 0)) {
                            if (!enterBranchStep11) {
                                resolvedEntityNext = WeakRef.resolve(target);
                                WeakRef.initEmpty(entityWeakRef);
                                WeakRef.copyAssign(entityWeakRef, (resolvedEntityNext + 8));
                                WeakRef.copy(entityWeakRefAlt, entityWeakRef);
                                WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
                                computedMetric = ((resolvedEntityNext.pushStepCount) << 6) + 232;
                                computedMetricNext = ((Memory.readInt32(resolvedEntityNext, 292)) * 76) + 222;
                                computedMetricAux = computedMetric;
                                computedMetricExtra = computedMetricNext;
                            }
                            enterBranchEighth = false;
                            WeakRef.clear(entityWeakRefAlt);
                            WeakRef.clear(entityWeakRef);
                            computedMetricAlt = -1.0;
                            if (computedMetricExtra != computedMetricAlt) {
                                if (computedMetricAux != computedMetricAlt) {
                                    computedMetricSeventh = zombie.updateCombatActions(0, 2);
                                    Memory.writeFloat32(entityWeakRefAlt, computedMetricAux);
                                    Memory.writeFloat32(localData, computedMetricExtra);
                                    Engine.executeHelperVariant411(computedMetricSeventh, entityWeakRefAlt, Memory.readFloat32(resolvedEntity, 476), Memory.readFloat32(resolvedEntity, 472));
                                    WeakRef.copyAssign((computedMetricSeventh + 304), entityWeakRefNext);
                                    Memory.writeInt64(computedMetricSeventh, 248, (Memory.readInt64(computedMetricSeventh, 248) | 4096));
                                    PlantHeadbutterLettuce.processHeadbutterLettuceStepSixth(zombie, computedMetricSeventh);
                                    resolvedEntity = zombie.positionZ;
                                    if (resolvedEntity != zombie.gridCol) {
                                        WeakRef.initEmpty(resolvedEntity);
                                        WeakRef.copyAssign(resolvedEntity, target);
                                        Memory.writeInt64(zombie, 32, (zombie.positionZ + 8));
                                    } else {
                                        Engine.executeHelperVariant376((zombie + 24), target);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    queryResultSixth = WeakRef.clear(entityWeakRefNext);
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    result = queryResultSixth;
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    return result;
                }
            }
            skipSectionSixth = false;
            if (!skipSectionThird) {
                resolvedEntityNext = 0;
            }
            skipSectionThird = false;
            WeakRef.clear(entityWeakRefAlt);
            queryResultSeventh = Zombie.isDyingOrDead(resolvedEntityNext);
            shouldJumpSeventh = false;
            if ((queryResultSeventh & 1) == 0) {
                queryResultAlt = resolvedEntityNext.canAdvanceGrowthOrChargeStage(Memory.readFloat32(resolvedEntity, 472));
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (resolvedEntityNext + 8));
                WeakRef.copy(entityWeakRefAlt, entityWeakRef);
                WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
                elapsedDuration = queryResultAlt;
                computedMetricSixth = computedMetricFifth;
                shouldJumpSeventh = true;
            }
            if (shouldJumpSeventh) {
                enterBranchEighth = true;
                continue;
            }
            break;
        }
        queryResultSixth = WeakRef.clear(entityWeakRefNext);
        return queryResultSixth;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_HeadbutterLettuce", 1064);
        }
    }

    static processPlantfoodOn(zombie) {
        let localData = 0;
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        PopAnimRig.playClip(zombie, "plantfood_on", 0, localData);
        Memory.writeInt32(zombie, 588, 1);
        return 1;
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
            PlantHeadbutterLettuce.processPlantfoodOn(typeDirectory);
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
            queryResultNext = engine.messageRouter.destroyAndFree(PlantHeadbutterLettuce.staticDescriptorPrimary);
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

    static computePlantFoodDuration(zombie, target, context, options) {
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultExtra = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, skipSectionStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, shouldJumpStep46 = false, shouldJumpStep47 = false, shouldJumpStep48 = false, shouldJumpStep49 = false, shouldJumpStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false;
        let workItem = 0, queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, workItemNext = 0, isMatch = 0, queryResultAlt = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, queryResultAux = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, allocatedBufferFifth = 0, allocatedBufferSixth = 0;
        let result = 0, workItemAlt = 0, resolvedEntity = 0, targetX = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, timeMgr = 0, resolvedEntityAux = 0, computedMetric = 0, computedMetricNext = 0, workItemAux = 0;
        let currentTime = 0.0, currentTimeNext = 0.0;
        let computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, entityWeakRefFifth = 0, localDataSlot11 = 0, localDataSlot12 = 0, entityWeakRefSixth = 0, localDataSlot13 = 0, local_m48 = 0, local_m50 = 0, local_m58 = 0, local_m60 = 0;
        PlantHeadbutterLettuce.playFoodApplySound(zombie);
        targetX = target;
        resolvedEntityNext = zombie;
        resolvedEntityAlt = queryResultExtra;
        workItemAux = ThreadRuntime.getThreadLocalStorage();
        resolvedEntity = WeakRef.resolve(zombie + 312);
        workItemAlt = resolvedEntityAlt.facingDirection;
        shouldJumpStep52 = false;
        if ((workItemAlt & 1) == 0) {
            if ((workItemAlt >> 1) != 0) {
                shouldJumpStep52 = true;
            }
        } else if (Memory.readInt64(resolvedEntityAlt, 104) != 0) {
            resolvedEntityAlt = WeakRef.resolve(entityWeakRefAlt);
            BoardEntity.playSound(zombie, (resolvedEntityAlt + 96), 0.0);
        }
        let queryResultFifth = (Memory.readInt64(zombie, 128)).configureSpawnedProjectile();
        resolvedEntityAlt = queryResultFifth;
        computedMetric = entityWeakRefFifth;
        shouldJumpThird = false;
        shouldJumpSeventh = false;
        shouldJumpStep20 = false;
        shouldJumpStep27 = false;
        shouldJumpStep39 = false;
        shouldJumpStep46 = false;
        shouldJumpStep51 = false;
        stepGuardThird: {
            shouldJumpSecond = false;
            shouldJumpSixth = false;
            shouldJumpStep29 = false;
            shouldJumpStep45 = false;
            shouldJumpStep50 = false;
            stepGuard: {
                shouldJumpStep28 = false;
                if (resolvedEntityAlt >= 1) {
                    timeMgr = TimeManager.getInstance();
                    workItem = timeMgr;
                    timeMgr = zombie + 280;
                    currentTime = workItem.currentTime;
                    resolvedEntityAux = WeakRef.resolve(zombie + 280);
                    queryResult = resolvedEntityAux.isShadowPowered(resolvedEntityAlt);
                    Memory.writeFloat32(zombie, 212, (currentTime + queryResult));
                    resolvedEntityNext = WeakRef.resolve(timeMgr);
                    WeakRef.copy(local_m60, target);
                    local_m50 = 0;
                    local_m48 = 0;
                    local_m58 = 0;
                    result = local_m60 + 8;
                    workItemAlt = target + 8;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) break stepGuard;
                    Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                    resolvedEntityNext = workItemAux;
                    shouldJumpStep28 = true;
                }
                if (shouldJumpStep28) {
                    shouldJumpStep29 = true;
                }
                shouldJumpStep44 = false;
                shouldJumpStep49 = false;
                if (!shouldJumpStep29) {
                    timeMgr = queryResultSixth;
                    resolvedEntityAlt = WeakRef.resolve(zombie + 280);
                    queryResultNext = timeMgr.isShadowPowered(0);
                    timeMgr = Memory.readInt64(engine.plantTypeDirectory);
                    computedMetricAlt = queryResultNext;
                    if (timeMgr == 0) {
                        allocatedBuffer = Memory.allocate(104);
                        Memory.fill(allocatedBuffer, 0, 104);
                        Memory.writeInt64(resolvedEntityAux, 16, allocatedBuffer);
                        Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                        timeMgr = allocatedBuffer;
                    }
                    workItemNext = timeMgr;
                    currentTimeNext = workItemNext.currentTime;
                    timeMgr = WeakRef.resolve(entityWeakRefAlt);
                    Memory.writeFloat32(zombie, 212, ((currentTime + currentTimeNext) + Memory.readFloat32(timeMgr, 84)));
                    queryResultSeventh = ObjectIdManager.getInstance(((currentTime + currentTimeNext) + Memory.readFloat32(timeMgr, 84)), (currentTime + currentTimeNext));
                    ObjectIdManager.lookupHandle(queryResultSeventh, resolvedEntityAlt, entityWeakRefAux);
                    isMatch = WeakRef.isNull(entityWeakRefAux);
                    resolvedEntityNext = queryResultSeventh;
                    stepGuardSecond: {
                        if ((isMatch & 1) == 0) {
                            queryResultAlt = WeakRef.getTableId(entityWeakRefAux);
                            queryResultEighth = ObjectIdManager.getTable(resolvedEntityNext, queryResultAlt);
                            result = queryResultEighth;
                            if (result != 0) {
                                queryResultNinth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                                resolvedEntityNext = queryResultNinth;
                                break stepGuardSecond;
                            }
                        }
                        resolvedEntityNext = 0;
                    }
                    WeakRef.clear(entityWeakRefAux);
                    WeakRef.copy(entityWeakRefSixth, target);
                    localDataNext = 0;
                    localDataSlot13 = 0;
                    result = entityWeakRefSixth + 8;
                    workItemAlt = target + 8;
                    computedMetricNext = Memory.readInt64((Memory.readInt64(resolvedEntityNext)) + 288);
                    shouldJumpStep48 = false;
                    if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                        Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                        Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                    } else {
                        resolvedEntityAlt = Memory.readInt64(target, 16);
                        if (resolvedEntityAlt >= -16) break stepGuardThird;
                        timeMgr = target.positionX;
                        shouldJumpStep47 = false;
                        if (resolvedEntityAlt < 23) {
                            localDataSlot13 = resolvedEntityAlt << 1;
                            resolvedEntityAux = result + 1;
                            if (resolvedEntityAlt != 0) {
                                shouldJumpStep47 = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((resolvedEntityAlt + 16) & 18446744073709551600);
                            localDataSlot13 = ((resolvedEntityAlt + 16) & 18446744073709551600) | 1;
                            resolvedEntityAux = allocatedBufferNext;
                            computedMetric = entityWeakRefFifth;
                            Memory.copy(resolvedEntityAux, timeMgr, resolvedEntityAlt);
                        }
                        if (shouldJumpStep47) {
                            shouldJumpStep48 = true;
                        }
                        if (!shouldJumpStep48) {
                            Memory.writeUint8(resolvedEntityAux + resolvedEntityAlt, 0);
                        }
                    }
                    if (shouldJumpStep48) {
                        shouldJumpStep49 = true;
                    }
                    if (!shouldJumpStep49) {
                        Memory.writeBlock128(computedMetric + 140, Memory.readBlock128(target + 52));
                        Memory.writeBlock128(entityWeakRefFifth + 128, Memory.readBlock128(target + 40));
                        WeakRef.copy(entityWeakRefFifth, context);
                        localDataSlot12 = 0;
                        localDataSlot11 = 0;
                        result = entityWeakRefFifth + 8;
                        workItemAlt = context + 8;
                        computedMetric = Sexy_Delegate0.ClassDescriptor;
                        shouldJumpFifth = false;
                        shouldJumpStep43 = false;
                        if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                            Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                            Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                        } else {
                            targetX = Memory.readInt64(context, 16);
                            if (targetX >= -16) {
                                shouldJumpFifth = true;
                            }
                            shouldJumpStep42 = false;
                            if (!shouldJumpFifth) {
                                resolvedEntityAlt = context.positionX;
                                shouldJumpStep41 = false;
                                if (targetX < 23) {
                                    localDataSlot11 = targetX << 1;
                                    timeMgr = result + 1;
                                    if (targetX != 0) {
                                        shouldJumpStep41 = true;
                                    }
                                } else {
                                    allocatedBufferAlt = Memory.allocate((targetX + 16) & 18446744073709551600);
                                    localDataSlot11 = ((targetX + 16) & 18446744073709551600) | 1;
                                    timeMgr = allocatedBufferAlt;
                                    Memory.copy(timeMgr, resolvedEntityAlt, targetX);
                                }
                                if (shouldJumpStep41) {
                                    shouldJumpStep42 = true;
                                }
                                if (!shouldJumpStep42) {
                                    Memory.writeUint8(timeMgr + targetX, 0);
                                }
                            }
                            if (shouldJumpStep42) {
                                shouldJumpStep43 = true;
                            }
                        }
                        if (shouldJumpStep43) {
                            shouldJumpStep44 = true;
                        }
                        if (!shouldJumpStep44) {
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                            if (!shouldJumpSixth) {
                                Memory.writeBlock128(entityWeakRefFifth + 52, Memory.readBlock128(context + 52));
                                Memory.writeBlock128(entityWeakRefFifth + 40, Memory.readBlock128(context + 40));
                                WeakRef.copy(entityWeakRefExtra, options);
                                localDataEighth = 0;
                                localDataSeventh = 0;
                                result = entityWeakRefExtra + 8;
                                workItemAlt = options + 8;
                                shouldJumpFirst = false;
                                if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                    Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                                    Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                                } else {
                                    resolvedEntity = Memory.readInt64(options, 16);
                                    if (resolvedEntity >= -16) {
                                        shouldJumpFirst = true;
                                    }
                                    if (!shouldJumpFirst) {
                                        targetX = options.positionX;
                                        shouldJumpStep40 = false;
                                        if (resolvedEntity < 23) {
                                            localDataSeventh = resolvedEntity << 1;
                                            resolvedEntityAlt = result + 1;
                                            if (resolvedEntity != 0) {
                                                shouldJumpStep40 = true;
                                            }
                                            if (!shouldJumpStep40) {
                                                Memory.writeUint8(resolvedEntityAlt + resolvedEntity, 0);
                                                Memory.writeBlock128(localDataTenth, Memory.readBlock128(options + 52));
                                                Memory.writeBlock128(localDataNinth, Memory.readBlock128(options + 40));
                                                FunctionPointer.invoke(computedMetricNext)(resolvedEntityNext, -1, entityWeakRefSixth, entityWeakRefFifth, entityWeakRefExtra);
                                                WeakRef.clear(entityWeakRefExtra);
                                                WeakRef.clear(entityWeakRefFifth);
                                                WeakRef.clear();
                                                queryResultAux = WeakRef.clear(entityWeakRefAlt);
                                                return queryResultAux;
                                            }
                                        }
                                        if (!shouldJumpStep40) {
                                            allocatedBufferAux = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                            localDataSeventh = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                            resolvedEntityAlt = allocatedBufferAux;
                                        }
                                        Memory.copy(resolvedEntityAlt, targetX, resolvedEntity);
                                        Memory.writeUint8(resolvedEntityAlt + resolvedEntity, 0);
                                    }
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    Memory.writeBlock128(localDataTenth, Memory.readBlock128(options + 52));
                                    Memory.writeBlock128(localDataNinth, Memory.readBlock128(options + 40));
                                    FunctionPointer.invoke(computedMetricNext)(resolvedEntityNext, -1, entityWeakRefSixth, entityWeakRefFifth, entityWeakRefExtra);
                                    WeakRef.clear(entityWeakRefExtra);
                                    WeakRef.clear(entityWeakRefFifth);
                                    WeakRef.clear();
                                    queryResultAux = WeakRef.clear(entityWeakRefAlt);
                                    return queryResultAux;
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep49) {
                    shouldJumpStep50 = true;
                }
                if (!shouldJumpStep50) {
                    if (shouldJumpStep44) {
                        shouldJumpStep45 = true;
                    }
                }
            }
            if (shouldJumpStep50) {
                shouldJumpStep51 = true;
            }
            if (!shouldJumpStep51) {
                if (shouldJumpStep45) {
                    shouldJumpStep46 = true;
                }
                if (!shouldJumpStep46) {
                    enterBranchStep30 = Boolean(shouldJumpStep29);
                    if (!enterBranchStep30) {
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        shouldJumpStep19 = false;
                        shouldJumpStep26 = false;
                    }
                    shouldJumpStep38 = false;
                    if (enterBranchStep30 || (!shouldJumpSeventh)) {
                        enterBranchStep31 = Boolean(enterBranchStep30);
                        if (!enterBranchStep31) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                            shouldJumpStep18 = false;
                            shouldJumpStep25 = false;
                        }
                        shouldJumpStep37 = false;
                        if (enterBranchStep31 || (!shouldJumpThird)) {
                            enterBranchStep32 = Boolean(enterBranchStep31);
                            if (!enterBranchStep32) {
                                timeMgr = Memory.readInt64(target, 16);
                                shouldJumpStep9 = false;
                                shouldJumpStep12 = false;
                                shouldJumpStep17 = false;
                                shouldJumpStep24 = false;
                            }
                            shouldJumpStep36 = false;
                            if (enterBranchStep32 || (timeMgr < -16)) {
                                skipSectionStep33 = Boolean(enterBranchStep32);
                                if (!skipSectionStep33) {
                                    resolvedEntityAux = target.positionX;
                                }
                                shouldJumpStep35 = false;
                                if (!skipSectionStep33) {
                                    shouldJumpStep34 = false;
                                    if (timeMgr < 23) {
                                        local_m58 = timeMgr << 1;
                                        resolvedEntityNext = workItemAux;
                                        computedMetric = result + 1;
                                        if (timeMgr != 0) {
                                            shouldJumpStep34 = true;
                                        }
                                    } else {
                                        allocatedBufferExtra = Memory.allocate((timeMgr + 16) & 18446744073709551600);
                                        local_m50 = timeMgr;
                                        local_m48 = allocatedBufferExtra;
                                        local_m58 = ((timeMgr + 16) & 18446744073709551600) | 1;
                                        resolvedEntityNext = workItemAux;
                                        computedMetric = allocatedBufferExtra;
                                        Memory.copy(computedMetric, resolvedEntityAux, timeMgr);
                                    }
                                    if (shouldJumpStep34) {
                                        shouldJumpStep35 = true;
                                    }
                                }
                                if (shouldJumpStep35) {
                                    shouldJumpStep36 = true;
                                }
                                if (!shouldJumpStep36) {
                                    if (!skipSectionStep33) {
                                        Memory.writeUint8(computedMetric + timeMgr, 0);
                                    }
                                    if (!skipSectionStep33) {
                                        computedMetric = entityWeakRefFifth;
                                    }
                                    skipSectionStep33 = false;
                                    Memory.writeBlock128(entityWeakRefNext + 140, Memory.readBlock128(target + 52));
                                    Memory.writeBlock128(entityWeakRefNext + 128, Memory.readBlock128(target + 40));
                                    WeakRef.copy(entityWeakRefNext, context);
                                    localDataSixth = 0;
                                    localDataFifth = 0;
                                    result = entityWeakRefNext + 8;
                                    workItemAlt = context + 8;
                                    computedMetricNext = Sexy_Delegate0.ClassDescriptor;
                                    workItemAux = entityWeakRefNext;
                                    shouldJumpStep11 = false;
                                    shouldJumpStep23 = false;
                                    if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                        Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                                        Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                                    } else {
                                        targetX = Memory.readInt64(context, 16);
                                        if (targetX >= -16) {
                                            shouldJumpStep11 = true;
                                        }
                                        shouldJumpStep22 = false;
                                        if (!shouldJumpStep11) {
                                            timeMgr = context.positionX;
                                            shouldJumpStep21 = false;
                                            if (targetX < 23) {
                                                localDataFifth = targetX << 1;
                                                resolvedEntityAux = result + 1;
                                                if (targetX != 0) {
                                                    shouldJumpStep21 = true;
                                                }
                                            } else {
                                                allocatedBufferFifth = Memory.allocate((targetX + 16) & 18446744073709551600);
                                                localDataFifth = ((targetX + 16) & 18446744073709551600) | 1;
                                                resolvedEntityAux = allocatedBufferFifth;
                                                computedMetric = entityWeakRefFifth;
                                                Memory.copy(resolvedEntityAux, timeMgr, targetX);
                                            }
                                            if (shouldJumpStep21) {
                                                shouldJumpStep22 = true;
                                            }
                                            if (!shouldJumpStep22) {
                                                Memory.writeUint8(resolvedEntityAux + targetX, 0);
                                            }
                                        }
                                        if (shouldJumpStep22) {
                                            shouldJumpStep23 = true;
                                        }
                                    }
                                    if (shouldJumpStep23) {
                                        shouldJumpStep24 = true;
                                    }
                                    if (!shouldJumpStep24) {
                                        if (shouldJumpStep11) {
                                            shouldJumpStep12 = true;
                                        }
                                        shouldJumpStep16 = false;
                                        if (!shouldJumpStep12) {
                                            Memory.writeBlock128(workItemAux + 52, Memory.readBlock128(context + 52));
                                            Memory.writeBlock128(workItemAux + 40, Memory.readBlock128(context + 40));
                                            WeakRef.copy(entityWeakRef, options);
                                            localDataAux = 0;
                                            localDataAlt = 0;
                                            result = entityWeakRef + 8;
                                            workItemAlt = options + 8;
                                            workItemAux = resolvedEntityNext;
                                            shouldJumpEighth = false;
                                            shouldJumpStep15 = false;
                                            if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                                Memory.writeInt64(result, 16, Memory.readInt64(workItemAlt, 16));
                                                Memory.writeBlock128(result, Memory.readBlock128(workItemAlt));
                                            } else {
                                                resolvedEntity = Memory.readInt64(options, 16);
                                                if (resolvedEntity >= -16) {
                                                    shouldJumpEighth = true;
                                                }
                                                shouldJumpStep14 = false;
                                                if (!shouldJumpEighth) {
                                                    targetX = options.positionX;
                                                    shouldJumpStep13 = false;
                                                    if (resolvedEntity < 23) {
                                                        localDataAlt = resolvedEntity << 1;
                                                        timeMgr = result + 1;
                                                        if (resolvedEntity != 0) {
                                                            shouldJumpStep13 = true;
                                                        }
                                                    } else {
                                                        allocatedBufferSixth = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                                                        localDataAlt = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                                                        timeMgr = allocatedBufferSixth;
                                                        Memory.copy(timeMgr, targetX, resolvedEntity);
                                                    }
                                                    if (shouldJumpStep13) {
                                                        shouldJumpStep14 = true;
                                                    }
                                                    if (!shouldJumpStep14) {
                                                        Memory.writeUint8(timeMgr + resolvedEntity, 0);
                                                    }
                                                }
                                                if (shouldJumpStep14) {
                                                    shouldJumpStep15 = true;
                                                }
                                            }
                                            if (shouldJumpStep15) {
                                                shouldJumpStep16 = true;
                                            }
                                            if (!shouldJumpStep16) {
                                                if (shouldJumpEighth) {
                                                    shouldJumpStep9 = true;
                                                }
                                                if (!shouldJumpStep9) {
                                                    Memory.writeBlock128(computedMetric + 228, Memory.readBlock128(options + 52));
                                                    Memory.writeBlock128(computedMetric + 216, Memory.readBlock128(options + 40));
                                                    FunctionPointer.invoke(localData)(localDataExtra, (resolvedEntityAlt), local_m60, entityWeakRefNext, entityWeakRef);
                                                    WeakRef.clear(entityWeakRef);
                                                    WeakRef.clear(entityWeakRefNext);
                                                    if ((local_m58 & 1) != 0) {
                                                        Memory.release(local_m48);
                                                    }
                                                    WeakRef.clear();
                                                    queryResultAux = WeakRef.clear(entityWeakRefAlt);
                                                    return queryResultAux;
                                                }
                                            }
                                        }
                                        if (shouldJumpStep16) {
                                            shouldJumpStep17 = true;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep36) {
                                shouldJumpStep37 = true;
                            }
                            if (!shouldJumpStep37) {
                                if (shouldJumpStep24) {
                                    shouldJumpStep25 = true;
                                }
                                if (!shouldJumpStep25) {
                                    if (shouldJumpStep17) {
                                        shouldJumpStep18 = true;
                                    }
                                    if (!shouldJumpStep18) {
                                        if (!shouldJumpStep12) {
                                            skipSectionStep10 = Boolean(shouldJumpStep9);
                                            if (!skipSectionStep10) {
                                                RuntimeError.throwLengthError();
                                            }
                                        }
                                        if (!skipSectionStep10) {
                                            RuntimeError.throwLengthError();
                                        }
                                        skipSectionStep10 = false;
                                        RuntimeError.throwLengthError();
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep37) {
                            shouldJumpStep38 = true;
                        }
                        if (!shouldJumpStep38) {
                            if (shouldJumpStep25) {
                                shouldJumpStep26 = true;
                            }
                            if (!shouldJumpStep26) {
                                if (shouldJumpStep18) {
                                    shouldJumpStep19 = true;
                                }
                            }
                        }
                    }
                    if (shouldJumpStep38) {
                        shouldJumpStep39 = true;
                    }
                    if (!shouldJumpStep39) {
                        if (shouldJumpStep26) {
                            shouldJumpStep27 = true;
                        }
                        if (!shouldJumpStep27) {
                            if (shouldJumpStep19) {
                                shouldJumpStep20 = true;
                            }
                        }
                    }
                }
            }
        }
        if (!shouldJumpSeventh) {
            skipSectionFourth = Boolean(shouldJumpThird);
            if (!skipSectionFourth) {
                RuntimeError.throwLengthError();
            }
        }
        if (!skipSectionFourth) {
            RuntimeError.throwLengthError();
        }
        skipSectionFourth = false;
        RuntimeError.throwLengthError();
    }

}
