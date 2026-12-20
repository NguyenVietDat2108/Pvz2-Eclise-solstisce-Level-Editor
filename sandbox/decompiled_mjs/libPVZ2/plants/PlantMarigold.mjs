/**
 * PlantMarigold extends PlantFramework
 * Hierarchy: PlantMarigold -> PlantFramework -> RtObject
 */
"use strict";

export class PlantMarigold extends PlantFramework {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantMarigold._cachedRtClass) {
            PlantMarigold._cachedRtClass = RtClass.create("PlantMarigold", PlantFramework.getStaticClass());
            PlantMarigold.registerReflection();
        }
        return PlantMarigold._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let rtClass = 0, rtClassNext = 0;
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        workItemNext = this;
        if (Memory.readInt64(PlantMarigold.staticDescriptorPrimary) == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantMarigold.staticDescriptorPrimary, rtClass);
            rtClassNext = GameSubSystem.getStaticClass();
            rtClass.initializeRtClass("MarigoldGameSystem", rtClassNext, MarigoldGameSystem.createInstance);
            PlantMarigold.registerReflectionVariant3();
        }
        let queryResult = Board.spawnGridItemAtCell(workItem);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        queryResult.getZombieEatSound(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        return queryResultNext;
    }

    executeMeleeOrSpecialAction() {
        let rtClass = 0, rtClassNext = 0, queryResult = 0, queryResultNext = 0, animRig = 0, workItemFifth = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0, workItemAux = 0, workItemExtra = 0;
        result = this;
        workItem = Memory.readInt32(this.plant + 156);
        workItemNext = this;
        workItemAlt = this.plant;
        if ((Memory.readInt32(result.plant + 156)) != 10) {
            if ((workItem) != 4) return result;
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime <= Memory.readFloat32(workItemAlt, 208)) return result;
            workItemAlt = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
            workItemAux = engine.app;
            if (Memory.readInt64(PlantMarigold.staticDescriptorPrimary) == 0) {
                rtClass = RtClass.create();
                Memory.writeInt64(workItemExtra, 1752, rtClass);
                rtClassNext = GameSubSystem.getStaticClass();
                rtClass.initializeRtClass("MarigoldGameSystem", rtClassNext, MarigoldGameSystem.createInstance);
                PlantMarigold.registerReflectionVariant3();
            }
            queryResult = Board.spawnGridItemAtCell(workItemAlt);
            queryResultNext = PlantMarigold.processBonkchoyStep(Memory.readInt64((Memory.readInt64(workItemAux)) + 2472));
            workItemAux = Memory.readInt32(queryResult, 16);
            workItemExtra = Memory.readInt32(queryResult, 20);
            if ((queryResultNext & 1) == 0) {
                if ((workItemAux) < (workItemExtra)) {
                    animRig = Plant.getAnimRig(this.plant);
                    workItemAlt = animRig;
                    workItemFifth = rt_dynamic_cast<PlantAnimRig_Sunflower>workItemAlt;
                    (workItemFifth).isWallOrDefensivePlant();
                    BoardEntity.playSound(this.plant, "Play_Plant_Marigold_Attack", 0.0);
                }
            }
            queryResultAlt = PlantMarigold.processChilibeanStepVariant22(this.plant, 0);
            result = queryResultAlt;
            if ((workItemAux) < (workItemExtra)) return result;
            Memory.writeInt32(this.plant + 156, 10);
            return result;
        }
        Memory.writeInt32(workItemAlt, 156, 11);
        let animRigNext = Plant.getAnimRig(workItemAlt);
        workItemNext = animRigNext;
        let workItemSixth = rt_dynamic_cast<PlantAnimRig_Sunflower>workItemNext;
        let queryResultAux = (workItemSixth).onGridCellUpdated();
        return queryResultAux;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let animRig = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let rtClass = 0, isMatch = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, computedMetricAlt = 0, allocatedBuffer = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, workItemNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetricSixth = 0, computedMetricSeventh = 0, resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, computedMetricEighth = 0, computedMetricNinth = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetricTenth = 0.0, computedMetricSlot11 = 0.0, computedMetricSlot12 = 0.0, computedMetricSlot13 = 0.0, computedMetricSlot14 = 0.0, computedMetricSlot15 = 0.0, computedMetricSlot16 = 0.0, computedMetricSlot17 = 0.0;
        let computedMetricSlot18 = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataFifth = 0, localDataSixth = 0;
        super.activatePlantFood();
        Memory.writeInt32(this.plant + 156, 5);
        resolvedEntityAlt = ThreadRuntime.getThreadLocalStorage();
        computedMetricEighth = this;
        resolvedEntityNext = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntityNext != 0) {
            rtClass = PlantMarigold.getStaticClass();
            isMatch = resolvedEntityNext.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntityNext : 0;
        } else {
            resolvedEntity = 0;
        }
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.propertySheet);
        workItemAlt = Memory.readInt32(resolvedEntity, 452);
        resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
        localDataAlt = Memory.readInt32(this.plant + 28);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
        let workItemSeventh = resolvedEntityNext;
        computedMetricSlot12 = Memory.readFloat32((Memory.readInt64(workItemSeventh, 152)) + 112);
        resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        localDataNext = Memory.readInt32((Memory.readInt64(resolvedEntityNext, 152)) + 116);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        localDataAux = 0;
        localDataExtra = 0;
        stepGuardSecond: {
            stepGuard: {
                if ((workItemAlt) >= 1) {
                    resolvedEntity = workItemAlt;
                    resolvedEntityAlt = 0;
                    computedMetricEighth = 0;
                    workItemAux = 1;
                    workItemExtra = 12297829382473034411;
                    workItemFifth = 768614336404564649;
                    workItemSixth = 12;
                    computedMetricSlot13 = (workItemAlt) + 1;
                    computedMetricSlot14 = 3.1415927;
                    computedMetricSlot15 = 1.5707964;
                    computedMetricSlot16 = 100.0;
                    computedMetricSlot17 = -100.0;
                    repeatStep4: while (true) {
                        computedMetric = Math.sin(((workItemAux * computedMetricSlot14) / computedMetricSlot13) + computedMetricSlot15);
                        computedMetricNext = Math.cos(((workItemAux * computedMetricSlot14) / computedMetricSlot13) + computedMetricSlot15);
                        computedMetricTenth = computedMetricNext * computedMetricSlot17;
                        computedMetricSlot11 = computedMetric * computedMetricSlot16;
                        shouldJumpSecond = false;
                        if (resolvedEntityAlt < computedMetricEighth) {
                            Memory.writeFloat32(resolvedEntityAlt, computedMetricSlot11);
                            Memory.writeInt32(resolvedEntityAlt, 4, 0);
                            Memory.writeFloat32(resolvedEntityAlt, 8, computedMetricTenth);
                            localDataExtra = localDataExtra + 12;
                            shouldJumpFirst = false;
                            if ((workItemAux) < (workItemAlt)) {
                                workItemAux = (workItemAux) + 1;
                                shouldJumpFirst = true;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                break stepGuard;
                            }
                        }
                        if (shouldJumpSecond) {
                            continue repeatStep4;
                        }
                        computedMetricSixth = (((resolvedEntityAlt - resolvedEntityNext) >> 2) * workItemExtra) + 1;
                        workItem = resolvedEntityAlt;
                        resolvedEntityAlt = resolvedEntityAlt - resolvedEntityNext;
                        computedMetricNinth = ((workItem - resolvedEntityNext) >> 2) * workItemExtra;
                        if (computedMetricSixth > (1537228672809129301)) break stepGuardSecond;
                        computedMetricAlt = (((computedMetricEighth - resolvedEntityNext) >> 2) * workItemExtra) > workItemFifth;
                        computedMetricSeventh = ((computedMetricEighth - resolvedEntityNext) >> 2) * workItemExtra;
                        computedMetricEighth = 1537228672809129301;
                        stepGuardThird: {
                            if (!computedMetricAlt) {
                                computedMetricEighth = ((computedMetricSeventh << 1) < computedMetricSixth) ? computedMetricSixth : (computedMetricSeventh << 1);
                                if (computedMetricEighth == 0) {
                                    result = 0;
                                    break stepGuardThird;
                                }
                            }
                            allocatedBuffer = Memory.allocate((computedMetricEighth + (computedMetricEighth << 1)) << 2);
                            result = allocatedBuffer;
                        }
                        computedMetricAux = ((resolvedEntityAlt * 15372286728091293013) >> 64) >> 1;
                        computedMetricExtra = computedMetricAux + (((resolvedEntityAlt * 15372286728091293013) >> 64) >> 63);
                        Memory.writeFloat32((result + (computedMetricNinth * workItemSixth)), computedMetricSlot11);
                        Memory.writeInt32((result + (computedMetricNinth * workItemSixth)) + 4, 0);
                        Memory.writeFloat32((result + (computedMetricNinth * workItemSixth)) + 8, computedMetricTenth);
                        computedMetricEighth = (result + (computedMetricNinth * workItemSixth)) + (computedMetricExtra * workItemSixth);
                        if (resolvedEntityAlt >= 1) {
                            Memory.copy(computedMetricEighth, resolvedEntityNext, resolvedEntityAlt);
                        }
                        workItemAlt = resolvedEntity;
                        if (resolvedEntityNext != 0) {
                            Memory.release(resolvedEntityNext);
                        }
                        shouldJumpThird = false;
                        if ((workItemAux) < (workItemAlt)) {
                            workItemAux = (workItemAux) + 1;
                            shouldJumpThird = true;
                        }
                        if (shouldJumpThird) {
                            continue repeatStep4;
                        }
                        break;
                    }
                }
            }
            resolvedEntityNext = WeakRef.resolve(Memory.readInt64(resolvedEntityAlt, 8) + 312);
            animRig = Plant.getAnimRig(Memory.readInt64(resolvedEntityAlt, 8));
            computedMetricFifth = animRig.getArmParticleLayerName(resolvedEntityNext.renderScale);
            computedMetricSlot18 = computedMetricFifth;
            resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 800);
            workItemFifth = localDataFifth;
            if ((workItemAlt) >= 1) {
                workItemNext = resolvedEntity;
                resolvedEntity = workItemFifth | 1;
                computedMetricNinth = 0;
                workItemAux = 25964;
                workItemExtra = "AnimationController";
                workItemSixth = 0;
                computedMetricTenth = (computedMetricTenth / workItemAlt) * 0.5;
                computedMetricSlot11 = Memory.readFloat32(localData) + computedMetricSlot12;
                computedMetricSlot12 = Memory.readFloat32(workItemNext, 16);
                computedMetricSlot13 = 0.3;
                do {
                    queryResult = PlantMarigold.getStaticClassVariant2();
                    queryResultAlt = Board.createBoardEffect(queryResult, 65, 1);
                    Memory.writeUint8(queryResultAlt, 28, 1);
                    Memory.writeInt32(queryResultAlt, 24, 0);
                    Memory.writeInt64(queryResultAlt, 16, 0);
                    localDataFifth = 0;
                    localDataFifth = 38;
                    localDataSixth = 0;
                    Memory.writeUint8(resolvedEntity, 18, 114);
                    Memory.writeUint16(resolvedEntity, 16, (workItemAux));
                    Memory.writeBlock128(resolvedEntity, Memory.readBlock128(workItemExtra));
                    result = queryResultAlt + 32;
                    resolvedEntityNext = queryResultAlt;
                    resolvedEntityAlt = Memory.readInt32((localDataAux + workItemSixth) + 8);
                    computedMetricEighth = Memory.readInt64(localDataAux + workItemSixth);
                    if (workItemFifth != result) {
                        StringUtils.assign(result, resolvedEntity, 19);
                    }
                    Memory.writeFloat32(resolvedEntityNext, 56, computedMetricSlot11);
                    Memory.writeInt64(resolvedEntityNext, 68, computedMetricEighth);
                    Memory.writeInt32(resolvedEntityNext, 76, (resolvedEntityAlt));
                    Memory.writeInt32(resolvedEntityNext, 60, localDataAlt);
                    Memory.writeInt32(resolvedEntityNext, 64, localDataNext);
                    resolvedEntityAlt = WeakRef.resolve(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 800);
                    PlantMarigold.processMarigoldStepSecondary(resolvedEntityAlt, resolvedEntityNext, localDataFifth, (computedMetricSlot12 + computedMetricSlot13));
                    computedMetricNinth = computedMetricNinth + 1;
                    workItemSixth = workItemSixth + 12;
                    computedMetricSlot13 = computedMetricTenth + computedMetricSlot13;
                } while (computedMetricNinth < workItemAlt);
            }
            result = localDataAux;
            if (result != 0) {
                localDataExtra = result;
                queryResultNext = Memory.release(result);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(localDataAux);
    }

    finishPlantFood() {
        super.finishPlantFood();
        return Engine.executeHelperVariant574(this.plant, 34359738368, 0);
    }

    onGridCellUpdated(target) {
        let rtClass = 0, rtClassNext = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0;
        Memory.writeFloat32(localData, (Memory.readFloat32(this.plant + 24) + Memory.readFloat32(target, 112)));
        Memory.writeFloat32(localDataNext, (Memory.readFloat32(this.plant + 32) - Memory.readFloat32(target, 116)));
        let queryResult = PlantMarigold.snapEntityToCellCenter(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), "coin_silver", localData, (Memory.readFloat32(this.plant + 32) - Memory.readFloat32(target, 116)), Memory.readFloat32(this.plant + 32), Memory.readFloat32(target, 112));
        workItem = queryResult;
        workItemNext = engine.app;
        workItemNext = Memory.readInt64((Memory.readInt64(workItemNext)) + 2472);
        if (Memory.readInt64(PlantMarigold.staticDescriptorPrimary) == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(workItemAlt, 1752, rtClass);
            rtClassNext = GameSubSystem.getStaticClass();
            rtClass.initializeRtClass("MarigoldGameSystem", rtClassNext, MarigoldGameSystem.createInstance);
            PlantMarigold.registerReflectionVariant3();
        }
        let queryResultNext = Board.spawnGridItemAtCell(workItemNext);
        let queryResultAlt = PlantMarigold.processMarigoldStep(workItem);
        Memory.writeInt32(queryResultNext, 16, ((Memory.readInt32(queryResultNext, 16)) + queryResultAlt));
        return queryResultAlt;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantMarigold.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantMarigold.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantMarigold.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantCoinDispenserProps", workItem, PlantCoinDispenserProps.createInstance);
            PlantMarigold.registerReflection();
            result = Memory.readInt64(PlantMarigold.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantCoinDispenserProps", 456);
        }
    }

    static processGoldbloomStep(zombie, target) {
        let queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, timeMgr = 0, resolvedEntity = 0, workItemNext = 0;
        let queryResultNext = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResultNext, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        timeMgr = target;
        resolvedEntity = queryResultNext;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResult = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResult);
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
        workItem = Memory.readUint8(resolvedEntity, 232);
        shouldJumpFirst = false;
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                WeakRef.copyAssign((zombie + 128), target);
                timeMgr = TimeManager.getInstance();
                Memory.writeInt32(zombie, 140, (BitUtils.toInt32Bits(timeMgr.curTime)));
                Engine.executeHelperVariant88(zombie);
                Engine.executeHelperVariant89(zombie);
                CollectableLawnMower.registerStates(zombie, 0);
                computedMetric = zombie.onWakeUp();
                return computedMetric;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (enterBranchSecond || (Memory.readInt64(resolvedEntity, 240) != 0)) {
            workItemNext = queryResultExtra;
            resolvedEntity = WeakRef.resolve(target);
            CrazyOlafTest.processCrazyOlafTestStepSeventh(resolvedEntity, (workItemNext + 232));
        }
        WeakRef.copyAssign((zombie + 128), target);
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(zombie, 140, (BitUtils.toInt32Bits(timeMgr.curTime)));
        Engine.executeHelperVariant88(zombie);
        Engine.executeHelperVariant89(zombie);
        CollectableLawnMower.registerStates(zombie, 0);
        computedMetric = zombie.onWakeUp();
        return computedMetric;
    }

    static processMarigoldStep(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(zombie + 128);
        resolvedEntity = Memory.readInt32(resolvedEntity, 348);
        return resolvedEntity;
    }

    static snapEntityToCellCenter(context) {
        let queryResult = Engine.executeHelperVariant352();
        BoardEntity.setPosition3D(queryResult, context);
        return queryResult;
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

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Sunflower", 1064);
        }
    }

    static getStaticClassVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("AddCoin", 80);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("MarigoldGameSystem", 24);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantMarigold", 16);
        }
    }

    static processChilibeanStepVariant22(zombie, target) {
        let allocatedBuffer = 0, queryResultAlt = 0;
        let result = 0, typeDirectory = 0;
        let computedMetric = 0.0;
        let queryResult = RandomGenerator.getGlobal(zombie);
        let computedMetricNext = (((Memory.readInt64(queryResult, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAlt = (((Memory.readInt64(queryResult, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricAux = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * 624)) << 3));
        let computedMetricExtra = Memory.readInt64(queryResult + (((Memory.readInt64(queryResult, 4992) + 397) - ((computedMetricAlt >> 1) * 624)) << 3));
        let workItem = (computedMetricAux & 2147483646) | (Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3), ((((-(computedMetricAux & 1)) & 2567483615) ^ computedMetricExtra) ^ (workItem >> 1)));
        Memory.writeInt64(queryResult, 4992, ((Memory.readInt64(queryResult, 4992) + 1) - ((computedMetricNext >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(queryResult + (Memory.readInt64(queryResult, 4992) << 3))));
        let computedMetricFifth = Memory.readFloat32((((target & 1) != 0) ? (zombie + 136) : (zombie + 144)) + 4) - Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144));
        let computedMetricSixth = Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144)) + (computedMetricFifth * (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0));
        let queryResultNext = (Memory.readInt64(zombie, 128)).onActionCooldownReset(computedMetricSixth, Memory.readFloat32(zombie, 172), Memory.readFloat32(((target & 1) != 0) ? (zombie + 136) : (zombie + 144)), computedMetricFifth);
        result = queryResultNext;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = queryResultNext * (computedMetricSixth / Memory.readFloat32(zombie, 172));
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultAlt = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultAlt;
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(zombie, 208, (computedMetric + typeDirectory.entityFlags));
        return computedMetric + typeDirectory.entityFlags;
    }

    static processMarigoldStepSecondary(zombie, target, context, duration) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        Engine.executeHelperVariant664(zombie, entityWeakRef, context, duration);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        return zombie;
    }

    static processMarigoldStepTertiary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemFifth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, workItemAlt = 0, entityWeakRefAlt = 0, workItemAux = 0, workItemExtra = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRefNext = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAlt = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemExtra = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemExtra == 0) {
                            entityWeakRef = 0;
                            break stepGuard;
                        }
                        if ((workItemExtra >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemExtra = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemExtra << 3);
                entityWeakRef = allocatedBuffer;
            }
            WeakRef.initEmpty(entityWeakRef + (entityWeakRefNext << 3));
            queryResultNext = WeakRef.copyAssign((entityWeakRef + (entityWeakRefNext << 3)), target);
            result = queryResultNext;
            workItemFifth = entityWeakRefNext;
            entityWeakRefNext = entityWeakRef + (entityWeakRefNext << 3);
            workItemAlt = (entityWeakRef + (workItemFifth << 3)) + 8;
            entityWeakRefAlt = Memory.readInt64(zombie);
            workItemAux = Memory.readInt64(zombie, 8);
            if (workItemAux != entityWeakRefAlt) {
                do {
                    WeakRef.initEmpty(entityWeakRefNext - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRefNext - 8), (workItemAux - 8));
                    result = queryResultAlt;
                    entityWeakRefNext = entityWeakRefNext - 8;
                    workItemAux = workItemAux - 8;
                } while (entityWeakRefAlt != workItemAux);
                entityWeakRefAlt = Memory.readInt64(zombie, 8);
                workItemAux = Memory.readInt64(zombie);
            } else {
                workItemAux = entityWeakRefAlt;
            }
            Memory.writeInt64(zombie, entityWeakRefNext);
            Memory.writeInt64(zombie, 8, workItemAlt);
            Memory.writeInt64(zombie, 16, (entityWeakRef + (workItemExtra << 3)));
            if (entityWeakRefAlt != workItemAux) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefAlt - 8);
                    result = queryResultAux;
                    entityWeakRefAlt = entityWeakRefAlt - 8;
                } while (workItemAux != entityWeakRefAlt);
            }
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

}
