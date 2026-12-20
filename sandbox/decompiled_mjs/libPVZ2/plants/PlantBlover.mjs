/**
 * PlantBlover extends PlantFramework
 * Hierarchy: PlantBlover -> PlantFramework -> RtObject
 */
"use strict";

export class PlantBlover extends PlantFramework {
    constructor() {
        super();
        this.isBlowing = null;
        this.blownZombies = [];
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantBlover._cachedRtClass) {
            PlantBlover._cachedRtClass = RtClass.create("PlantBlover", PlantFramework.getStaticClass());
            PlantBlover.registerReflection();
        }
        return PlantBlover._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantBlover.ClassDescriptor;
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
        this.classDescriptor = PlantBlover.ClassDescriptor;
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
        let result = 0, workItem = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        this.isBlowing = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        workItem = this;
        if ((result & 1) != 0) {
            timeMgr = TimeManager.getInstance();
            Memory.writeFloat32(this.plant + 200, (timeMgr.curTime + 0.7));
            animRig = Plant.getAnimRig(this.plant, (timeMgr.curTime + 0.7), 0.7);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            animRig.playEatAnim(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            WeakRef.clear(entityWeakRef);
            computedMetric = BoardEntity.playSound(this.plant, "Play_Plant_Blover_Attack", 0.0);
            result = computedMetric;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
        }
        return result;
    }

    onPlantEatenByZombie() {
        let localData = 0, localDataNext = 0, localDataAlt = 0, gridCoords = 0;
        this.isBlowing = 1;
        let queryResult = this.getBloverProps();
        BoardEntity.getGridCoords(this.plant, gridCoords);
        localDataNext = 0;
        Memory.writeFloat64(localDataAlt, 2.1219957954e-314);
        let queryResultNext = PlantBlover.processPlant(this.plant, 0, localDataNext, (Memory.readInt32(queryResult, 460)));
        Memory.writeBlock128(localData, Memory.readBlock128(PlantBlover.staticDescriptorPrimary));
        let queryResultAlt = PlantBlover.processPlant(this.plant, 0, computedMetric, queryResultNext);
        return queryResultAlt;
    }

    executeMeleeOrSpecialAction() {
        let result = 0;
        result = this;
        if (result.isBlowing != 0) {
            return PlantBlover.processBloverStepTertiary();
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

    onSpecialAnimCue() {
        return 0;
    }

    getChargeOrStageLevel() {
        return 1;
    }

    handleVirtualBloverStep() {
        return Engine.executeHelperVariant574(this.plant, 34359738368, 0);
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantBlover.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantBlover.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantBlover.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "BloverProps", workItem, BloverProps.createInstance);
            PlantBlover.registerReflection();
            result = Memory.readInt64(PlantBlover.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BloverProps", 464);
        }
    }

    static getStaticClassVariant2() {
        if (!ZombieFutureJetpack._cachedRtClass) {
            ZombieFutureJetpack._cachedRtClass = RtClass.create("ZombieFutureJetpack", PlantFramework.getStaticClass());
            ZombieFutureJetpack.registerReflection();
        }
        return ZombieFutureJetpack._cachedRtClass;
    }

    static registerReflectionVariant2() {
        let stateId = 0;
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieFutureJetpack", 1104);
        }
        StateMachineTableBuilder.registerClassStates(PlantBlover.getStaticClass(), [
            { stateId: 16, name: "ZS_JP_DroppingFromSky", onEnter: "enterStateDroppingFromSky", onUpdate: "updateStateDroppingFromSky", onExit: "exitStateDroppingFromSky" },
            { stateId: 17, name: "ZS_JP_JumpingOverEntity", onEnter: "enterStateJumpingOverEntity", onUpdate: "updateStateJumpingOverEntity", onExit: "exitStateJumpingOverEntity" },
        ]);
    }

