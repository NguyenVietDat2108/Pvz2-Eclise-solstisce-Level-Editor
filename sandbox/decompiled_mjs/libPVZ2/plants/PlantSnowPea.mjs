/**
 * PlantSnowPea extends PlantFramework
 * Hierarchy: PlantSnowPea -> PlantFramework -> RtObject
 */
"use strict";

export class PlantSnowPea extends PlantFramework {
    constructor() {
        super();
        this.plantfood = {"m_shotsPerSecond": 0.0, "m_startTime": 0.0, "m_shotsFired": 0, "m_shotTotal": 0, "m_backwardsProjectiles": false};
        this.plantfoodEffect = null;
    }

    getRtClass() {
        if (!PlantSnowPea._cachedRtClass) {
            PlantSnowPea._cachedRtClass = RtClass.create("PlantSnowPea", PlantFramework.getStaticClass());
            PlantSnowPea.registerReflection();
        }
        return PlantSnowPea._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let workItem = 0, resolvedEntity = 0;
        this.classDescriptor = PlantSnowPea.ClassDescriptor;
        let isMatch = WeakRef.isValid(this.plantfoodEffect);
        workItem = this.plantfoodEffect;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(this);
            Board.attachEffectToEntity(resolvedEntity);
        }
        WeakRef.clear(this);
        let queryResult = super.destroy();
        return queryResult;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    updateCombatActions(target, context) {
        let workItem = 0;
        let queryResult = this.canFireAtTargetsInLane();
        workItem = context;
        if ((queryResult & 1) != 0) {
            return 0;
        }
        let queryResultNext = Engine.executeHelperVariant702(0, 100);
        let queryResultAlt = this.getSnowPeaProps();
        Memory.writeInt32(this.plant + 264, ((Memory.readFloat32(queryResultAlt, 456) > queryResultNext) << 1));
        return Plant.updateCombatCooldowns(this.plant, target, (workItem), Memory.readFloat32(queryResultAlt, 456));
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
        PlantSnowPea.updateAndSpawn(this.plantfood, resolvedEntity, localData, (Memory.readInt64(workItem, 152) + 360), computedMetricNext);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let queryResultNext = 0;
        let entityWeakRef = {};
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let workItem = 0, queryResult = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, workItemFifth = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, entityWeakRefSeventh = 0, localDataNinth = 0, localDataTenth = 0;
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefExtra, entityWeakRefAux);
        localDataAlt = 0;
        localDataAux = 0;
        localDataFifth = 0;
        Engine.executeHelperVariant115(entityWeakRefNext, entityWeakRefExtra, localDataAlt);
        WeakRef.initFromObject(entityWeakRefSeventh, 0);
        localDataNinth = 0;
        localDataTenth = 0;
        WeakRef.initFromObject(entityWeakRefSixth, 0);
        localDataSixth = 0;
        localDataSeventh = 0;
        PlantSnowPea.computePlantFoodDuration(this.plant, entityWeakRefNext, entityWeakRefSeventh, entityWeakRefSixth);
        WeakRef.clear(entityWeakRefSixth);
        WeakRef.clear(entityWeakRefSeventh);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefAux);
        BoardEntity.playSound(this.plant, "Play_SnowPea_PF", 0.0);
        localDataAlt = 0;
        localDataAux = 0;
        localDataFifth = 0;
        let board = Board.getCurrent();
        localData = Memory.readInt32(this.plant + 188);
        localDataExtra = Memory.readInt32(this.plant + 184);
        localDataEighth = Memory.readInt32(board, 216);
        Board.queryEntitiesInGridRect(localDataAlt, 2, "Play_SnowPea_PF");
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        workItemNext = localDataAux;
        workItemAlt = localDataAlt;
        resolvedEntity = Memory.readInt64(resolvedEntity, 152);
        if (workItemNext != workItemAlt) {
            workItem = resolvedEntity;
            resolvedEntity = 0;
            computedMetric = Memory.readFloat32(workItem, 180);
            do {
                result = Memory.readInt64(workItemAlt + (resolvedEntity << 3));
                workItemAux = Memory.readInt32((Memory.readInt64(workItemAlt + (resolvedEntity << 3))) + 36);
                workItemExtra = Memory.readInt32(this.plant + 36);
                shouldJumpFirst = false;
                if ((workItemExtra & BitUtils.bitMask(1)) != 0) {
                    if (((workItemAux) & 1) != 0) {
                        shouldJumpFirst = true;
                    }
                }
                enterBranchSecond = Boolean(shouldJumpFirst);
                if (enterBranchSecond || (((workItemExtra) & 1) != 0)) {
                    enterBranchThird = Boolean(enterBranchSecond);
                    if (enterBranchThird || (((workItemAux) & BitUtils.bitMask(1)) != 0)) {
                        Zombie.applyCondition(result, "chill", computedMetricNext, 0.0);
                        workItemNext = localDataAux;
                        workItemAlt = localDataAlt;
                    }
                }
                resolvedEntity = resolvedEntity + 1;
            } while (((workItemNext - workItemAlt) >> 3) > resolvedEntity);
        }
        let boardNext = Board.getCurrent();
        let rtClass = Effect_PopAnim.getStaticClass();
        Board.spawnEffectPopAnim(boardNext, rtClass);
        localData = 0;
        localDataEighth = 0;
        localDataNext = 0;
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 32, 68);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468("POPANIM_EFFECTS_SNOWPEA_PLANTFOOD", entityWeakRefAlt);
        workItemFifth = queryResultNext;
        resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
        EffectPopAnim.attachRig(resolvedEntity, workItemFifth, 0);
        WeakRef.clear(entityWeakRefAlt);
        localDataEighth = 0;
        let computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(this.plant + 24) + -110.0), (Memory.readFloat32(this.plant + 28) + -115.0));
        Memory.writeFloat32(localData, (Memory.readFloat32(this.plant + 24) + -110.0));
        Memory.writeFloat32(localDataExtra, (Memory.readFloat32(this.plant + 28) + -115.0));
        EffectPopAnim.setPosition3D(resolvedEntity, entityWeakRef, -1, computedMetricAlt, Memory.readFloat64(this.plant + 24));
        Memory.writeInt32(resolvedEntity, 28, 400000);
        EffectPopAnim.playEffectClip(resolvedEntity, "plantfood_on", 0);
        Engine.executeHelperVariant371(resolvedEntity, 1);
        WeakRef.initEmpty(entityWeakRefFifth);
        WeakRef.copyAssign(entityWeakRefFifth, (resolvedEntity + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefFifth);
        WeakRef.assign(this.plantfoodEffect, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefFifth);
        result = localDataAlt;
        if (result != 0) {
            localDataAux = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    finishPlantFood() {
        let queryResult = 0, entityWeakRef = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0;
        super.finishPlantFood();
        resolvedEntityNext = queryResult;
        resolvedEntity = WeakRef.resolve(this.plantfoodEffect);
        EffectPopAnim.playEffectClip(resolvedEntityNext, "plantfood_off", 0);
        resolvedEntityNext = WeakRef.resolve(resolvedEntity);
        Engine.executeHelperVariant371(resolvedEntityNext, 0);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.assign(resolvedEntity, entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    configureActionProjectileStats() {
        let resolvedEntity = 0;
        let entityWeakRef = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        let queryResult = this.getSnowPeaProps();
        PlantSnowPea.initialize(this.plantfood, Memory.readInt32(queryResult, 452), Memory.readFloat32(resolvedEntity, 84), 0.0);
        let queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantSnowPea.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantSnowPea.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantSnowPea.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "SnowPeaProps", workItem, SnowPeaProps.createInstance);
            PlantSnowPea.registerReflection();
            result = Memory.readInt64(PlantSnowPea.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SnowPeaProps", 464);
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
                    PlantSnowPea.processPeashooterStepTertiary(localDataEighth);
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
                        queryResultAux = PlantSnowPea.processPeashooterStepSecondary(localDataSlot14, localDataAux);
                        Memory.writeFloat32(localDataAux, queryResultAux);
                        Memory.writeFloat32(localDataExtra, computedMetricNext);
                        computedMetric = queryResultAux;
                    }
                    Memory.writeFloat32(localDataFifth, (computedMetric + Memory.readFloat32(localDataFifth)));
                    Memory.writeFloat32(localDataSixth, (computedMetricNext + Memory.readFloat32(localDataSixth)));
                    Memory.writeFloat32(localDataSeventh, (Memory.readFloat32(localDataSeventh) + (computedMetricExtra * -10.0)));
                    workItemAlt.onPlantDamaged(localDataFifth, (Memory.readFloat32(localDataSeventh) + (computedMetricExtra * -10.0)), (computedMetricExtra * -10.0), Memory.readFloat32(localDataFifth));
                    if ((workItemFifth) != 0) {
                        PlantSnowPea.processPeashooterStep(workItemAlt, localDataSlot14);
                    }
                    PlantSnowPea.processBowlingBulbStep(localDataEighth, localDataNext);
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

    static processPeashooterStep(zombie, target) {
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let queryResult = PlantSnowPea.processEscapeRootStepVariant22(target, (zombie + 144));
        Memory.writeFloat32(zombie, 144, queryResult);
        Memory.writeFloat32(zombie, 148, computedMetric);
        Memory.writeFloat32(zombie, 152, computedMetricNext);
        return queryResult;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantSnowPea", 56);
        }
    }

    getSnowPeaProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = PlantSnowPea.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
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
            PlantSnowPea.processPlantfoodOn(typeDirectory);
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
            queryResultNext = engine.messageRouter.destroyAndFree(PlantSnowPea.staticDescriptorPrimary);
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
        PlantSnowPea.playFoodApplySound(zombie);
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
