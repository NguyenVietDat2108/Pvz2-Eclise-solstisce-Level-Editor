/**
 * PlantArmamint extends PlantEmpowermint
 * Hierarchy: PlantArmamint -> PlantEmpowermint -> PlantFramework -> RtObject
 */
"use strict";

export class PlantArmamint extends PlantEmpowermint {
    constructor() {
        super();
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        this.powerUpFlags = 4096;
        let queryResult = this.getAsPlantAnimRig_Empowermint(10);
        this.activeEndTime = Number.MAX_VALUE;
        return queryResult;
    }

    updateCombatActions() {
        return 0;
    }

    handleVirtualArmamintStep() {
        return this.processArmamintLauncherSubSystem();
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantArmamint.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantArmamint.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantArmamint.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1784, rtClassNext);
                rtClassAlt = PlantFramework.getStaticClass();
                rtClassNext.initializeRtClass("PlantEmpowermint", rtClassAlt, PlantEmpowermint.createInstance);
                PlantEmpowermint.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1784);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantArmamint", workItem, PlantArmamint.createInstance);
            PlantArmamint.registerReflection();
            result = Memory.readInt64(PlantArmamint.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantArmamint", 56);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ArmamintProps", 528);
        }
    }

    processArmamintLauncherSubSystem() {
        let queryResultEighth = 0, randomRoll = 0, randomRollNext = 0, randomRollAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false;
        let allocatedBuffer = 0, queryResult = 0, allocatedBufferNext = 0, workItem = 0, rtClass = 0, rtClassNext = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBufferAlt = 0, workItemNext = 0, rtClassAlt = 0, rtClassAux = 0, queryResultAux = 0, workItemAlt = 0, queryResultExtra = 0, workItemAux = 0, allocatedBufferAux = 0, workItemExtra = 0, rtClassExtra = 0, rtClassFifth = 0, queryResultFifth = 0, workItemFifth = 0, allocatedBufferExtra = 0, workItemSixth = 0, rtClassSixth = 0, rtClassSeventh = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let result = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0;
        let props = this.getProps();
        let propsNext = this.getProps();
        localDataSeventh = 0;
        localDataEighth = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        Memory.writeBlock128(localDataAlt, Memory.readBlock128((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1088));
        Engine.executeHelperVariant192(localDataSeventh, 2, localDataAlt, -1, -1);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 1088));
        Engine.executeHelperVariant192(localDataFifth, 4, localDataAlt, -1, -1);
        result = workItemSlot12 - engine.app;
        workItemSlot11 = engine.app;
        workItemSlot18 = Memory.readInt32(props, 524);
        computedMetricNext = Memory.readFloat32(propsNext, 520);
        if ((result >> 3) >= 1) {
            workItemSlot12 = (result << 29) >> 32;
            workItemSlot13 = ((result << 29) >> 29) - 8;
            do {
                queryResultEighth = Engine.executeHelperVariant398(Memory.readInt64((workItemSlot11 + (workItemSlot12 << 3)) - 8), 2189, this.plant);
                if ((queryResultEighth & 1) != 0) {
                    workItemSlot11 = localDataSeventh + workItemSlot13;
                    workItemSlot14 = (localDataEighth - ((localDataSeventh + workItemSlot13) + 8)) >> 3;
                    if ((localDataEighth - (workItemSlot11 + 8)) != 0) {
                        Memory.move(workItemSlot11);
                    }
                    localDataEighth = workItemSlot11 + (workItemSlot14 << 3);
                }
                shouldJumpEighth = false;
                if (workItemSlot12 >= 2) {
                    workItemSlot12 = workItemSlot12 - 1;
                    workItemSlot13 = workItemSlot13 - 8;
                    shouldJumpEighth = true;
                }
            } while (shouldJumpEighth);
            result = workItemSlot12 - workItemSlot11;
        }
        localDataAlt = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataSlot12 = 0;
        localData = 0;
        localDataNext = 0;
        stepGuard: {
            stepGuardSecond: {
                if (result != 0) {
                    workItemSlot14 = result >> 3;
                    if ((workItemSlot14 >> 61) != 0) break stepGuard;
                    allocatedBuffer = Memory.allocate(result);
                    localDataNext = allocatedBuffer + (workItemSlot14 << 3);
                    workItemSlot12 = workItemSlot12 - workItemSlot11;
                    workItemSlot13 = allocatedBuffer;
                    if (workItemSlot12 < 1) {
                        workItemSeventh = workItemSlot13;
                        break stepGuardSecond;
                    }
                    Memory.copy(workItemSlot13, workItemSlot11, workItemSlot12);
                    localData = workItemSlot13 + workItemSlot12;
                    workItemSeventh = workItemSlot13 + workItemSlot12;
                } else {
                    workItemSeventh = 0;
                    workItemSlot13 = 0;
                }
            }
            stepGuardFourth: {
                shouldJumpFourth = false;
                if ((workItemSlot18) >= 1) {
                    shouldJumpThird = false;
                    if (workItemSlot13 != workItemSeventh) {
                        workItemSlot11 = TimeMgr.ClassDescriptor;
                        workItemSlot16 = 0;
                        do {
                            localDataNinth = 0;
                            localDataSlot11 = (((workItemSeventh - workItemSlot13) << 29) >> 32) - 1;
                            queryResult = RandomGenerator.getGlobal();
                            randomRoll = RandomGenerator.nextInt(localDataNinth, queryResult, localDataNinth);
                            (Memory.readInt64(localDataSlot12 + (randomRoll << 3))).canAdvanceGrowthOrChargeStage(computedMetricNext * ((workItemSlot16) + 1));
                            Engine.executeHelperVariant277(localDataNinth);
                            workItemSeventh = localDataAlt;
                            workItemEighth = localDataAux;
                            workItemSlot12 = (workItemSlot16) + 1;
                            workItemSlot13 = randomRoll;
                            workItemSlot14 = Memory.readInt64(localDataSlot12 + (randomRoll << 3));
                            computedMetric = computedMetricNext * ((workItemSlot16) + 1);
                            stepGuardThird: {
                                if (workItemEighth != workItemSeventh) {
                                    workItemNinth = localDataNinth;
                                    workItemTenth = localDataTenth;
                                    do {
                                        if ((workItemNinth) == (Memory.readInt32(workItemSeventh))) {
                                            if ((workItemTenth) == (Memory.readInt32(workItemSeventh, 4))) break stepGuardThird;
                                        }
                                        workItemSeventh = workItemSeventh + 8;
                                    } while (workItemEighth != workItemSeventh);
                                }
                            }
                            if (workItemEighth == workItemSeventh) {
                                if ((localDataNinth & localDataTenth) != -1) {
                                    workItemSlot15 = Memory.readInt64(workItemSlot19, 16);
                                    if (workItemSlot15 == 0) {
                                        allocatedBufferNext = Memory.allocate(104);
                                        Memory.fill(allocatedBufferNext, 0, 104);
                                        Memory.writeInt64(workItemSlot19, 16, allocatedBufferNext);
                                        Memory.writeInt64(allocatedBufferNext, workItemSlot11);
                                        workItemSlot15 = allocatedBufferNext;
                                    }
                                    workItem = workItemSlot15;
                                    workItemSlot15 = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                                    computedMetricAlt = Memory.readFloat32(workItem, 36);
                                    if (Memory.readInt64(PlantArmamint.staticDescriptorPrimary) == 0) {
                                        rtClass = RtClass.create();
                                        Memory.writeInt64(PlantArmamint.staticDescriptorPrimary, rtClass);
                                        rtClassNext = GameSubSystem.getStaticClass();
                                        rtClass.initializeRtClass("ArmamintLauncherSubSystem", rtClassNext, ArmamintLauncherSubSystem.createInstance);
                                        PlantArmamint.registerReflectionVariant3();
                                    }
                                    queryResultNext = Board.spawnGridItemAtCell(workItemSlot15);
                                    PlantArmamint.processArmamintStep(queryResultNext, this, localDataNinth, (computedMetric + computedMetricAlt));
                                    workItemSeventh = localDataAux;
                                    if (workItemSeventh != localDataExtra) {
                                        Memory.writeInt64(workItemSeventh, localDataNinth);
                                        localDataAux = workItemSeventh + 8;
                                    } else {
                                        Engine.executeHelperVariant134(localDataAlt, localDataNinth);
                                    }
                                    workItemSeventh = localDataEighth;
                                    workItemEighth = localDataSeventh;
                                    workItemNinth = localDataSeventh;
                                    if (workItemSeventh != workItemEighth) {
                                        do {
                                            shouldJumpSixth = false;
                                            if (Memory.readInt64(workItemEighth) != workItemSlot14) {
                                                workItemEighth = workItemEighth + 8;
                                                if (workItemSeventh != workItemEighth) {
                                                    shouldJumpSixth = true;
                                                }
                                            }
                                        } while (shouldJumpSixth);
                                        if (workItemSeventh != workItemEighth) {
                                            workItemTenth = workItemEighth + 8;
                                            if (workItemTenth != workItemSeventh) {
                                                do {
                                                    workItemNinth = Memory.readInt64(workItemTenth);
                                                    if (workItemNinth != workItemSlot14) {
                                                        Memory.writeInt64(workItemEighth, workItemNinth);
                                                        workItemEighth = workItemEighth + 8;
                                                    }
                                                    workItemTenth = workItemTenth + 8;
                                                } while (workItemSeventh != workItemTenth);
                                                workItemSeventh = localDataEighth;
                                                workItemNinth = localDataSeventh;
                                            }
                                        }
                                    }
                                    workItemSlot14 = workItemNinth + (workItemEighth - workItemNinth);
                                    workItemSlot15 = (workItemSeventh - ((workItemNinth + (workItemEighth - workItemNinth)) + 8)) >> 3;
                                    if ((workItemSeventh - (workItemSlot14 + 8)) != 0) {
                                        Memory.move(workItemSlot14);
                                    }
                                    localDataEighth = workItemSlot14 + (workItemSlot15 << 3);
                                    workItemSlot16 = workItemSlot12;
                                }
                            }
                            workItemSlot12 = (localData - ((localDataSlot12 + (workItemSlot13 << 3)) + 8)) >> 3;
                            workItemSlot13 = localDataSlot12 + (workItemSlot13 << 3);
                            if ((localData - (workItemSlot13 + 8)) != 0) {
                                Memory.move(workItemSlot13);
                            }
                            localData = workItemSlot13 + (workItemSlot12 << 3);
                            workItemSeventh = workItemSlot13 + (workItemSlot12 << 3);
                            shouldJumpSeventh = false;
                            if ((workItemSlot16) < (workItemSlot18)) {
                                if (workItemSlot13 != workItemSeventh) {
                                    shouldJumpSeventh = true;
                                }
                            }
                        } while (shouldJumpSeventh);
                        if ((workItemSlot16) < (workItemSlot18)) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            break stepGuardFourth;
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
                enterBranchFifth = Boolean(shouldJumpFourth);
                if (!enterBranchFifth) {
                    workItemSlot16 = 0;
                }
                if (enterBranchFifth || (0 < (workItemSlot18))) {
                    workItemSeventh = localDataSixth;
                    workItemSlot12 = TimeMgr.ClassDescriptor;
                    do {
                        workItemEighth = localDataFifth;
                        shouldJumpSecond = false;
                        if (workItemEighth != workItemSeventh) {
                            localDataNinth = 0;
                            localDataSlot11 = (((workItemSeventh - workItemEighth) << 29) >> 32) - 1;
                            queryResultAlt = RandomGenerator.getGlobal();
                            randomRollNext = RandomGenerator.nextInt(localDataNinth, queryResultAlt, localDataNinth);
                            Engine.executeHelperVariant277(Memory.readFloat32((Memory.readInt64(localDataFifth + (randomRollNext << 3))) + 24), Memory.readFloat32((Memory.readInt64(localDataFifth + (randomRollNext << 3))) + 28), localDataNinth);
                            workItemSlot13 = randomRollNext;
                            workItemSlot14 = Memory.readInt64(workItemSlot11, 16);
                            if (workItemSlot14 == 0) {
                                allocatedBufferAlt = Memory.allocate(104);
                                Memory.fill(allocatedBufferAlt, 0, 104);
                                Memory.writeInt64(workItemSlot11, 16, allocatedBufferAlt);
                                Memory.writeInt64(allocatedBufferAlt, workItemSlot12);
                                workItemSlot14 = allocatedBufferAlt;
                            }
                            workItemNext = workItemSlot14;
                            workItemSlot14 = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                            computedMetric = Memory.readFloat32(workItemNext, 36);
                            if (Memory.readInt64(workItemSlot17, 1976) == 0) {
                                rtClassAlt = RtClass.create();
                                Memory.writeInt64(workItemSlot17, 1976, rtClassAlt);
                                rtClassAux = GameSubSystem.getStaticClass();
                                rtClassAlt.initializeRtClass("ArmamintLauncherSubSystem", rtClassAux, ArmamintLauncherSubSystem.createInstance);
                                PlantArmamint.registerReflectionVariant3();
                            }
                            queryResultAux = Board.spawnGridItemAtCell(workItemSlot14);
                            PlantArmamint.processArmamintStep(queryResultAux, this, localDataNinth, ((computedMetricNext * ((workItemSlot16) + 1)) + computedMetric));
                            workItemSeventh = localDataAux;
                            workItemSlot16 = (workItemSlot16) + 1;
                            if (workItemSeventh != localDataExtra) {
                                Memory.writeInt64(workItemSeventh, localDataNinth);
                                localDataAux = workItemSeventh + 8;
                            } else {
                                Engine.executeHelperVariant134(localDataAlt, localDataNinth);
                            }
                            workItemAlt = workItemSlot13;
                            workItemSlot13 = localDataFifth + (workItemSlot13 << 3);
                            workItemSlot14 = (localDataSixth - ((localDataFifth + (workItemAlt << 3)) + 8)) >> 3;
                            if ((localDataSixth - (workItemSlot13 + 8)) != 0) {
                                Memory.move(workItemSlot13);
                            }
                            localDataSixth = workItemSlot13 + (workItemSlot14 << 3);
                            workItemSeventh = workItemSlot13 + (workItemSlot14 << 3);
                            if ((workItemSlot16) < (workItemSlot18)) {
                                shouldJumpSecond = true;
                            }
                        }
                    } while (shouldJumpSecond);
                }
            }
            if ((workItemSlot16) < (workItemSlot18)) {
                workItemSeventh = localDataEighth;
                workItemSlot11 = TimeMgr.ClassDescriptor;
                do {
                    workItemEighth = localDataSeventh;
                    shouldJumpFirst = false;
                    if (workItemEighth != workItemSeventh) {
                        localDataNinth = 0;
                        localDataSlot11 = (((workItemSeventh - workItemEighth) << 29) >> 32) - 1;
                        queryResultExtra = RandomGenerator.getGlobal();
                        randomRollAlt = RandomGenerator.nextInt(localDataNinth, queryResultExtra, localDataNinth);
                        (Memory.readInt64(localDataSlot12 + (randomRollAlt << 3))).canAdvanceGrowthOrChargeStage(computedMetricNext * ((workItemSlot16) + 1));
                        Engine.executeHelperVariant277(localDataNinth);
                        workItemSlot13 = randomRollAlt;
                        workItemSlot14 = Memory.readInt64(workItemSlot17, 16);
                        workItemAux = workItemSlot16;
                        workItemSlot16 = (workItemSlot16) + 1;
                        computedMetric = computedMetricNext * ((workItemAux) + 1);
                        if (workItemSlot14 == 0) {
                            allocatedBufferAux = Memory.allocate(104);
                            Memory.fill(allocatedBufferAux, 0, 104);
                            Memory.writeInt64(workItemSlot17, 16, allocatedBufferAux);
                            Memory.writeInt64(allocatedBufferAux, workItemSlot11);
                            workItemSlot14 = allocatedBufferAux;
                        }
                        workItemExtra = workItemSlot14;
                        workItemSlot14 = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                        computedMetricAlt = Memory.readFloat32(workItemExtra, 36);
                        if (Memory.readInt64(workItemSlot12, 1976) == 0) {
                            rtClassExtra = RtClass.create();
                            Memory.writeInt64(workItemSlot12, 1976, rtClassExtra);
                            rtClassFifth = GameSubSystem.getStaticClass();
                            rtClassExtra.initializeRtClass("ArmamintLauncherSubSystem", rtClassFifth, ArmamintLauncherSubSystem.createInstance);
                            PlantArmamint.registerReflectionVariant3();
                        }
                        queryResultFifth = Board.spawnGridItemAtCell(workItemSlot14);
                        PlantArmamint.processArmamintStep(queryResultFifth, this, localDataNinth, (computedMetric + computedMetricAlt));
                        workItemFifth = workItemSlot13;
                        workItemSlot13 = localDataSeventh + (workItemSlot13 << 3);
                        workItemSlot14 = (localDataEighth - ((localDataSeventh + (workItemFifth << 3)) + 8)) >> 3;
                        if ((localDataEighth - (workItemSlot13 + 8)) != 0) {
                            Memory.move(workItemSlot13);
                        }
                        localDataEighth = workItemSlot13 + (workItemSlot14 << 3);
                        workItemSeventh = workItemSlot13 + (workItemSlot14 << 3);
                        if ((workItemSlot16) < (workItemSlot18)) {
                            shouldJumpFirst = true;
                        }
                    }
                } while (shouldJumpFirst);
            }
            if ((workItemSlot16) < (workItemSlot18)) {
                workItemSlot11 = TimeMgr.ClassDescriptor;
                workItemSlot12 = ArmamintLauncherSubSystem.createInstance;
                do {
                    workItemSlot13 = Memory.readInt64(workItemSlot15, 16);
                    if (workItemSlot13 == 0) {
                        allocatedBufferExtra = Memory.allocate(104);
                        Memory.fill(allocatedBufferExtra, 0, 104);
                        Memory.writeInt64(workItemSlot15, 16, allocatedBufferExtra);
                        Memory.writeInt64(allocatedBufferExtra, workItemSlot11);
                        workItemSlot13 = allocatedBufferExtra;
                    }
                    workItemSixth = workItemSlot13;
                    workItemSlot13 = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                    computedMetricAlt = Memory.readFloat32(workItemSixth, 36);
                    if (Memory.readInt64(workItemSlot17, 1976) == 0) {
                        rtClassSixth = RtClass.create();
                        Memory.writeInt64(workItemSlot17, 1976, rtClassSixth);
                        rtClassSeventh = GameSubSystem.getStaticClass();
                        rtClassSixth.initializeRtClass("ArmamintLauncherSubSystem", rtClassSeventh, workItemSlot12);
                        PlantArmamint.registerReflectionVariant3();
                    }
                    queryResultSixth = Board.spawnGridItemAtCell(workItemSlot13);
                    PlantArmamint.processArmamintStep(queryResultSixth, this, localDataNinth, ((computedMetricNext * ((workItemSlot16) + 1)) + computedMetricAlt));
                    workItemSlot16 = (workItemSlot16) + 1;
                } while (workItemSlot16 < (workItemSlot18));
            }
            result = localDataSlot12;
            if (result != 0) {
                localData = result;
                Memory.release(result);
            }
            result = localDataAlt;
            if (result != 0) {
                localDataAux = result;
                Memory.release(result);
            }
            result = localDataFifth;
            if (result != 0) {
                localDataSixth = result;
                Memory.release(result);
            }
            result = localDataSeventh;
            if (result != 0) {
                localDataEighth = result;
                queryResultSeventh = Memory.release(result);
                result = queryResultSeventh;
            }
            return result;
        }
        RuntimeError.throwLengthError(localDataSlot12);
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<ArmamintProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processArmamintStep(zombie) {
        let computedMetric = {};
        let targetX = 0;
        let localData = 0, localDataNext = 0;
        PlantArmamint.processArmamintStepSecondary(computedMetric);
        targetX = zombie.positionX;
        if (targetX < (zombie.positionZ)) {
            WeakRef.copyHandle(targetX, computedMetric);
            Memory.writeInt64(targetX, 8, localDataNext);
            Memory.writeInt32(targetX, 16, localData);
            Memory.writeInt64(zombie, 24, (zombie.positionX + 24));
        } else {
            PlantArmamint.processArmamintStepTertiary((zombie + 16), computedMetric);
        }
        let queryResult = WeakRef.clear();
        return queryResult;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ArmamintLauncherEntry", 24);
        }
    }

    static processArmamintStepSecondary(zombie, target, context, duration) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(zombie);
        Memory.writeFloat32(zombie, 8, duration);
        Memory.writeInt64(zombie, 12, Memory.readInt64(context));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (Memory.readInt64(target, 8) + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(zombie, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    static processArmamintStepTertiary(zombie, target) {
        let allocatedBuffer = 0, computedMetricAux = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, computedMetricAlt = 0, entityWeakRefNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        workItem = 12297829382473034411;
        computedMetricAlt = target;
        entityWeakRefNext = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411;
        workItemAux = 768614336404564650;
        if (computedMetric <= workItemAux) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 3) * workItem;
            stepGuard: {
                if (computedMetricNext <= (384307168202282324)) {
                    workItemAux = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemAux == 0) {
                        workItemNext = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate((workItemAux + (workItemAux << 1)) << 3);
                workItemNext = allocatedBuffer;
            }
            computedMetricAux = WeakRef.copyHandle((workItemNext + (entityWeakRefNext * 24)), target);
            Memory.writeInt64((workItemNext + (entityWeakRefNext * 24)) + 8, Memory.readInt64(target, 8));
            Memory.writeInt32((workItemNext + (entityWeakRefNext * 24)) + 16, (Memory.readInt32(target, 16)));
            result = computedMetricAux;
            entityWeakRef = workItemNext + (entityWeakRefNext * 24);
            computedMetricAlt = (workItemNext + (entityWeakRefNext * 24)) + 24;
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemExtra = 24;
            workItemFifth = Memory.readInt64(zombie, 8);
            if (workItemFifth != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 24);
                    queryResult = WeakRef.copyAssign((entityWeakRef - 24), (workItemFifth - 24));
                    Memory.writeInt64(entityWeakRef - 16, Memory.readInt64(workItemFifth - 16));
                    Memory.writeInt32(entityWeakRef - 8, (Memory.readInt32(workItemFifth - 8)));
                    result = queryResult;
                    entityWeakRef = entityWeakRef - 24;
                    workItemFifth = workItemFifth - 24;
                } while (entityWeakRefNext != workItemFifth);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                workItemAlt = Memory.readInt64(zombie);
            } else {
                workItemAlt = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, computedMetricAlt);
            Memory.writeInt64(zombie, 16, (workItemNext + (workItemAux * workItemExtra)));
            if (entityWeakRefNext != workItemAlt) {
                do {
                    queryResultNext = WeakRef.clear(entityWeakRefNext - 24);
                    result = queryResultNext;
                    entityWeakRefNext = entityWeakRefNext - 24;
                } while (workItemAlt != entityWeakRefNext);
            }
            if (workItemAlt != 0) {
                return Memory.release(workItemAlt);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

}