    static processBloverStep(zombie) {
        return ((Memory.readUint8(zombie, 371)) >> 3) & 1;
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
            Memory.writeBlock128(localDataNext, Memory.readBlock128(PlantBlover.staticDescriptorPrimary));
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

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantBlover", 48);
        }
    }

    getBloverProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = PlantBlover.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    processBloverStepTertiary() {
        let queryResultSeventh = 0, queryResultEighth = 0, isMatchNext = 0, queryResultTenth = 0, queryResultNinth = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, board = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, isMatch = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, entityWeakRefAlt = 0;
        workItem = Memory.readInt64(PlantBlover.staticDescriptorPrimary);
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(resolvedEntity, 216, allocatedBuffer);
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
            workItem = allocatedBuffer;
        }
        Engine.executeHelperVariant526(workItem, 67, localData);
        workItem = EngineGlobals.staticSlot193;
        workItemAux = engine.messageRouter;
        workItemExtra = entityWeakRefAlt + 8;
        workItemFifth = entityWeakRefAlt + 40;
        do {
            queryResultSeventh = Engine.executeHelperVariant743(localData);
            shouldJumpFirst = false;
            if ((queryResultSeventh & 1) != 0) {
                RtObjectIdMgr.getInstance(localData, entityWeakRefNext);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                queryResult = resolvedEntity.handleVirtualFrameworkStepFourth();
                if ((queryResult & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    queryResultEighth = Engine.executeHelperVariant398(resolvedEntity, 5, this.plant);
                    if ((queryResultEighth & 1) == 0) {
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        isMatchNext = Zombie.hasCondition(resolvedEntity, "blownoff");
                        if ((isMatchNext & 1) == 0) {
                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                            resolvedEntity.onProjectileImpactCallback(this.plant);
                            resolvedEntity = WeakRef.resolve(entityWeakRef);
                            queryResultNext = Engine.executeHelperVariant384(resolvedEntity);
                            if ((queryResultNext & 1) == 0) {
                                resolvedEntity = WeakRef.resolve(entityWeakRef);
                                queryResultAlt = PlantBlover.processBloverStep(resolvedEntity);
                                if ((queryResultAlt & 1) == 0) {
                                    board = Board.getCurrent();
                                    queryResultAux = PlantBlover.getStaticClassVariant3();
                                    Board.spawnGridItemAtCell(board, queryResultAux);
                                    workItemNext = this.plant;
                                    workItemAlt = queryResultNinth;
                                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                                    queryResultExtra = this.getBloverProps();
                                    queryResultFifth = this.getBloverProps();
                                    WeakRef.initFromObject(entityWeakRefAlt, 0);
                                    Memory.writeInt64(workItemExtra, 0);
                                    Memory.writeInt64(workItemExtra, 8, 0);
                                    Memory.writeInt64(workItemExtra, 16, 0);
                                    Memory.writeInt64(workItemFifth, 0);
                                    Memory.writeInt64(workItemFifth, 8, 0);
                                    Memory.writeInt32(workItemFifth, 24, 0);
                                    Memory.writeInt64(workItemFifth, 16, 0);
                                    queryResultTenth = PlantBlover.processBloverStepFifth(resolvedEntity, workItemNext, workItemAlt, entityWeakRefAlt, this.plant, Memory.readFloat32(queryResultExtra, 452), Memory.readFloat32(queryResultFifth, 456));
                                    resolvedEntity = queryResultTenth;
                                    WeakRef.clear(entityWeakRefAlt);
                                    if (((resolvedEntity) & 1) != 0) {
                                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                                        if (resolvedEntity != 0) {
                                            queryResultSixth = PlantBlover.getStaticClassVariant2();
                                            isMatch = resolvedEntity.isInstanceOf(queryResultSixth);
                                            if ((isMatch & 1) != 0) {
                                                Engine.executeHelperVariant258(Memory.readInt64(workItemAux), workItem);
                                            }
                                        }
                                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                                        this.processBloverStepFourth(resolvedEntity, 1);
                                    }
                                }
                            }
                        }
                    }
                }
                WeakRef.clear(entityWeakRef);
                Engine.executeHelperVariant742(localData);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultSlot11 = Engine.executeHelperVariant741(localData);
        return queryResultSlot11;
    }

    static processBloverStepFourth(zombie, target, context) {
        let isMatch = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let queryResult = 0, queryResultNext = 0;
        let computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, targetX = 0, workItemExtra = 0, workItemFifth = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (target + 8));
        workItemNext = zombie + 24;
        workItemAlt = target + 8;
        workItemAux = context;
        targetX = zombie.positionX;
        workItemExtra = Memory.readInt64((zombie + 24) + 8);
        do {
            shouldJumpSecond = false;
            if (workItemExtra != targetX) {
                isMatch = WeakRef.areEqual(targetX, entityWeakRef);
                shouldJumpFirst = false;
                if ((isMatch & 1) == 0) {
                    targetX = targetX + 8;
                    shouldJumpFirst = true;
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
        } while (shouldJumpSecond);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        computedMetric = queryResultAlt;
        if (zombie.positionZ == targetX) {
            queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot2);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            targetX = engine.messageRouter;
            workItemExtra = Memory.readInt64(queryResult);
            workItemFifth = Memory.readInt64(queryResult, 8);
            if (workItemExtra != workItemFifth) {
                do {
                    workItemExtra.registerOrSerializeFields(workItemAux);
                    workItemExtra = workItemExtra + 48;
                } while (workItemFifth != workItemExtra);
                workItem = Memory.readInt32(targetX, 80);
            }
            Memory.writeInt32(targetX, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(targetX);
            }
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, workItemAlt);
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
            queryResultNext = WeakRef.clear(entityWeakRefNext);
            computedMetric = queryResultNext;
        }
        return computedMetric;
    }

    static getStaticClassVariant3() {
        if (!ZombieBlowerSubSystem._cachedRtClass) {
            ZombieBlowerSubSystem._cachedRtClass = RtClass.create("ZombieBlowerSubSystem", PlantFramework.getStaticClass());
            ZombieBlowerSubSystem.registerReflection();
        }
        return ZombieBlowerSubSystem._cachedRtClass;
    }

    static registerReflectionVariant4() {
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
                queryResult = PlantBlover.processBloverStepSixth(zombie, entityWeakRefFifth, workItemFifth, duration, targetX);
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
        let computedMetricSeventh = resolvedEntityNext.destroyAndFree(PlantBlover.staticDescriptorPrimary);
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
            PlantBlover.processBloverStepSecondary(localData, localDataNext);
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

}
