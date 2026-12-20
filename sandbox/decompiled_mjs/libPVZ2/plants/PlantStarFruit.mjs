/**
 * PlantStarFruit extends PlantFramework
 * Hierarchy: PlantStarFruit -> PlantFramework -> RtObject
 */
"use strict";

export class PlantStarFruit extends PlantFramework {
    constructor() {
        super();
        this.shotsPerSecond = null;
        this.startTime = null;
        this.shotsFired = null;
        this.shotTotal = null;
    }

    getRtClass() {
        if (!PlantStarFruit._cachedRtClass) {
            PlantStarFruit._cachedRtClass = RtClass.create("PlantStarFruit", PlantFramework.getStaticClass());
            PlantStarFruit.registerReflection();
        }
        return PlantStarFruit._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateCombatActions() {
        let isMatch = 0, queryResultNext = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0;
        let queryResult = this.canFireAtTargetsInLane();
        workItem = this;
        if ((queryResult & 1) != 0) {
            workItem = 0;
        } else {
            BoardEntity.playSound(this.plant, localData, 0.0);
            workItemNext = Memory.readInt32(this.plant + 264);
            resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, ((Memory.readInt64(resolvedEntity, 152) + (workItemNext * 120)) + 8));
            isMatch = WeakRef.isValid(entityWeakRef);
            if ((isMatch & 1) != 0) {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                this.processStarFruitStep(0, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                this.processStarFruitStep(1, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                this.processStarFruitStep(2, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                this.processStarFruitStep(3, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                queryResultNext = this.processStarFruitStep(4, entityWeakRefNext);
                WeakRef.clear(entityWeakRefNext);
                workItem = queryResultNext;
            } else {
                workItem = 0;
            }
            WeakRef.clear(entityWeakRef);
        }
        return workItem;
    }

    findPrimaryTarget(outResult) {
        let entityWeakRef = 0;
        this.processStarFruitStepSecondary(67, entityWeakRef);
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    evaluateTargetInActionRect(outResult) {
        let entityWeakRef = 0;
        this.processStarFruitStepSecondary(73, entityWeakRef);
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        return queryResult;
    }

    updatePlantFoodTick() {
        let queryResult = 0, computedMetricEighth = 0, queryResultNext = 0, computedMetricNinth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let computedMetricSlot13 = 0, vl9_16_x = 0, vl9_17_y = 0;
        let workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, localDataExtra = 0;
        workItemAux = ThreadRuntime.getThreadLocalStorage();
        timeMgr = WeakRef.resolve(this.plant.propertySheet);
        Engine.executeHelperVariant71(localDataExtra, (Memory.readInt64(timeMgr, 152) + 120));
        Memory.writeInt32(this.plant + 264, 1);
        timeMgr = TimeManager.getInstance();
        let computedMetricSeventh = ((timeMgr.curTime - this.startTime) * this.shotsPerSecond) - this.shotsFired;
        let workItemEighth = ((this.shotTotal - this.shotsFired) < computedMetricSeventh) ? (this.shotTotal - this.shotsFired) : computedMetricSeventh;
        workItemAlt = workItemEighth;
        if (workItemAlt >= 1) {
            workItem = 0;
            timeMgr = localDataExtra + 8;
            workItemNext = 4022730752;
            workItemExtra = 945986875574848801;
            workItemFifth = 624;
            workItemSixth = 2567483615;
            workItemSeventh = 2636928640;
            computedMetricNext = 10.0;
            computedMetricAlt = 5.0;
            computedMetricAux = 2.3283064e-10;
            computedMetricExtra = 0.7;
            computedMetricFifth = 0.0;
            computedMetricSixth = 1.0;
            do {
                localData = workItem;
                workItemAux = -1;
                do {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, timeMgr);
                    queryResult = this.processStarFruitStep(((workItemAux) + 1), entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    Memory.writeInt64(queryResult, 248, (Memory.readInt64(queryResult, 248) | 4096));
                    localDataNext = Memory.readInt64(queryResult, 24);
                    localDataAux = Memory.readInt32(queryResult, 32);
                    computedMetric = simd_scvtf(this.shotsFired);
                    computedMetricEighth = Math.sin(computedMetric * computedMetricNext);
                    Memory.writeFloat32(localDataAux, (Memory.readFloat32(localDataAux) - (computedMetricEighth * computedMetricAlt)));
                    Memory.writeFloat32(localDataNext, ((computedMetricEighth * computedMetricAlt) + Memory.readFloat32(localDataNext)));
                    Memory.writeFloat32(localDataAlt, ((computedMetricEighth * computedMetricAlt) + Memory.readFloat32(localDataAlt)));
                    queryResult.onPlantDamaged(localDataNext, simd_pack_f32x2(((computedMetricEighth * computedMetricAlt) + Memory.readFloat32(localDataNext)), ((computedMetricEighth * computedMetricAlt) + Memory.readFloat32(localDataAlt))), Memory.readFloat64(localDataNext));
                    queryResultNext = RandomGenerator.getGlobal();
                    computedMetricNinth = (((Memory.readInt64(queryResultNext, 4992) + 1) >> 4) * workItemExtra) >> 64;
                    computedMetricTenth = (((Memory.readInt64(queryResultNext, 4992) + 397) >> 4) * workItemExtra) >> 64;
                    computedMetricSlot11 = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricNinth >> 1) * workItemFifth)) << 3));
                    computedMetricSlot12 = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 397) - ((computedMetricTenth >> 1) * workItemFifth)) << 3));
                    workItemNinth = (computedMetricSlot11 & 2147483646) | (Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)) & 18446744071562067968);
                    Memory.writeInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3), ((((-(computedMetricSlot11 & 1)) & workItemSixth) ^ computedMetricSlot12) ^ (workItemNinth >> 1)));
                    Memory.writeInt64(queryResultNext, 4992, ((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricNinth >> 1) * workItemFifth)));
                    workItemTenth = ((Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) >> 11) & 4294967295;
                    workItemSlot11 = (workItemSeventh & ((workItemTenth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) << 7)) ^ (workItemTenth ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)));
                    computedMetricSlot13 = ((workItemNext & (workItemSlot11 << 15)) ^ workItemSlot11) ^ (((workItemNext & (workItemSlot11 << 15)) ^ workItemSlot11) >> 18);
                    vl9_16_x = Memory.readFloat32(queryResult, 168) * ((((computedMetricSlot13 * computedMetricAux) * computedMetricExtra) + computedMetricFifth) + computedMetricSixth);
                    vl9_17_y = Memory.readFloat32(queryResult, 172) * ((((computedMetricSlot13 * computedMetricAux) * computedMetricExtra) + computedMetricFifth) + computedMetricSixth);
                    Memory.writeFloat32(queryResult, 168, vl9_16_x);
                    Memory.writeFloat32(queryResult, 172, vl9_17_y);
                    Memory.writeFloat32(queryResult, 176, (Memory.readFloat32(queryResult, 176) * ((((computedMetricSlot13 * computedMetricAux) * computedMetricExtra) + computedMetricFifth) + computedMetricSixth)));
                    workItemAux = (workItemAux) + 1;
                } while (workItemAux < 4);
                this.shotsFired = this.shotsFired + 1;
                workItem = localData + 1;
            } while (workItem < (workItemAlt));
        }
        let queryResultAlt = WeakRef.clear((localDataExtra + 8), localDataExtra);
        return queryResultAlt;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let timeMgr = 0, workItem = 0;
        let entityWeakRef = 0;
        super.activatePlantFood();
        let queryResult = this.getStarFruitProps();
        workItem = Memory.readInt32(queryResult, 452);
        timeMgr = WeakRef.resolve(this.plant.propertySheet);
        this.shotsPerSecond = workItem / Memory.readFloat32(timeMgr, 84);
        WeakRef.clear(entityWeakRef, (workItem / Memory.readFloat32(timeMgr, 84)), workItem);
        timeMgr = TimeManager.getInstance();
        this.startTime = BitUtils.toInt32Bits(timeMgr.curTime);
        this.shotsFired = 0;
        let queryResultNext = this.getStarFruitProps();
        this.shotTotal = Memory.readInt32(queryResultNext, 452);
        return queryResultNext;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantStarFruit.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantStarFruit.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantStarFruit.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "StarFruitProps", workItem, StarFruitProps.createInstance);
            PlantStarFruit.registerReflection();
            result = Memory.readInt64(PlantStarFruit.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StarFruitProps", 464);
        }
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

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantStarFruit", 32);
        }
    }

    getStarFruitProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = PlantStarFruit.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    processStarFruitStep(target, context) {
        let computedMetricSlot11 = 0, queryResultAlt = 0, queryResultNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0, localDataFifth = 0;
        Memory.writeBlock128(localDataFifth, Memory.readBlock128(PlantStarFruit.staticDescriptorPrimary));
        Memory.writeBlock128(localDataFifth + 16, Memory.readBlock128(PlantStarFruit.staticDescriptorSecondary));
        let workItemAlt = Memory.readInt32((localDataFifth + (target << 3)) + 4);
        let queryResult = this.getStarFruitProps(localDataFifth + (target << 3));
        let board = Board.getCurrent();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, context);
        let computedMetricSeventh = Memory.readInt32(localDataFifth + (target << 3));
        let computedMetricEighth = Memory.readFloat32(this.plant + 28) + (Memory.readFloat32(this.plant + 152) * workItemAlt);
        Board.spawnProjectileByType(board, entityWeakRef, this.plant, (Memory.readFloat32(this.plant + 24) + (Memory.readFloat32(this.plant + 152) * computedMetricSeventh)), computedMetricEighth, (Memory.readFloat32(queryResult, 456) * Memory.readFloat32(this.plant + 152)), computedMetricSeventh);
        WeakRef.clear(entityWeakRef);
        resolvedEntityNext = target;
        workItemNext = queryResultNext;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let computedMetricNinth = Memory.readFloat32((Memory.readInt64(workItemNext, 152) + (Memory.readInt32(this.plant + 264) * 120)) + 44);
        PlantStarFruit.processBowlingBulbStep(localData, this.plant.conditionTracker);
        localData = PlantConditionTracker.ClassDescriptor;
        workItem = PlantConditionTracker.ClassDescriptor;
        computedMetricAlt = computedMetricNinth;
        if ((Memory.readUint8(localDataExtra)) != 0) {
            localData.registerOrSerializeFields();
            Memory.writeUint8(localDataExtra, 0);
        }
        computedMetric = simd_scvtf(computedMetricAlt);
        localData = EntityConditionTracker_Plant_PlantConditions.ClassDescriptor;
        WeakRef.clear((localData + 136), computedMetric, Memory.readFloat32(localDataAux));
        result = localDataExtra;
        computedMetricAlt = Memory.readFloat32(localDataAux) * computedMetric;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAlt;
        workItemNext = computedMetricAlt;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNext;
        if (result != 0) {
            Memory.release(result);
        }
        if ((workItemNext) != 0) {
            Memory.writeFloat32(resolvedEntity, 236, workItemNext);
        }
        stepGuard: {
            if (resolvedEntityNext <= 4) {
                computedMetricSixth = simd_pack_f32x2(0.0, -225.0);
                switch (resolvedEntityNext) {
                    case 0:
                        {
                        computedMetricSixth = simd_pack_f32x2(200.0, -100.0);
                        break;
                    }
                    case 1:
                        break;
                    case 2:
                        {
                        computedMetricSixth = simd_pack_f32x2(-225.0, 0.0);
                        break;
                    }
                    case 3:
                        {
                        computedMetricSixth = simd_pack_f32x2(0.0, 225.0);
                        break;
                    }
                    case 4:
                        {
                        computedMetricSixth = simd_pack_f32x2(200.0, 100.0);
                        break;
                    }
                    default:
                        break stepGuard;
                }
                Memory.writeFloat64(resolvedEntity, 144, computedMetricSixth);
                Memory.writeInt32(resolvedEntity, 152, 0);
            }
        }
        resolvedEntityNext = WeakRef.resolve(this.plant.propertySheet);
        let computedMetricTenth = Memory.readFloat32((Memory.readInt64(resolvedEntityNext, 152) + (Memory.readInt32(this.plant + 264) * 120)) + 52);
        computedMetricAlt = computedMetricTenth;
        if (computedMetricAlt != 0.0) {
            computedMetricSlot11 = (Memory.readFloat32(resolvedEntity, 144) * Memory.readFloat32(resolvedEntity, 144)) + (Memory.readFloat32(resolvedEntity, 148) * Memory.readFloat32(resolvedEntity, 148));
            computedMetric = Math.sqrt(computedMetricSlot11 + (Memory.readFloat32(resolvedEntity, 152) * Memory.readFloat32(resolvedEntity, 152)));
            computedMetricNext = computedMetricSlot11 + (Memory.readFloat32(resolvedEntity, 152) * Memory.readFloat32(resolvedEntity, 152));
            computedMetricAux = Memory.readFloat32(resolvedEntity, 144);
            computedMetricExtra = Memory.readFloat32(resolvedEntity, 148);
            computedMetricFifth = Memory.readFloat32(resolvedEntity, 152);
            if (StreamRuntime.flushOverflow(computedMetric, computedMetric)) {
                queryResultAlt = Math.sqrt(elapsedDuration);
                computedMetric = queryResultAlt;
            }
            Memory.writeFloat32(resolvedEntity, 144, (computedMetricAux * (computedMetricAlt / computedMetric)));
            Memory.writeFloat32(resolvedEntity, 148, (computedMetricExtra * (computedMetricAlt / computedMetric)));
            Memory.writeFloat32(resolvedEntity, 152, (computedMetricFifth * (computedMetricAlt / computedMetric)));
        }
        return resolvedEntity;
    }

    processStarFruitStepSecondary(target, outResult) {
        let queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, isMatchExtra = 0, workItemNinth = 0, queryResultSlot14 = 0;
        let queryResultSlot15 = 0, computedMetricTenth = 0, computedMetricSlot11 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false;
        let allocatedBuffer = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, queryResult = 0, workItem = 0, queryResultNext = 0, queryResultAlt = 0, isMatchAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchAux = 0, workItemNext = 0, queryResultFifth = 0, computedMetric = 0, computedMetricNext = 0, queryResultSixth = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0, computedMetricSeventh = 0.0, computedMetricEighth = 0.0, computedMetricNinth = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefExtra = 0;
        WeakRef.initEmpty(outResult);
        resolvedEntity = target;
        workItemExtra = Memory.readInt64(PlantStarFruit.staticDescriptorPrimary);
        if (workItemExtra == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemFifth, 216, allocatedBuffer);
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
            workItemExtra = allocatedBuffer;
        }
        Engine.executeHelperVariant526(workItemExtra, (resolvedEntity), localDataAux);
        computedMetricAux = -160.0;
        computedMetricExtra = 76.0;
        computedMetricFifth = 0.5;
        do {
            queryResultSeventh = Engine.executeHelperVariant743(localDataAux);
            shouldJumpSecond = false;
            shouldJumpFifth = false;
            enterBranchSixth = false;
            shouldJumpStep23 = false;
            while (true) {
                shouldJumpStep21 = false;
                if (enterBranchSixth || ((queryResultSeventh & 1) != 0)) {
                    enterBranchSeventh = Boolean(enterBranchSixth);
                    shouldJumpStep18 = false;
                    if (!enterBranchSeventh) {
                        RtObjectIdMgr.getInstance(localDataAux, entityWeakRefAux);
                        WeakRef.initEmpty(entityWeakRefAlt);
                        WeakRef.copyAssign(entityWeakRefAlt, entityWeakRefAux);
                        WeakRef.clear(entityWeakRefAux);
                        resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                        shouldJumpStep12 = false;
                        if (resolvedEntity != 0) {
                            rtClass = Zombie.getStaticClass();
                            isMatch = resolvedEntity.isInstanceOf(rtClass);
                            shouldJumpStep11 = false;
                            if ((isMatch & 1) != 0) {
                                queryResultEighth = Engine.executeHelperVariant398(resolvedEntity, 10753, this.plant);
                                shouldJumpStep10 = false;
                                if ((queryResultEighth & 1) != 0) {
                                    WeakRef.clear(entityWeakRefAlt);
                                    Engine.executeHelperVariant742(localDataAux);
                                    shouldJumpStep10 = true;
                                }
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                            }
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep18 = true;
                        }
                        if (!shouldJumpStep18) {
                            resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                            shouldJumpStep15 = false;
                            if (resolvedEntity != 0) {
                                rtClassNext = GridItem.getStaticClass();
                                isMatchNext = resolvedEntity.isInstanceOf(rtClassNext);
                                shouldJumpStep14 = false;
                                if ((isMatchNext & 1) != 0) {
                                    queryResult = resolvedEntity.playSleepOrDisableAnim();
                                    shouldJumpStep13 = false;
                                    if ((queryResult & 1) == 0) {
                                        WeakRef.clear(entityWeakRefAlt);
                                        Engine.executeHelperVariant742(localDataAux);
                                        shouldJumpStep13 = true;
                                    }
                                    if (shouldJumpStep13) {
                                        shouldJumpStep14 = true;
                                    }
                                }
                                if (shouldJumpStep14) {
                                    shouldJumpStep15 = true;
                                }
                            }
                            if (shouldJumpStep15) {
                                shouldJumpStep18 = true;
                            }
                            if (!shouldJumpStep18) {
                                resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                                workItem = resolvedEntity;
                                computedMetricSixth = Memory.readFloat32(workItem, 28);
                                resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                                if (((Memory.readUint8(resolvedEntity, 104)) & BitUtils.bitMask(2)) == 0) {
                                    resolvedEntity.getProjectileTypeOverride(entityWeakRefAux);
                                    Memory.writeInt32(resolvedEntity, 88, entityWeakRefAux);
                                    Memory.writeInt32(resolvedEntity, 92, localData);
                                    Memory.writeInt32(resolvedEntity, 104, ((Memory.readInt32(resolvedEntity, 104)) | 4));
                                    Memory.writeInt32(resolvedEntity, 96, localDataNext);
                                    Memory.writeInt32(resolvedEntity, 100, localDataAlt);
                                    workItemExtra = entityWeakRefAux;
                                    workItemFifth = localData;
                                    workItemSixth = localDataAlt;
                                    workItemSeventh = localDataNext;
                                } else {
                                    workItemExtra = resolvedEntity.renderScale;
                                    workItemFifth = Memory.readInt32(resolvedEntity, 92);
                                    workItemSixth = resolvedEntity.teamFlags;
                                    workItemSeventh = resolvedEntity.facingDirection;
                                }
                                resolvedEntity = this.plant;
                                if (((Memory.readUint8(resolvedEntity, 104)) & BitUtils.bitMask(2)) == 0) {
                                    resolvedEntity.getProjectileTypeOverride(entityWeakRefAux);
                                    Memory.writeBlock128(resolvedEntity + 88, Memory.readBlock128(entityWeakRefAux));
                                    Memory.writeInt32(resolvedEntity, 104, ((Memory.readInt32(resolvedEntity, 104)) | 4));
                                    workItemAlt = BitUtils.toUint32Bits(Memory.readBlock128(entityWeakRefAux));
                                    workItemAux = BitUtils.toUint32Bits(Memory.readFloat32(localDataNext));
                                    resolvedEntity = this.plant;
                                } else {
                                    workItemAlt = resolvedEntity.renderScale;
                                    workItemAux = resolvedEntity.facingDirection;
                                }
                                workItemAux = (workItemAlt) + (workItemAux);
                                shouldJumpStep17 = false;
                                if ((Memory.readInt32(resolvedEntity, 184)) == (Math.floor((computedMetricSixth + computedMetricAux) / computedMetricExtra))) {
                                    shouldJumpStep16 = false;
                                    if ((workItemExtra) >= (workItemAux)) {
                                        WeakRef.clear(entityWeakRefAlt);
                                        Engine.executeHelperVariant742(localDataAux);
                                        shouldJumpStep16 = true;
                                    }
                                    if (shouldJumpStep16) {
                                        shouldJumpStep17 = true;
                                    }
                                    if (!shouldJumpStep17) {
                                        WeakRef.copyAssign(outResult, entityWeakRefAlt);
                                        WeakRef.clear(entityWeakRefAlt);
                                        queryResultNext = Engine.executeHelperVariant741(localDataAux);
                                        return queryResultNext;
                                    }
                                }
                                if (shouldJumpStep17) {
                                    shouldJumpStep18 = true;
                                }
                                if (!shouldJumpStep18) {
                                    workItemSeventh = (workItemExtra) + (workItemSeventh);
                                    if (workItemSeventh > (workItemAlt)) {
                                        if ((workItemExtra) < (workItemAux)) {
                                            WeakRef.copyAssign(outResult, entityWeakRefAlt);
                                            WeakRef.clear(entityWeakRefAlt);
                                            queryResultNext = Engine.executeHelperVariant741(localDataAux);
                                            return queryResultNext;
                                        }
                                    }
                                    resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
                                    workItemEighth = this.plant;
                                    computedMetricSixth = Memory.readFloat32(this.plant + 24);
                                    shouldJumpFirst = false;
                                    shouldJumpFourth = false;
                                    if (resolvedEntity.positionY < workItemEighth.positionY) {
                                        WeakRef.initEmpty(entityWeakRefNext);
                                        WeakRef.copyAssign(entityWeakRefNext, (workItemEighth + 312));
                                        queryResultAlt = ObjectIdManager.getInstance();
                                        ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefNext, entityWeakRefAux);
                                        isMatchAlt = WeakRef.isNull(entityWeakRefAux);
                                        resolvedEntity = queryResultAlt;
                                        if ((isMatchAlt & 1) != 0) {
                                            shouldJumpFourth = true;
                                        }
                                        if (!shouldJumpFourth) {
                                            queryResultAux = WeakRef.getTableId(entityWeakRefAux);
                                            queryResultNinth = ObjectIdManager.getTable(resolvedEntity, queryResultAux);
                                            result = queryResultNinth;
                                            if (result == 0) {
                                                shouldJumpFourth = true;
                                            }
                                            if (!shouldJumpFourth) {
                                                queryResultTenth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                                                resolvedEntity = queryResultTenth;
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep18) {
                        shouldJumpStep21 = true;
                    }
                    if (!shouldJumpStep21) {
                        shouldJumpStep20 = false;
                        if (enterBranchSeventh || (!shouldJumpFifth)) {
                            enterBranchEighth = Boolean(enterBranchSeventh);
                            if (!enterBranchEighth) {
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                            }
                            shouldJumpStep19 = false;
                            if (enterBranchEighth || (!shouldJumpSecond)) {
                                enterBranchStep9 = Boolean(enterBranchEighth);
                                if (!enterBranchStep9) {
                                    resolvedEntity = WeakRef.resolve(workItemEighth + 312);
                                    WeakRef.initEmpty(entityWeakRefExtra);
                                    WeakRef.copyAssign(entityWeakRefExtra, this.plant.propertySheet);
                                    queryResultExtra = ObjectIdManager.getInstance();
                                    ObjectIdManager.lookupHandle(queryResultExtra, entityWeakRefExtra, entityWeakRefAux);
                                    isMatchAux = WeakRef.isNull(entityWeakRefAux);
                                    workItemNext = resolvedEntity;
                                    resolvedEntity = queryResultExtra;
                                    computedMetricSeventh = Memory.readFloat32(this.plant + 28);
                                    computedMetricEighth = Memory.readFloat32((Memory.readInt64(workItemNext, 152)) + 592);
                                    computedMetricNinth = Memory.readFloat32(this.plant + 152);
                                    stepGuard: {
                                        if ((isMatchAux & 1) == 0) {
                                            queryResultFifth = WeakRef.getTableId(entityWeakRefAux);
                                            queryResultSlot11 = ObjectIdManager.getTable(resolvedEntity, queryResultFifth);
                                            result = queryResultSlot11;
                                            if (result != 0) {
                                                queryResultSlot12 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                                                resolvedEntity = queryResultSlot12;
                                                break stepGuard;
                                            }
                                        }
                                        resolvedEntity = 0;
                                    }
                                    WeakRef.clear(entityWeakRefAux, (computedMetricEighth * computedMetricNinth));
                                    computedMetric = Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 596) * Memory.readFloat32(this.plant + 152);
                                    WeakRef.clear(entityWeakRefExtra, computedMetric, Memory.readFloat32(this.plant + 152));
                                    computedMetricNext = (((workItemFifth) + (workItemSixth)) - (computedMetricSeventh + computedMetric)) / (workItemExtra - (computedMetricSixth + (computedMetricEighth * computedMetricNinth)));
                                    computedMetricAlt = workItemFifth;
                                    computedMetricSixth = computedMetricSixth + (computedMetricEighth * computedMetricNinth);
                                    computedMetricSeventh = computedMetricSeventh + computedMetric;
                                }
                                if (enterBranchStep9 || (computedMetricNext > computedMetricFifth)) {
                                    enterBranchSixth = false;
                                    if (((computedMetricAlt - computedMetricSeventh) / (workItemSeventh - computedMetricSixth)) < computedMetricFifth) {
                                        WeakRef.copyAssign(outResult, entityWeakRefAlt);
                                        WeakRef.clear(entityWeakRefAlt);
                                        queryResultNext = Engine.executeHelperVariant741(localDataAux);
                                        return queryResultNext;
                                    }
                                }
                                WeakRef.clear(entityWeakRefAlt);
                                Engine.executeHelperVariant742(localDataAux);
                                shouldJumpStep19 = true;
                            }
                            if (shouldJumpStep19) {
                                shouldJumpStep20 = true;
                            }
                        }
                        if (shouldJumpStep20) {
                            shouldJumpStep21 = true;
                        }
                    }
                }
                if (shouldJumpStep21) {
                    shouldJumpStep23 = true;
                    break;
                }
                if (!shouldJumpFifth) {
                    skipSectionThird = Boolean(shouldJumpSecond);
                    if (!skipSectionThird) {
                        queryResultNext = Engine.executeHelperVariant741(localDataAux);
                    }
                    if (!skipSectionThird) {
                        result = queryResultNext;
                    }
                    if (!skipSectionThird) {
                        return result;
                    }
                }
                if (!skipSectionThird) {
                    resolvedEntity = 0;
                }
                skipSectionThird = false;
                WeakRef.clear(entityWeakRefAux);
                WeakRef.clear(entityWeakRefNext);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
                queryResultSlot13 = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResultSlot13, entityWeakRef, entityWeakRefAux);
                isMatchExtra = WeakRef.isNull(entityWeakRefAux);
                workItemNinth = resolvedEntity;
                resolvedEntity = queryResultSlot13;
                computedMetricSeventh = Memory.readFloat32(this.plant + 28);
                computedMetricEighth = Memory.readFloat32((Memory.readInt64(workItemNinth, 152)) + 112);
                computedMetricNinth = Memory.readFloat32(this.plant + 152);
                stepGuardSecond: {
                    if ((isMatchExtra & 1) == 0) {
                        queryResultSixth = WeakRef.getTableId(entityWeakRefAux);
                        queryResultSlot14 = ObjectIdManager.getTable(resolvedEntity, queryResultSixth);
                        result = queryResultSlot14;
                        if (result != 0) {
                            queryResultSlot15 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                            resolvedEntity = queryResultSlot15;
                            break stepGuardSecond;
                        }
                    }
                    resolvedEntity = 0;
                }
                WeakRef.clear(entityWeakRefAux, (computedMetricEighth * computedMetricNinth));
                computedMetricTenth = Memory.readFloat32((Memory.readInt64(resolvedEntity, 152)) + 116) * Memory.readFloat32(this.plant + 152);
                WeakRef.clear(entityWeakRef, computedMetricTenth, Memory.readFloat32(this.plant + 152));
                computedMetricSlot11 = ((computedMetricSeventh + computedMetricTenth) - workItemFifth) / (workItemExtra - (computedMetricSixth + (computedMetricEighth * computedMetricNinth)));
                computedMetricAlt = (computedMetricSeventh + computedMetricTenth) - workItemFifth;
                computedMetricSixth = computedMetricSixth + (computedMetricEighth * computedMetricNinth);
                computedMetricSeventh = workItemSixth;
                shouldJumpStep22 = false;
                if (computedMetricSlot11 <= computedMetricFifth) {
                    WeakRef.clear(entityWeakRefAlt);
                    Engine.executeHelperVariant742(localDataAux);
                    shouldJumpStep22 = true;
                }
                if (shouldJumpStep22) {
                    shouldJumpStep23 = true;
                    break;
                }
                enterBranchSixth = true; continue;
                break;
            }
        } while (shouldJumpStep23);
    }

}
