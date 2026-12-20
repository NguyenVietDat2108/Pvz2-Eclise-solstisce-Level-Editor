/**
 * PlantRepeater extends PlantFramework
 * Hierarchy: PlantRepeater -> PlantFramework -> RtObject
 */
"use strict";

export class PlantRepeater extends PlantFramework {
    constructor() {
        super();
        this.plantfood = {"m_shotsPerSecond": 0.0, "m_startTime": 0.0, "m_shotsFired": 0, "m_shotTotal": 0, "m_backwardsProjectiles": false};
    }

    getRtClass() {
        if (!PlantRepeater._cachedRtClass) {
            PlantRepeater._cachedRtClass = RtClass.create("PlantRepeater", PlantFramework.getStaticClass());
            PlantRepeater.registerReflection();
        }
        return PlantRepeater._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateCombatActions(target, context) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRefAlt = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = Memory.readInt32(this.plant + 156);
        workItemNext = this;
        workItemAlt = context;
        workItemAux = this.plant;
        shouldJumpFirst = false;
        if (workItem != 5) {
            if ((workItem) != 10) {
                Plant.updateCombatCooldowns(workItemAux, target, (workItemAlt));
                queryResultAlt = Plant.updateCombatCooldowns(this.plant, target, (workItemAlt));
                Memory.writeFloat32(localData, (Memory.readFloat32(queryResultAlt, 24) + -40.0));
                queryResultAlt.onPlantDamaged(entityWeakRefAlt, (Memory.readFloat32(queryResultAlt, 24) + -40.0), -40.0);
                return queryResultAlt;
            }
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItemAux + 312));
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRefAlt);
            isMatch = WeakRef.isNull(entityWeakRefAlt);
            workItemAlt = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                queryResultAux = ObjectIdManager.getTable(workItemAlt, queryResultNext);
                result = queryResultAux;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                    workItemAlt = queryResultExtra;
                }
            }
        } else {
            return 0;
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        let board = Board.getCurrent();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(workItemAlt, 152) + 128));
        let computedMetric = Memory.readFloat32((Memory.readInt64(workItemAlt, 152)) + 232) * Memory.readFloat32(this.plant + 152);
        let computedMetricNext = -(Memory.readFloat32(this.plant + 152) * Memory.readFloat32((Memory.readInt64(workItemAlt, 152)) + 236));
        let queryResultFifth = Board.spawnProjectileByType(board, entityWeakRef, this.plant, (Memory.readFloat32(this.plant + 24) + computedMetric), Memory.readFloat32(this.plant + 28), computedMetricNext);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt64(queryResultFifth, 248, (Memory.readInt64(queryResultFifth, 248) | 4096));
        BoardEntity.playSound(this.plant, "Play_Repeater_Cannon_Fire", 0.0);
        return queryResultFifth;
    }

    updatePlantFoodTick() {
        let queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, entityWeakRef = 0;
        localData = Memory.readInt64(this.plant + 24);
        workItem = queryResult;
        computedMetric = Memory.readFloat32(this.plant + 152);
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        PlantRepeater.updateAndSpawn(this.plantfood, resolvedEntity, localData, (Memory.readInt64(workItem, 152) + 240), computedMetricNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let rtClass = 0, isMatch = 0, entityWeakRefNext = 0, queryResult = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let entityWeakRef = 0;
        super.activatePlantFood();
        Memory.writeInt32(this.plant + 156, 5);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.propertySheet);
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
        let workItem = resolvedEntityNext;
        computedMetric = Memory.readFloat32(workItem, 84);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        if (resolvedEntityNext != 0) {
            rtClass = PlantRepeater.getStaticClass();
            isMatch = resolvedEntityNext.isInstanceOf(rtClass);
            resolvedEntityNext = ((isMatch & 1) != 0) ? resolvedEntityNext : 0;
        }
        WeakRef.clear(entityWeakRef);
        PlantRepeater.initialize(this.plantfood, Memory.readInt32(resolvedEntityNext, 452), computedMetricNext, 0.0);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    finishPlantFood() {
        let animRig = 0, animRigNext = 0, queryResult = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        result = this.plant;
        workItem = this;
        if ((Memory.readInt32(result, 156)) == 5) {
            animRig = Plant.getAnimRig();
            animRig.setDrawScale();
            Memory.writeInt32(this.plant + 156, 10);
            animRigNext = Plant.getAnimRig(this.plant);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
            WeakRef.copy(entityWeakRefNext, entityWeakRef);
            PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRefNext, "onAnimStoppedCallback");
            PopAnimRig.playClipLooped(animRigNext, "plantfood2", 0, entityWeakRefAlt);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResult = WeakRef.clear(entityWeakRef);
            result = queryResult;
        }
        return result;
    }

    handleVirtualFrameworkStepFifth() {
        Memory.writeInt32(this.plant + 156, 1);
        return super.finishPlantFood();
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantRepeater.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantRepeater.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantRepeater.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "RepeaterProps", workItem, RepeaterProps.createInstance);
            PlantRepeater.registerReflection();
            result = Memory.readInt64(PlantRepeater.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("RepeaterProps", 456);
        }
    }

    static initialize(zombie, target, duration, targetX) {
        let result = 0, workItem = 0, timeMgr = 0;
        Memory.writeFloat32(zombie, (target / duration));
        result = zombie;
        workItem = target;
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(zombie, 8, 0);
        Memory.writeInt32(zombie, 12, (workItem));
        Memory.writeFloat32(zombie, 20, targetX);
        Memory.writeInt32(zombie, 4, (BitUtils.toInt32Bits(timeMgr.curTime)));
        return result;
    }

    static updateAndSpawn(zombie, target, context, options, duration) {
        let allocatedBuffer = 0, queryResult = 0, computedMetricSlot12 = 0, workItemSixth = 0, queryResultNext = 0, board = 0, queryResultAlt = 0, computedMetricSlot13 = 0, queryResultAux = 0, queryResultExtra = 0;
        let computedMetricSlot14 = 0, computedMetricSlot15 = 0, computedMetricSlot16 = 0, computedMetricSlot17 = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, computedMetricSlot18 = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0;
        let computedMetricNinth = 0.0, elapsedDuration = 0.0, computedMetricTenth = 0.0, elapsedDurationNext = 0.0, computedMetricSlot11 = 0.0, elapsedDurationAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefNext = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        result = zombie;
        workItemNext = context;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        workItemAlt = ThreadRuntime.getThreadLocalStorage();
        computedMetricTenth = duration;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResult = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(entityWeakRef, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResult;
            typeDirectory = allocatedBuffer;
        }
        computedMetric = Memory.readFloat32(zombie, 20);
        computedMetricNext = typeDirectory.entityFlags - Memory.readFloat32(zombie, 4);
        if (computedMetricNext >= computedMetric) {
            computedMetricSlot12 = ((computedMetricNext - computedMetric) * Memory.readFloat32(zombie)) - (Memory.readInt32(zombie, 8));
            workItemSixth = (((Memory.readInt32(zombie, 12)) - (Memory.readInt32(zombie, 8))) < computedMetricSlot12) ? ((Memory.readInt32(zombie, 12)) - (Memory.readInt32(zombie, 8))) : computedMetricSlot12;
            localDataAlt = workItemSixth;
            if (workItemSixth >= 1) {
                queryResultNext = (Memory.readInt64(target, 128)).onAttackAnimStarted(options, computedMetricTenth);
                Engine.executeHelperVariant705(localDataSlot14);
                Engine.executeHelperVariant706(localDataSlot14);
                computedMetricTenth = elapsedDuration;
                elapsedDurationNext = queryResultNext;
                computedMetricSlot11 = computedMetricNinth;
                computedMetricExtra = Memory.readFloat32(context);
                computedMetricFifth = Memory.readFloat32(context, 4);
                if (Math.abs(zombie.positionX) < 0.001) {
                    workItemFifth = 0;
                } else {
                    PlantRepeater.processPeashooterStepTertiary(localDataEighth);
                    Memory.writeBlock128(localDataSlot14, Memory.readBlock128(localDataEighth));
                    Memory.writeBlock128(localDataSlot15, Memory.readBlock128(localDataTenth));
                    workItemFifth = 1;
                }
                localDataNext = target + 400;
                localData = Memory.readInt64(PlantConditionTracker.ClassDescriptor + 40);
                workItemNext = options + 8;
                entityWeakRef = localDataEighth + 136;
                workItemAux = 0;
                computedMetricAlt = computedMetricExtra + computedMetricAlt;
                computedMetricAux = computedMetricAux + computedMetricFifth;
                computedMetricFifth = 0.7;
                computedMetricSixth = -0.0;
                computedMetricSeventh = 1.0;
                computedMetricEighth = 2.3283064e-10;
                do {
                    board = Board.getCurrent();
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, workItemNext);
                    queryResultAlt = Board.spawnProjectileByType(board, entityWeakRefNext, target, elapsedDurationNext, computedMetricSlot11, computedMetricTenth);
                    WeakRef.clear(entityWeakRefNext);
                    Memory.writeInt64(queryResultAlt, 248, (Memory.readInt64(queryResultAlt, 248) | 4096));
                    localDataFifth = Memory.readInt64(queryResultAlt, 24);
                    localDataSeventh = Memory.readInt32(queryResultAlt, 32);
                    computedMetric = simd_scvtf(Memory.readFloat32(zombie, 8));
                    computedMetricSlot13 = Math.sin((computedMetric * 10.0), 10.0);
                    localDataAux = 0;
                    Memory.writeFloat32(localDataExtra, (computedMetricSlot13 * 5.0));
                    workItemAlt = queryResultAlt;
                    computedMetric = 0.0;
                    computedMetricNext = computedMetricSlot13 * 5.0;
                    elapsedDurationAlt = computedMetricSlot13;
                    if ((workItemFifth) != 0) {
                        queryResultAux = PlantRepeater.processPeashooterStepSecondary(localDataSlot14, localDataAux);
                        Memory.writeFloat32(localDataAux, queryResultAux);
                        Memory.writeFloat32(localDataExtra, computedMetricNext);
                        computedMetric = queryResultAux;
                    }
                    Memory.writeFloat32(localDataFifth, (computedMetric + Memory.readFloat32(localDataFifth)));
                    Memory.writeFloat32(localDataSixth, (computedMetricNext + Memory.readFloat32(localDataSixth)));
                    Memory.writeFloat32(localDataSeventh, (Memory.readFloat32(localDataSeventh) + (computedMetricExtra * -10.0)));
                    workItemAlt.onPlantDamaged(localDataFifth, (Memory.readFloat32(localDataSeventh) + (computedMetricExtra * -10.0)), (computedMetricExtra * -10.0), Memory.readFloat32(localDataFifth));
                    if ((workItemFifth) != 0) {
                        PlantRepeater.processPeashooterStep(workItemAlt, localDataSlot14);
                    }
                    PlantRepeater.processBowlingBulbStep(localDataEighth, localDataNext);
                    localDataEighth = PlantConditionTracker.ClassDescriptor;
                    workItemExtra = options.gridRow;
                    if ((Memory.readUint8(localDataSlot13)) != 0) {
                        FunctionPointer.invoke(localData)(localDataEighth);
                        Memory.writeUint8(localDataSlot13, 0);
                    }
                    WeakRef.clear(entityWeakRef, Memory.readFloat32(localDataSlot12), workItemExtra);
                    result = localDataSlot13;
                    computedMetricExtra = Memory.readFloat32(localDataSlot12) * workItemExtra;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataSlot11;
                    workItemExtra = computedMetricExtra;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataNinth;
                    if (result != 0) {
                        localDataTenth = result;
                        Memory.release(result);
                    }
                    if ((workItemExtra) != 0) {
                        Memory.writeFloat32(workItemAlt, 236, workItemExtra);
                    }
                    workItem = options.prevPositionX;
                    if (workItem != 0) {
                        Memory.writeFloat32(workItemAlt, 240, workItem);
                    }
                    queryResultExtra = RandomGenerator.getGlobal();
                    computedMetricSlot14 = (((Memory.readInt64(queryResultExtra, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                    computedMetricSlot15 = (((Memory.readInt64(queryResultExtra, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                    computedMetricSlot16 = Memory.readInt64(queryResultExtra + (((Memory.readInt64(queryResultExtra, 4992) + 1) - ((computedMetricSlot14 >> 1) * 624)) << 3));
                    computedMetricSlot17 = Memory.readInt64(queryResultExtra + (((Memory.readInt64(queryResultExtra, 4992) + 397) - ((computedMetricSlot15 >> 1) * 624)) << 3));
                    workItemSeventh = (computedMetricSlot16 & 2147483646) | (Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3)) & 18446744071562067968);
                    Memory.writeInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3), ((((-(computedMetricSlot16 & 1)) & 2567483615) ^ computedMetricSlot17) ^ (workItemSeventh >> 1)));
                    Memory.writeInt64(queryResultExtra, 4992, ((Memory.readInt64(queryResultExtra, 4992) + 1) - ((computedMetricSlot14 >> 1) * 624)));
                    Memory.writeInt64(workItemAlt, 172, Memory.readInt64(workItemAlt, 172));
                    workItemEighth = ((Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3))) >> 11) & 4294967295;
                    workItemNinth = 2636928640 & ((workItemEighth ^ Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3))) << 7);
                    workItemTenth = 4022730752 & ((workItemNinth ^ (workItemEighth ^ Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3)))) << 15);
                    workItemSlot11 = workItemTenth ^ (workItemNinth ^ (workItemEighth ^ Memory.readInt64(queryResultExtra + (Memory.readInt64(queryResultExtra, 4992) << 3))));
                    computedMetricSlot18 = Memory.readFloat32(workItemAlt, 168) * (((((workItemSlot11 ^ (workItemSlot11 >> 18)) * computedMetricEighth) * computedMetricFifth) + 0.0) + computedMetricSeventh);
                    Memory.writeFloat32(workItemAlt, 168, computedMetricSlot18);
                    result = queryResultExtra;
                    computedMetric = computedMetricSlot18;
                    if ((Memory.readUint8(zombie, 16)) != 0) {
                        Memory.writeFloat32(workItemAlt, 168, (-computedMetric));
                        Memory.writeUint8(workItemAlt, 232, (computedMetric > computedMetricSixth));
                    }
                    Memory.writeInt32(zombie, 8, ((Memory.readInt32(zombie, 8)) + 1));
                    workItemAux = (workItemAux) + 1;
                } while (workItemAux < localDataAlt);
            }
        }
        return result;
    }

    static processBowlingBulbStep(zombie, target) {
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 24, 0);
        Memory.writeInt64(zombie, EntityConditionTracker_Plant_PlantConditions.ClassDescriptor);
        Memory.writeInt64((zombie + 8), 0);
        workItemNext = zombie + 8;
        workItemAux = Memory.readInt64(target, 16) - Memory.readInt64(target, 8);
        stepGuardThird: {
            stepGuardSecond: {
                stepGuard: {
                    if (workItemAux != 0) {
                        if ((workItemAux & BitUtils.bitMask(63)) != 0) break stepGuard;
                        allocatedBuffer = Memory.allocate(workItemAux);
                        Memory.writeInt64(zombie, 8, allocatedBuffer);
                        Memory.writeInt64(zombie, 16, allocatedBuffer);
                        Memory.writeInt64(zombie, 24, (allocatedBuffer + workItemAux));
                        workItem = Memory.readInt64(target, 8);
                        workItemAlt = allocatedBuffer;
                        workItemAux = Memory.readInt64(target, 16) - Memory.readInt64(target, 8);
                        if ((Memory.readInt64(target, 16) - workItem) >= 1) {
                            Memory.copy(workItemAlt, workItem, workItemAux);
                            Memory.writeInt64(zombie, 16, (workItemAlt + workItemAux));
                        }
                    }
                    Memory.writeInt64((zombie + 32), 0);
                    Memory.writeInt64((zombie + 32) + 8, 0);
                    Memory.writeInt64((zombie + 32) + 16, 0);
                    result = target.gridCol - target.positionZ;
                    workItemAlt = zombie + 32;
                    if (result != 0) {
                        workItemExtra = result >> 4;
                        if ((workItemExtra >> 60) != 0) break stepGuardSecond;
                        allocatedBufferNext = Memory.allocate(result);
                        Memory.writeInt64(zombie, 32, allocatedBufferNext);
                        Memory.writeInt64(zombie, 40, allocatedBufferNext);
                        Memory.writeInt64(zombie, 48, (allocatedBufferNext + (workItemExtra << 4)));
                        workItem = target.positionZ;
                        workItemAux = allocatedBufferNext;
                        workItemExtra = target.gridCol - target.positionZ;
                        if ((target.gridCol - workItem) >= 1) {
                            Memory.copy(workItemAux, workItem, workItemExtra);
                            Memory.writeInt64(zombie, 40, (workItemAux + workItemExtra));
                        }
                    }
                    Memory.writeInt64((zombie + 80), 0);
                    Memory.writeInt64((zombie + 80) + 8, 0);
                    Memory.writeInt64((zombie + 80) + 16, 0);
                    Memory.writeInt32((zombie + 80) - 8, (target.maxBaseHealth));
                    Memory.writeBlock128((zombie + 80) - 24, Memory.readBlock128(target + 56));
                    workItemAux = zombie + 80;
                    workItemFifth = target.renderScale - Memory.readInt64(target, 80);
                    if (workItemFifth != 0) {
                        if ((workItemFifth & BitUtils.bitMask(63)) != 0) break stepGuardThird;
                        allocatedBufferAlt = Memory.allocate(workItemFifth);
                        Memory.writeInt64(zombie, 80, allocatedBufferAlt);
                        Memory.writeInt64(zombie, 88, allocatedBufferAlt);
                        Memory.writeInt64(zombie, 96, (allocatedBufferAlt + workItemFifth));
                        workItem = Memory.readInt64(target, 80);
                        workItemExtra = allocatedBufferAlt;
                        workItemFifth = target.renderScale - Memory.readInt64(target, 80);
                        if ((target.renderScale - workItem) >= 1) {
                            Memory.copy(workItemExtra, workItem, workItemFifth);
                            Memory.writeInt64(zombie, 88, (workItemExtra + workItemFifth));
                        }
                    }
                    StringUtils.copy((zombie + 104), (target + 104));
                    StringUtils.copy((zombie + 120), (target + 120));
                    WeakRef.initEmpty(zombie + 136);
                    queryResult = WeakRef.copyAssign((zombie + 136), (target + 136));
                    return queryResult;
                }
                RuntimeError.throwLengthError(zombie);
            }
            RuntimeError.throwLengthError(workItemAlt);
        }
        RuntimeError.throwLengthError(workItemAux);
    }

    static processRedStingerStep(zombie) {
        let queryResultFifth = 0, queryResultSixth = 0, randomUnit = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemExtra = 0;
        let workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0;
        let computedMetricSlot13 = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, queryResultSeventh = 0;
        let queryResultEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, enterBranchStep23 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, computedMetric = 0, resolvedEntity = 0, workItemAux = 0, computedMetricNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        WeakRef.copyAssign(zombie + 96);
        workItemAux = zombie + 96;
        resolvedEntity = WeakRef.resolve(zombie + 96);
        Memory.writeInt64(zombie, 88, resolvedEntity);
        if (resolvedEntity == 0) {
            resolvedEntity = WeakRef.resolve(workItemAux);
            Memory.writeInt64(zombie, 88, resolvedEntity);
        }
        Memory.writeInt64(zombie, 248, Memory.readInt64(resolvedEntity, 80));
        Memory.writeInt32(zombie, 236, (resolvedEntity.velocityZ));
        result = zombie + 256;
        if (result != (resolvedEntity + 560)) {
            Engine.executeHelperVariant147(result, resolvedEntity.typeDefinitionRef, Memory.readInt64(resolvedEntity, 568));
        }
        Memory.writeInt64(zombie, 240, resolvedEntity.renderScale);
        computedMetric = resolvedEntity.zombieRuntimeFlags;
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        shouldJumpStep10 = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpFifth = false;
            shouldJumpStep9 = false;
            enterBranchStep23 = false;
            while (true) {
                if (enterBranchStep23 || ((computedMetric & 1) == 0)) {
                    if (!enterBranchStep23) {
                        if ((computedMetric >> 1) == 0) break stepGuard;
                    }
                    enterBranchStep23 = false;
                    computedMetricNext = zombie.renderScale;
                    if (computedMetricNext != 0) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpFourth = false;
                    shouldJumpEighth = false;
                    if (!shouldJumpFirst) {
                        queryResult = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResult, workItemAux, entityWeakRefAlt);
                        isMatch = WeakRef.isNull(entityWeakRefAlt);
                        computedMetricNext = queryResult;
                        if ((isMatch & 1) != 0) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                            queryResultFifth = ObjectIdManager.getTable(computedMetricNext, queryResultNext);
                            result = queryResultFifth;
                            if (result == 0) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                computedMetricNext = queryResultSixth;
                                shouldJumpFourth = true;
                            }
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
                shouldJumpStep22 = false;
                if (!shouldJumpStep10) {
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                    shouldJumpStep21 = false;
                    if (!shouldJumpSixth) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        shouldJumpStep20 = false;
                        if (!shouldJumpSecond) {
                            if (resolvedEntity.activeStateId != 0) {
                                shouldJumpStep20 = true;
                            }
                        }
                        if (shouldJumpStep20) {
                            shouldJumpStep21 = true;
                        }
                    }
                    if (shouldJumpStep21) {
                        shouldJumpStep22 = true;
                    }
                }
                if (shouldJumpStep22) {
                    enterBranchStep23 = true;
                    continue;
                }
                break;
            }
        }
        skipSectionStep11 = Boolean(shouldJumpStep10);
        if (!skipSectionStep11) {
            skipSectionSeventh = Boolean(shouldJumpSixth);
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                skipSectionThird = Boolean(shouldJumpSecond);
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    WeakRef.initEmpty(entityWeakRefAux);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    WeakRef.copyAssign((zombie + 200), entityWeakRefAux);
                }
            }
        }
        repeatStep19: while (true) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        WeakRef.clear();
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        randomUnit = RandomGenerator.nextUnitFloat();
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricAlt = (Memory.readFloat32(resolvedEntity, 220) - Memory.readFloat32(resolvedEntity, 216)) * randomUnit;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeFloat32(zombie, 212, (Memory.readFloat32(resolvedEntity, 216) + computedMetricAlt));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricAux = RandomGenerator.getGlobal((Memory.readFloat32(resolvedEntity, 216) + computedMetricAlt), computedMetricAlt, (((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricExtra = (((Memory.readInt64(computedMetricAux, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricFifth = (((Memory.readInt64(computedMetricAux, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSixth = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSeventh = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 397) - ((computedMetricFifth >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemExtra = Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)) & 18446744071562067968;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemFifth = (((-(computedMetricSixth & 1)) & 2567483615) ^ computedMetricSeventh) ^ (((computedMetricSixth & 2147483646) | workItemExtra) >> 1);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3), workItemFifth);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricAux, 4992, ((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSixth = ((Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) >> 11) & 4294967295;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) << 7);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemEighth = workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemNinth = ((4022730752 & (workItemEighth << 15)) ^ workItemEighth) ^ (((4022730752 & (workItemEighth << 15)) ^ workItemEighth) >> 18);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricEighth = (Memory.readFloat32(resolvedEntity, 212) - Memory.readFloat32(resolvedEntity, 208)) * ((workItemNinth * 2.3283064e-10) + 0.0);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeFloat32(zombie, 224, (Memory.readFloat32(resolvedEntity, 208) + computedMetricEighth));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricNinth = RandomGenerator.getGlobal((Memory.readFloat32(resolvedEntity, 208) + computedMetricEighth), computedMetricEighth, ((workItemNinth * 2.3283064e-10) + 0.0));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricTenth = (((Memory.readInt64(computedMetricNinth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot11 = (((Memory.readInt64(computedMetricNinth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot12 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot13 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemTenth = Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)) & 18446744071562067968;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot11 = (((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (((computedMetricSlot12 & 2147483646) | workItemTenth) >> 1);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3), workItemSlot11);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricNinth, 4992, ((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot12 = ((Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) >> 11) & 4294967295;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot13 = 2636928640 & ((workItemSlot12 ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) << 7);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot14 = workItemSlot13 ^ (workItemSlot12 ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot15 = ((4022730752 & (workItemSlot14 << 15)) ^ workItemSlot14) ^ (((4022730752 & (workItemSlot14 << 15)) ^ workItemSlot14) >> 18);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot14 = (Memory.readFloat32(resolvedEntity, 204) - Memory.readFloat32(resolvedEntity, 200)) * ((workItemSlot15 * 2.3283064e-10) + 0.0);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeFloat32(zombie, 216, (Memory.readFloat32(resolvedEntity, 200) + computedMetricSlot14));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetric = Memory.readUint8(resolvedEntity, 224);
                    }
                }
            }
            enterBranchStep15 = false;
            while (true) {
                if (enterBranchStep15 || (!skipSectionStep11)) {
                    enterBranchStep16 = Boolean(enterBranchStep15);
                    if (enterBranchStep16 || (!skipSectionSeventh)) {
                        enterBranchStep17 = Boolean(enterBranchStep16);
                        if (enterBranchStep17 || (!skipSectionThird)) {
                            enterBranchStep18 = Boolean(enterBranchStep17);
                            if (enterBranchStep18 || ((computedMetric & 1) == 0)) {
                                if (!enterBranchStep18) {
                                    if ((computedMetric >> 1) == 0) {
                                        computedMetricSlot15 = zombie.playSleepOrDisableAnim(0, 0.0, 0.0);
                                        result = computedMetricSlot15;
                                        workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
                                        workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                        workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                        Memory.writeInt32(zombie, 284, workItemAlt);
                                        return result;
                                    }
                                }
                                enterBranchStep15 = false;
                                Engine.executeHelperVariant468(entityWeakRefNext);
                                queryResultAlt = ObjectIdManager.getInstance();
                                ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefNext, entityWeakRefAlt);
                                isMatchNext = WeakRef.isNull(entityWeakRefAlt);
                                workItemAux = queryResultAlt;
                                computedMetricNext = Memory.readInt64((Memory.readInt64(zombie)) + 416);
                                if ((isMatchNext & 1) != 0) {
                                    workItemAux = 0;
                                    WeakRef.clear(entityWeakRefAlt);
                                    FunctionPointer.invoke(computedMetricNext)(zombie, workItemAux, resolvedEntity.gridItemTypeRef, Memory.readFloat32(resolvedEntity, 276));
                                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                                    result = queryResultAux;
                                    workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
                                    workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                    workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                    Memory.writeInt32(zombie, 284, workItemAlt);
                                    return result;
                                }
                                queryResultExtra = WeakRef.getTableId(entityWeakRefAlt);
                                queryResultSeventh = ObjectIdManager.getTable(workItemAux, queryResultExtra);
                                result = queryResultSeventh;
                                if (result == 0) {
                                    workItemAux = 0;
                                    WeakRef.clear(entityWeakRefAlt);
                                    FunctionPointer.invoke(computedMetricNext)(zombie, workItemAux, resolvedEntity.gridItemTypeRef, Memory.readFloat32(resolvedEntity, 276));
                                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                                    result = queryResultAux;
                                    workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
                                    workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                    workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                    Memory.writeInt32(zombie, 284, workItemAlt);
                                    return result;
                                }
                                queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                workItemAux = queryResultEighth;
                                WeakRef.clear(entityWeakRefAlt);
                                FunctionPointer.invoke(computedMetricNext)(zombie, workItemAux, resolvedEntity.gridItemTypeRef, Memory.readFloat32(resolvedEntity, 276));
                                queryResultAux = WeakRef.clear(entityWeakRefNext);
                                result = queryResultAux;
                                workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
                                workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                Memory.writeInt32(zombie, 284, workItemAlt);
                                return result;
                            }
                        }
                    }
                }
                shouldJumpStep14 = false;
                if (!skipSectionStep11) {
                    shouldJumpStep13 = false;
                    if (!skipSectionSeventh) {
                        shouldJumpStep12 = false;
                        if (!skipSectionThird) {
                            if (Memory.readInt64(resolvedEntity, 232) != 0) {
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
                    enterBranchStep15 = true;
                    continue;
                }
                break;
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot15 = zombie.playSleepOrDisableAnim(0, 0.0, 0.0);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        result = computedMetricSlot15;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt32(zombie, 284, workItemAlt);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        return result;
                    }
                }
            }
            skipSectionStep11 = false;
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    computedMetricNext = 0;
                }
            }
            skipSectionSeventh = false;
            if (!skipSectionThird) {
                WeakRef.clear(entityWeakRefAlt);
            }
            if (!skipSectionThird) {
                Memory.writeInt64(zombie, 88, computedMetricNext);
            }
            skipSectionThird = false;
            Projectile.processIMAGEMISSINGIMAGE((computedMetricNext + 328), entityWeakRefNext);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            WeakRef.copyAssign((zombie + 200), entityWeakRef);
            WeakRef.clear(entityWeakRef);
            continue repeatStep19;
            break;
        }
    }

    static processRedStingerStepSecondary(zombie) {
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let props = Projectile.getPropertySheet(zombie);
        let queryResult = ZombieBeachFisherman.processBeachFishermanStepVariant10(props, (props + 120));
        Memory.writeFloat32(zombie, 144, queryResult);
        Memory.writeFloat32(zombie, 148, computedMetric);
        Memory.writeFloat32(zombie, 152, computedMetricNext);
        let queryResultNext = ZombieBeachFisherman.processBeachFishermanStepVariant10(queryResult, (props + 144));
        Memory.writeFloat32(zombie, 156, queryResultNext);
        Memory.writeFloat32(zombie, 160, computedMetric);
        Memory.writeFloat32(zombie, 164, computedMetricNext);
        let queryResultAlt = ZombieBeachFisherman.processBeachFishermanStepVariant10(queryResultNext, (props + 168));
        Memory.writeFloat32(zombie, 168, queryResultAlt);
        Memory.writeFloat32(zombie, 172, computedMetric);
        Memory.writeFloat32(zombie, 176, computedMetricNext);
        let propsNext = Projectile.getPropertySheet(zombie);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetricAlt = (Memory.readFloat32(propsNext, 204) - Memory.readFloat32(propsNext, 200)) * randomUnit;
        Memory.writeFloat32(zombie, 220, (Memory.readFloat32(propsNext, 200) + computedMetricAlt));
        let computedMetricAux = RandomGenerator.getGlobal((Memory.readFloat32(propsNext, 200) + computedMetricAlt), computedMetricAlt, (((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0));
        let computedMetricExtra = (((Memory.readInt64(computedMetricAux, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricFifth = (((Memory.readInt64(computedMetricAux, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSixth = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)) << 3));
        let computedMetricSeventh = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 397) - ((computedMetricFifth >> 1) * 624)) << 3));
        let workItem = (computedMetricSixth & 2147483646) | (Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3), ((((-(computedMetricSixth & 1)) & 2567483615) ^ computedMetricSeventh) ^ (workItem >> 1)));
        Memory.writeInt64(computedMetricAux, 4992, ((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))));
        let computedMetricEighth = (Memory.readFloat32(props, 204) - Memory.readFloat32(props, 200)) * (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0);
        Memory.writeFloat32(zombie, 216, (Memory.readFloat32(props, 200) + computedMetricEighth));
        let computedMetricNinth = RandomGenerator.getGlobal((Memory.readFloat32(props, 200) + computedMetricEighth), computedMetricEighth, (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0));
        let computedMetricTenth = (((Memory.readInt64(computedMetricNinth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot11 = (((Memory.readInt64(computedMetricNinth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot12 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
        let computedMetricSlot13 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
        let workItemFifth = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (workItemFifth >> 1)));
        Memory.writeInt64(computedMetricNinth, 4992, ((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
        let workItemSixth = ((Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) >> 11) & 4294967295;
        let workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) << 7);
        let workItemEighth = 4022730752 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)))) << 15);
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))));
        let computedMetricSlot14 = (Memory.readFloat32(props, 212) - Memory.readFloat32(props, 208)) * (((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10) + 0.0);
        Memory.writeFloat32(zombie, 224, (Memory.readFloat32(props, 208) + computedMetricSlot14));
        return computedMetricNinth;
    }

    static processPeashooterStep(zombie, target) {
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let queryResult = PlantRepeater.processEscapeRootStepVariant22(target, (zombie + 144));
        Memory.writeFloat32(zombie, 144, queryResult);
        Memory.writeFloat32(zombie, 148, computedMetric);
        Memory.writeFloat32(zombie, 152, computedMetricNext);
        return queryResult;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantRepeater", 48);
        }
    }

    static processPeashooterStepSecondary(zombie, target) {
        let computedMetric = (Memory.readFloat32(zombie) * Memory.readFloat32(target)) + (Memory.readFloat32(zombie, 4) * Memory.readFloat32(target, 4));
        let computedMetricNext = (Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 16));
        return;
    }

    static processEscapeRootStepVariant22(zombie, target) {
        let computedMetric = (Memory.readFloat32(zombie) * Memory.readFloat32(target)) + (Memory.readFloat32(zombie, 4) * Memory.readFloat32(target, 4));
        let computedMetricNext = (Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 16));
        let targetX = (Memory.readFloat32(target) * zombie.positionX) + (Memory.readFloat32(target, 4) * zombie.positionY);
        return;
    }

    static processPeashooterStepTertiary(outResult, duration) {
        let localData = 0;
        let queryResult = Math.sin();
        Memory.writeFloat64(localData, queryResult);
        let queryResultNext = Math.cos(duration);
        let computedMetric = simd_pack_f32x2((Memory.readFloat32(localData) + (queryResultNext * 0.0)), ((Memory.readBlock128(localData) * 0.0) + (queryResultNext * 0.0)));
        Memory.writeFloat32(outResult, 12, (((queryResultNext * 0.0) - Memory.readBlock128(localData)) + 0.0));
        let computedMetricNext = simd_pack_f32x2(((Memory.readBlock128(localData) * -0.0) + queryResultNext), ((Memory.readBlock128(localData) * -0.0) + (queryResultNext * 0.0)));
        let computedMetricAlt = simd_pack_f32x2(((Memory.readFloat32(localData) + (queryResultNext * 0.0)) + 0.0), (((Memory.readBlock128(localData) * 0.0) + (queryResultNext * 0.0)) + 0.0));
        let computedMetricAux = simd_pack_f32x2((((Memory.readBlock128(localData) * -0.0) + queryResultNext) + 0.0), (((Memory.readBlock128(localData) * -0.0) + (queryResultNext * 0.0)) + 0.0));
        Memory.writeFloat32(outResult, ((queryResultNext + (Memory.readBlock128(localData) * 0.0)) + 0.0));
        Memory.writeFloat32(outResult, 4, ((Memory.readFloat32(localData) + (queryResultNext * 0.0)) + 0.0));
        Memory.writeFloat32(outResult, 8, (((Memory.readBlock128(localData) * 0.0) + (queryResultNext * 0.0)) + 0.0));
        Memory.writeFloat32(outResult, 16, (((Memory.readBlock128(localData) * -0.0) + queryResultNext) + 0.0));
        Memory.writeFloat32(outResult, 20, (((Memory.readBlock128(localData) * -0.0) + (queryResultNext * 0.0)) + 0.0));
        Memory.writeFloat64(outResult, 24, 0.0);
        Memory.writeInt32(outResult, 32, 1.0);
        return queryResultNext;
    }

}
