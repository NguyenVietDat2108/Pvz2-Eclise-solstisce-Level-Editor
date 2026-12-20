/**
 * PlantGarlic extends PlantFramework
 * Hierarchy: PlantGarlic -> PlantFramework -> RtObject
 */
"use strict";

export class PlantGarlic extends PlantFramework {
    constructor() {
        super();
        this.timeToStartGas = null;
    }

    getRtClass() {
        if (!PlantGarlic._cachedRtClass) {
            PlantGarlic._cachedRtClass = RtClass.create("PlantGarlic", PlantFramework.getStaticClass());
            PlantGarlic.registerReflection();
        }
        return PlantGarlic._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        this.timeToStartGas = Number.MAX_VALUE;
        return;
    }

    updatePlantFoodTick() {
        let queryResult = 0;
        let result = 0, timeMgr = 0;
        result = this;
        timeMgr = TimeManager.getInstance();
        if (timeMgr.curTime >= this.timeToStartGas) {
            this.getEffect_PopAnim();
            queryResult = this.processGarlicStepFifth();
            this.timeToStartGas = Number.MAX_VALUE;
            result = queryResult;
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let timeMgr = 0;
        super.activatePlantFood();
        timeMgr = TimeManager.getInstance();
        let props = this.getProps();
        this.timeToStartGas = timeMgr.curTime + Memory.readFloat32(props, 664);
        return props;
    }

    canBeTargetedByZombies(target) {
        let rtClass = 0, isMatch = 0, rtClassNext = 0, rtClassAlt = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = target;
        if (workItem != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            workItemNext = ((isMatch & 1) != 0) ? target : 0;
        } else {
            workItemNext = 0;
        }
        workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        if (Memory.readInt64(PlantGarlic.staticDescriptorPrimary) == 0) {
            rtClassNext = RtClass.create();
            Memory.writeInt64(workItemAlt, 1048, rtClassNext);
            rtClassAlt = GameSubSystem.getStaticClass();
            rtClassNext.initializeRtClass("GarlicSubsystem", rtClassAlt, GarlicSubsystem.createInstance);
            PlantGarlic.registerReflectionVariant3();
        }
        let queryResult = Board.spawnGridItemAtCell(workItem);
        workItem = queryResult;
        if (workItemNext != 0) {
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItemNext + 8));
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            queryResultNext = PlantGarlic.processGarlicStep(workItem, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefNext);
            if ((queryResultNext & 1) != 0) {
                return 0;
            }
        }
        return 1;
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let props = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, rtClass = 0, rtClassNext = 0, queryResultNext = 0;
        let queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRef = 0;
        let queryResult = this.processGarlicStepSecondary(Memory.readInt64(damageInfo));
        result = queryResult;
        workItem = this;
        workItemNext = Memory.readInt64(damageInfo);
        stepGuardSecond: {
            stepGuard: {
                if ((result & 1) != 0) {
                    if (((Memory.readUint8(damageInfo, 18)) & 1) != 0) {
                        PlantGarlic.processGarlicStepTertiary(result, workItemNext, entityWeakRef);
                        props = this.getProps();
                        Memory.writeBlock128(localData, Memory.readBlock128(props + 456));
                        workItem = props;
                        if ((entityWeakRef + 16) != (workItem + 456)) {
                            workItemAux = (((Memory.readUint8(workItem, 480)) & 1) != 0) ? Memory.readInt64(workItem, 496) : ((workItem + 480) + 1);
                            workItemExtra = (((Memory.readUint8(workItem, 480)) & 1) == 0) ? ((Memory.readUint8(workItem, 480)) >> 1) : Memory.readInt64(workItem, 488);
                            StringUtils.assign((entityWeakRef + 40), workItemAux, workItemExtra);
                            workItemFifth = (((Memory.readUint8(workItem, 504)) & 1) == 0) ? (workItem + 505) : Memory.readInt64(workItem, 520);
                            workItemSixth = (((Memory.readUint8(workItem, 504)) & 1) == 0) ? ((Memory.readUint8(workItem, 504)) >> 1) : Memory.readInt64(workItem, 512);
                            StringUtils.assign((entityWeakRef + 64), workItemFifth, workItemSixth);
                            workItemSeventh = (((Memory.readUint8(workItem, 528)) & 1) == 0) ? (workItem + 529) : Memory.readInt64(workItem, 544);
                            workItemEighth = (((Memory.readUint8(workItem, 528)) & 1) == 0) ? ((Memory.readUint8(workItem, 528)) >> 1) : Memory.readInt64(workItem, 536);
                            StringUtils.assign((entityWeakRef + 88), workItemSeventh, workItemEighth);
                        }
                        workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                        if (Memory.readInt64(PlantGarlic.staticDescriptorPrimary) == 0) {
                            rtClass = RtClass.create();
                            Memory.writeInt64(workItemAlt, 1048, rtClass);
                            rtClassNext = GameSubSystem.getStaticClass();
                            rtClass.initializeRtClass("GarlicSubsystem", rtClassNext, GarlicSubsystem.createInstance);
                            PlantGarlic.registerReflectionVariant3();
                        }
                        queryResultNext = Board.spawnGridItemAtCell(workItem);
                        PlantGarlic.processElectricCurrantStepSixth(queryResultNext, entityWeakRef);
                        if ((localDataFifth & 1) != 0) break stepGuard;
                        if ((localDataAux & 1) != 0) break stepGuardSecond;
                        if ((localDataNext & 1) != 0) {
                            Memory.release(localDataAlt);
                        }
                        WeakRef.clear(entityWeakRef);
                    }
                }
                queryResultAlt = DamageInfo.initialize(outResult, damageInfo);
                return queryResultAlt;
            }
            Memory.release(localDataSixth);
            if ((localDataAux & 1) == 0) {
                if ((localDataNext & 1) != 0) {
                Memory.release(localDataAlt);
                }
                WeakRef.clear(entityWeakRef);
                queryResultAlt = DamageInfo.initialize(outResult, damageInfo);
                return queryResultAlt;
            }
        }
        Memory.release(localDataExtra);
        if ((localDataNext & 1) != 0) {
            Memory.release(localDataAlt);
            WeakRef.clear(entityWeakRef);
            queryResultAlt = DamageInfo.initialize(outResult, damageInfo);
            return queryResultAlt;
        }
        WeakRef.clear(entityWeakRef);
        queryResultAlt = DamageInfo.initialize(outResult, damageInfo);
        return queryResultAlt;
    }

    static processChilibeanStepVariant14(zombie, target) {
        let computedMetric = {};
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant388(zombie, target, localDataNext, computedMetric);
        return Memory.readFloat32(localData) < 1.0;
    }

    static processElectricCurrantStepFifth(zombie) {
        return ((Memory.readInt32(zombie, 176)) | 1) == 11;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GarlicStateInfo", 104);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantGarlic", 24);
        }
    }

    static processGarlicStep(zombie, target) {
        let isMatch = 0, entityWeakRef = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false;
        let workItem = 0, workItemNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        workItemNext = Memory.readInt64(zombie, 16);
        shouldJumpSecond = false;
        if (workItemNext != zombie.positionX) {
            shouldJumpFirst = false;
            do {
                isMatch = WeakRef.areEqual(entityWeakRef, workItemNext);
                if ((isMatch & 1) != 0) {
                    shouldJumpFirst = true;
                    break;
                }
                workItemNext = workItemNext + 128;
            } while (workItemNext != zombie.positionX);
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird) {
            WeakRef.clear(entityWeakRef);
        }
        do {
            if (!enterBranchThird) {
                return 0;
            }
            WeakRef.clear(entityWeakRef);
        } while (workItemNext == 0);
        workItem = (Memory.readInt32(workItemNext, 124)) != 0;
        return workItem;
    }

    processGarlicStepSecondary(target) {
        let rtClass = 0, isMatch = 0, props = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = target;
        if (workItem != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                props = this.getProps();
                queryResult = PlantGarlic.processCactusStepFourth((props + 672), target);
                if ((queryResult & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (target + 8));
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                    queryResultNext = PlantGarlic.processElectricCurrantStepSeventh(entityWeakRefNext);
                    if ((queryResultNext & 1) == 0) {
                        workItem = 0;
                        WeakRef.clear(entityWeakRefNext);
                        WeakRef.clear(entityWeakRef);
                        return (workItem) & 1;
                    }
                    queryResultAlt = PlantGarlic.processChilibeanStepVariant14(target, this.plant, "GarlicEat Absolute");
                    workItem = queryResultAlt ^ 1;
                    if ((localData & 1) == 0) {
                        WeakRef.clear(entityWeakRefNext);
                        WeakRef.clear(entityWeakRef);
                        return (workItem) & 1;
                    }
                    Memory.release(localDataNext);
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRef);
                    return (workItem) & 1;
                }
            }
            workItem = 0;
        }
        return (workItem) & 1;
    }

    static processGarlicStepTertiary(target, outResult) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(outResult);
        Memory.writeInt32(outResult, 8, 0);
        Memory.fill((outResult + 40), 0, 72);
        Memory.writeUint8(outResult, 112, 1);
        Memory.writeInt64(outResult, 120, 0);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(outResult, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(outResult, 8, (Math.floor((target.positionY + -160.0) / 76.0)));
        return queryResult;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GarlicProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processElectricCurrantStepSixth(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0, queryResultSixth = 0, entityWeakRefNext = 0;
        let result = 0, entityWeakRef = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRefNext);
        let isMatch = WeakRef.isNull(entityWeakRefNext);
        entityWeakRef = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                queryResultAlt = ObjectIdManager.getTable(entityWeakRef, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    entityWeakRef = queryResultAux;
                    break stepGuard;
                }
            }
            entityWeakRef = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        let queryResultExtra = PlantGarlic.processElectricCurrantStepEighth(zombie, entityWeakRef);
        result = queryResultExtra;
        if ((result & 1) != 0) {
            entityWeakRef = zombie.positionX;
            if (entityWeakRef != zombie.positionZ) {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, target);
                Memory.writeInt32(entityWeakRef, 8, (Memory.readInt32(target, 8)));
                queryResultFifth = PlantGarlic.processElectricCurrantStepVariant30((entityWeakRef + 16), (target + 16));
                Memory.writeInt64(entityWeakRef, 120, Memory.readInt64(target, 120));
                Memory.writeInt64(zombie, 24, (zombie.positionX + 128));
                result = queryResultFifth;
            } else {
                queryResultSixth = PlantGarlic.processElectricCurrantStepVariant32((zombie + 16), target);
                result = queryResultSixth;
            }
        }
        return result;
    }

    static processElectricCurrantStepSeventh(zombie) {
        let queryResult = 0, queryResultNext = 0, computedMetric = 0, queryResultAlt = 0;
        let workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        let isMatch = WeakRef.isValid(zombie);
        workItem = zombie;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(zombie);
            queryResult = Zombie.isDyingOrDead(resolvedEntity);
            if ((queryResult & 1) == 0) {
                resolvedEntity = WeakRef.resolve(zombie);
                queryResultNext = PlantGarlic.processElectricCurrantStepFifth(resolvedEntity);
                if ((queryResultNext & 1) == 0) {
                    resolvedEntity = WeakRef.resolve(zombie);
                    computedMetric = resolvedEntity.handleVirtualFrameworkStepEighth();
                    if ((computedMetric & 1) != 0) {
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, zombie);
                        queryResultAlt = PlantGarlic.processPharaoh(entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        workItem = queryResultAlt ^ 1;
                        return (workItem) & 1;
                    }
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    static processGarlicStepFourth(zombie, target) {
        let rtClass = 0, isMatch = 0, props = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = target;
        workItemNext = zombie;
        if (workItem != 0) {
            rtClass = Zombie.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            if ((isMatch & 1) != 0) {
                props = PlantGarlic.getProps(zombie);
                queryResult = PlantGarlic.processCactusStepFourth((props + 712), target);
                if ((queryResult & 1) != 0) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (target + 8));
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
                    queryResultNext = PlantGarlic.processElectricCurrantStepSeventh(entityWeakRefNext);
                    if ((queryResultNext & 1) == 0) {
                        workItem = 0;
                        WeakRef.clear(entityWeakRefNext);
                        WeakRef.clear(entityWeakRef);
                        return (workItem) & 1;
                    }
                    localData = 0;
                    localDataNext = 0;
                    queryResultAlt = PlantGarlic.processChilibeanStepVariant14(target, Memory.readInt64(zombie, 8), "GarlicPlantfood Absolute");
                    workItem = queryResultAlt ^ 1;
                    if ((localData & 1) == 0) {
                        WeakRef.clear(entityWeakRefNext);
                        WeakRef.clear(entityWeakRef);
                        return (workItem) & 1;
                    }
                    Memory.release(localDataNext);
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRef);
                    return (workItem) & 1;
                }
            }
            workItem = 0;
        }
        return (workItem) & 1;
    }

    getEffect_PopAnim() {
        let queryResult = 0;
        let computedMetric = {};
        let resolvedEntity = 0, workItem = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0;
        let rtClass = Effect_PopAnim.getStaticClass(this);
        Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeInt32(allocatedBuffer, 32, StringUtils.packAscii("TACK"));
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468("POPANIM_EFFECTS_CHILIBEAN_GAS_ATTACK", entityWeakRef);
        workItem = queryResult;
        computedMetricNext = Memory.readFloat32(this.plant + 24);
        computedMetricAlt = Memory.readFloat32(this.plant + 28);
        computedMetricAux = Memory.readFloat32(this.plant + 32);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        computedMetricAlt = computedMetricAlt - computedMetricAux;
        Memory.writeFloat32(localData, (computedMetricNext + -65.0));
        Memory.writeFloat32(localDataAlt, (computedMetricAlt + -125.0));
        EffectPopAnim.setPosition3D(resolvedEntity, computedMetric, -1);
        let queryResultNext = this.plant.playHelpedBoostAnim();
        Memory.writeInt32(resolvedEntity, 28, (queryResultNext + 1));
        let queryResultAlt = EffectPopAnim.playEffectClip(resolvedEntity, "animation", 0);
        return queryResultAlt;
    }

    processGarlicStepFifth() {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0;
        let localData = 0, computedMetricNext = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localDataAlt = 0;
        computedMetricNext = Math.floor((Memory.readFloat32(this.plant + 24) + -200.0) * 0.015625);
        Memory.writeFloat64(localDataNext, 2.1219957954e-314);
        Board.queryEntitiesInGridRect(computedMetric, 2, computedMetricNext, 2.1219957954e-314, ((Memory.readFloat32(this.plant + 28) + -160.0) / 76.0), Memory.readFloat32(this.plant + 24), Memory.readFloat32(this.plant + 28));
        result = localData;
        if (localDataAlt != result) {
            workItem = 0;
            do {
                this.processGarlicSubsystem(Memory.readInt64(result + (workItem << 3)));
                result = localData;
                workItem = workItem + 1;
            } while (((localDataAlt - result) >> 3) > workItem);
        }
        if (result != 0) {
            localDataAlt = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    static processGarlicSubsystem(zombie, target) {
        let props = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, rtClass = 0, rtClassNext = 0, queryResultNext = 0;
        let queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRef = 0;
        let queryResult = PlantGarlic.processGarlicStepFourth(zombie);
        result = queryResult;
        workItem = zombie;
        workItemNext = target;
        stepGuard: {
            if ((result & 1) != 0) {
                PlantGarlic.processGarlicStepTertiary(result, target, entityWeakRef);
                props = PlantGarlic.getProps(zombie);
                Memory.writeBlock128(localData, Memory.readBlock128(props + 560));
                workItem = props;
                if ((entityWeakRef + 16) != (workItem + 560)) {
                    workItemAux = (((Memory.readUint8(workItem, 584)) & 1) != 0) ? Memory.readInt64(workItem, 600) : ((workItem + 584) + 1);
                    workItemExtra = (((Memory.readUint8(workItem, 584)) & 1) == 0) ? ((Memory.readUint8(workItem, 584)) >> 1) : Memory.readInt64(workItem, 592);
                    StringUtils.assign((entityWeakRef + 40), workItemAux, workItemExtra);
                    workItemFifth = (((Memory.readUint8(workItem, 608)) & 1) == 0) ? (workItem + 609) : Memory.readInt64(workItem, 624);
                    workItemSixth = (((Memory.readUint8(workItem, 608)) & 1) == 0) ? ((Memory.readUint8(workItem, 608)) >> 1) : Memory.readInt64(workItem, 616);
                    StringUtils.assign((entityWeakRef + 64), workItemFifth, workItemSixth);
                    workItemSeventh = (((Memory.readUint8(workItem, 632)) & 1) == 0) ? (workItem + 633) : Memory.readInt64(workItem, 648);
                    workItemEighth = (((Memory.readUint8(workItem, 632)) & 1) == 0) ? ((Memory.readUint8(workItem, 632)) >> 1) : Memory.readInt64(workItem, 640);
                    StringUtils.assign((entityWeakRef + 88), workItemSeventh, workItemEighth);
                }
                workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                if (Memory.readInt64(PlantGarlic.staticDescriptorPrimary) == 0) {
                    rtClass = RtClass.create();
                    Memory.writeInt64(workItemAlt, 1048, rtClass);
                    rtClassNext = GameSubSystem.getStaticClass();
                    rtClass.initializeRtClass("GarlicSubsystem", rtClassNext, GarlicSubsystem.createInstance);
                    PlantGarlic.registerReflectionVariant3();
                }
                queryResultNext = Board.spawnGridItemAtCell(workItem);
                PlantGarlic.processElectricCurrantStepSixth(queryResultNext, entityWeakRef);
                if ((localDataFifth & 1) != 0) break stepGuard;
                if ((localDataAux & 1) != 0) {
                    Memory.release(localDataExtra);
                    if ((localDataNext & 1) != 0) {
                    Memory.release(localDataAlt);
                    queryResultAlt = WeakRef.clear(entityWeakRef);
                    return queryResultAlt;
                    }
                    queryResultAlt = WeakRef.clear(entityWeakRef);
                    return queryResultAlt;
                }
                if ((localDataNext & 1) != 0) {
                    Memory.release(localDataAlt);
                }
                queryResultAlt = WeakRef.clear(entityWeakRef);
                result = queryResultAlt;
            }
            return result;
        }
        Memory.release(localDataSixth);
        if ((localDataAux & 1) == 0) {
            if ((localDataNext & 1) != 0) {
            Memory.release(localDataAlt);
            }
            queryResultAlt = WeakRef.clear(entityWeakRef);
            return queryResultAlt;
        }
        Memory.release(localDataExtra);
        if ((localDataNext & 1) != 0) {
            Memory.release(localDataAlt);
            queryResultAlt = WeakRef.clear(entityWeakRef);
            return queryResultAlt;
        }
        queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GarlicSubsystem", 56);
        }
    }

    static processElectricCurrantStepEighth(zombie, target) {
        let isMatch = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false;
        let workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = Engine.executeHelperVariant397(target);
        workItem = zombie;
        workItemNext = target;
        shouldJumpSecond = false;
        enterBranchThird = false;
        while (true) {
            if (!enterBranchThird && ((queryResult & 1) != 0)) {
                workItem = 0;
            } else {
                enterBranchFourth = Boolean(enterBranchThird);
                if (!enterBranchFourth) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (target + 8));
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                    workItemNext = Memory.readInt64(zombie, 16);
                    shouldJumpFirst = false;
                }
                if (!enterBranchFourth && (workItemNext == zombie.positionX)) {
                } else {
                    enterBranchThird = false;
                    isMatch = WeakRef.areEqual(entityWeakRef, workItemNext);
                    if ((isMatch & 1) == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        WeakRef.clear(entityWeakRef);
                        WeakRef.clear(entityWeakRefNext);
                        return workItemNext == 0;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    workItemNext = 0;
                    WeakRef.clear(entityWeakRef);
                    WeakRef.clear(entityWeakRefNext);
                    workItem = workItemNext == 0;
                }
            }
            if (!shouldJumpSecond) {
                return workItem;
            }
            workItemNext = workItemNext + 128;
            if (workItemNext == workItem.positionX) {
                workItemNext = 0;
                WeakRef.clear(entityWeakRef);
                WeakRef.clear(entityWeakRefNext);
                return workItemNext == 0;
            }
            enterBranchThird = true; continue;
            break;
        }
    }

    static processPharaoh(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        let entityWeakRef = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, zombie, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemAlt = zombie;
        resolvedEntity = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                computedMetric = queryResultAlt;
                if (computedMetric != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(computedMetric, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRef);
        resolvedEntity = WeakRef.resolve(resolvedEntity + 160);
        let workItemAux = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
        workItem = resolvedEntity + 8;
        workItemNext = Memory.readUint8(resolvedEntity, 8);
        if (workItemAux == 7) {
            queryResultExtra = Memory.compare(((((workItemNext) & 1) != 0) ? resolvedEntity.positionX : (workItem + 1)), "pharaoh", 7);
            if (queryResultExtra == 0) {
                resolvedEntity = WeakRef.resolve(zombie);
                computedMetric = Memory.readFloat32(workItemAlt, 128) > 0.0;
                return computedMetric;
            }
        }
        return 0;
    }

    static processElectricCurrantStepVariant28(zombie, target) {
        let queryResult = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, workItemNext = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        workItemNext = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(result, 8) != Memory.readInt64(result)) {
            entityWeakRef = Memory.readInt64(target, 8);
            do {
                WeakRef.initEmpty(entityWeakRef - 128);
                WeakRef.copyAssign((entityWeakRef - 128), (workItemNext - 128));
                Memory.writeInt32(entityWeakRef - 120, (Memory.readInt32(workItemNext - 120)));
                queryResult = PlantGarlic.processElectricCurrantStepVariant30((entityWeakRef - 112), (workItemNext - 112));
                Memory.writeInt64(entityWeakRef - 8, Memory.readInt64(workItemNext - 8));
                Memory.writeInt64(target, 8, (Memory.readInt64(target, 8) - 128));
                result = queryResult;
                entityWeakRef = Memory.readInt64(target, 8) - 128;
                workItemNext = workItemNext - 128;
            } while (workItem != workItemNext);
            workItem = Memory.readInt64(zombie);
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(target, 8, workItem);
            Memory.writeInt64(zombie, 8, Memory.readInt64(target, 16));
            Memory.writeInt64(target, 16, Memory.readInt64(zombie, 8));
            Memory.writeInt64(zombie, 16, target.positionX);
            Memory.writeInt64(target, 24, Memory.readInt64(zombie, 16));
            Memory.writeInt64(target, Memory.readInt64(target, 8));
            return result;
        }
        entityWeakRef = Memory.readInt64(target, 8);
        Memory.writeInt64(zombie, entityWeakRef);
        Memory.writeInt64(target, 8, workItem);
        Memory.writeInt64(zombie, 8, Memory.readInt64(target, 16));
        Memory.writeInt64(target, 16, Memory.readInt64(zombie, 8));
        Memory.writeInt64(zombie, 16, target.positionX);
        Memory.writeInt64(target, 24, Memory.readInt64(zombie, 16));
        Memory.writeInt64(target, Memory.readInt64(target, 8));
        return result;
    }

    static processElectricCurrantStepVariant29(zombie) {
        let enterBranchFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let result = 0, entityWeakRef = 0, workItem = 0, workItemNext = 0;
        workItem = Memory.readInt64(zombie, 8);
        do {
            workItemNext = Memory.readInt64(zombie, 16);
            shouldJumpSeventh = false;
            if (workItemNext != workItem) {
                Memory.writeInt64(zombie, 16, (workItemNext - 128));
                entityWeakRef = workItemNext - 128;
                shouldJumpFifth = false;
                stepGuard: {
                    enterBranchFirst = false;
                    shouldJumpFourth = false;
                    while (true) {
                        shouldJumpThird = false;
                        if (enterBranchFirst || (((Memory.readUint8(workItemNext - 40)) & 1) == 0)) {
                            if (!enterBranchFirst) {
                                if (((Memory.readUint8(workItemNext - 64)) & 1) != 0) break stepGuard;
                            }
                            enterBranchFirst = false;
                            shouldJumpSecond = false;
                            if (((Memory.readUint8(workItemNext - 88)) & 1) == 0) {
                                WeakRef.clear(entityWeakRef);
                                shouldJumpSecond = true;
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                Memory.release(Memory.readInt64(workItemNext - 72));
                                WeakRef.clear(entityWeakRef);
                                shouldJumpThird = true;
                            }
                        }
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                            break;
                        }
                        Memory.release(Memory.readInt64(workItemNext - 24));
                        if (((Memory.readUint8(workItemNext - 64)) & 1) == 0) {
                            enterBranchFirst = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    Memory.release(Memory.readInt64(workItemNext - 48));
                    shouldJumpSixth = false;
                    if (((Memory.readUint8(workItemNext - 88)) & 1) == 0) {
                        WeakRef.clear(entityWeakRef);
                        shouldJumpSixth = true;
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        Memory.release(Memory.readInt64(workItemNext - 72));
                        WeakRef.clear(entityWeakRef);
                        shouldJumpSeventh = true;
                    }
                }
            }
        } while (shouldJumpSeventh);
        result = Memory.readInt64(zombie);
        if (result != 0) {
            return Memory.release(result);
        }
        return result;
    }

    static processElectricCurrantStepVariant30(zombie, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        Memory.writeInt32(zombie, 16, (Memory.readInt32(target, 16)));
        Memory.writeBlock128(zombie, Memory.readBlock128(target));
        Memory.writeInt64((zombie + 24), 0);
        Memory.writeInt64(zombie, 32, 0);
        Memory.writeInt64(zombie, 40, 0);
        result = zombie;
        workItem = target + 24;
        workItemNext = zombie + 24;
        shouldJumpFifth = false;
        shouldJumpStep10 = false;
        stepGuardThird: {
            shouldJumpFourth = false;
            shouldJumpStep9 = false;
            stepGuardSecond: {
                shouldJumpThird = false;
                shouldJumpEighth = false;
                stepGuard: {
                    shouldJumpSeventh = false;
                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                        Memory.writeInt64(zombie, 16, Memory.readInt64(workItem, 16));
                        Memory.writeBlock128(zombie, Memory.readBlock128(workItem));
                    } else {
                        workItemAlt = target.positionZ;
                        if (workItemAlt >= -16) break stepGuard;
                        workItemAux = target.gridCol;
                        shouldJumpSixth = false;
                        if (workItemAlt < 23) {
                            Memory.writeUint8(zombie, (workItemAlt << 1));
                            workItemExtra = zombie + 1;
                            if (workItemAlt != 0) {
                                shouldJumpSixth = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                            Memory.writeInt64(zombie, 32, workItemAlt);
                            Memory.writeInt64(zombie, 40, allocatedBuffer);
                            Memory.writeInt64(zombie, 24, (((workItemAlt + 16) & 18446744073709551600) | 1));
                            workItemExtra = allocatedBuffer;
                            queryResult = Memory.copy(workItemExtra, workItemAux, workItemAlt);
                            result = queryResult;
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                        if (!shouldJumpSeventh) {
                            Memory.writeUint8(workItemExtra + workItemAlt, 0);
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        Memory.writeInt64((zombie + 48), 0);
                        Memory.writeInt64((zombie + 48) + 8, 0);
                        Memory.writeInt64((zombie + 48) + 16, 0);
                        workItem = target + 48;
                        workItemAlt = zombie + 48;
                        shouldJumpSecond = false;
                        if (((Memory.readUint8(workItem)) & 1) == 0) {
                            Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItem, 16));
                            Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItem));
                        } else {
                            workItemAux = target.velocityX;
                            if (workItemAux >= -16) break stepGuardSecond;
                            workItemExtra = target.velocityZ;
                            shouldJumpFirst = false;
                            if (workItemAux < 23) {
                                Memory.writeUint8(workItemAlt, (workItemAux << 1));
                                workItemFifth = workItemAlt + 1;
                                if (workItemAux != 0) {
                                    shouldJumpFirst = true;
                                }
                            } else {
                                allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                Memory.writeInt64(zombie, 56, workItemAux);
                                Memory.writeInt64(zombie, 64, allocatedBufferNext);
                                Memory.writeInt64(zombie, 48, (((workItemAux + 16) & 18446744073709551600) | 1));
                                workItemFifth = allocatedBufferNext;
                                queryResultNext = Memory.copy(workItemFifth, workItemExtra, workItemAux);
                                result = queryResultNext;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                Memory.writeUint8(workItemFifth + workItemAux, 0);
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            Memory.writeInt64((zombie + 72), 0);
                            Memory.writeInt64((zombie + 72) + 8, 0);
                            Memory.writeInt64((zombie + 72) + 16, 0);
                            workItem = target + 72;
                            workItemAux = zombie + 72;
                            if (((Memory.readUint8(workItem)) & 1) == 0) {
                                Memory.writeInt64(workItemAux, 16, Memory.readInt64(workItem, 16));
                                Memory.writeBlock128(workItemAux, Memory.readBlock128(workItem));
                            } else {
                                workItemExtra = Memory.readInt64(target, 80);
                                if (workItemExtra >= -16) break stepGuardThird;
                                workItemFifth = target.renderScale;
                                if (workItemExtra < 23) {
                                    Memory.writeUint8(workItemAux, (workItemExtra << 1));
                                    workItemAux = workItemAux + 1;
                                    if (workItemExtra != 0) {
                                        queryResultAlt = Memory.copy(workItemAux, workItemFifth, workItemExtra);
                                        result = queryResultAlt;
                                        Memory.writeUint8(workItemAux + workItemExtra, 0);
                                        Memory.writeUint8(zombie, 96, (target.facingDirection));
                                        return result;
                                    }
                                    Memory.writeUint8(workItemAux + workItemExtra, 0);
                                    Memory.writeUint8(zombie, 96, (target.facingDirection));
                                    return result;
                                }
                                allocatedBufferAlt = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                                Memory.writeInt64(zombie, 80, workItemExtra);
                                Memory.writeInt64(zombie, 88, allocatedBufferAlt);
                                Memory.writeInt64(zombie, 72, (((workItemExtra + 16) & 18446744073709551600) | 1));
                                workItemAux = allocatedBufferAlt;
                                queryResultAlt = Memory.copy(workItemAux, workItemFifth, workItemExtra);
                                result = queryResultAlt;
                                Memory.writeUint8(workItemAux + workItemExtra, 0);
                            }
                            Memory.writeUint8(zombie, 96, (target.facingDirection));
                            return result;
                        }
                    }
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        RuntimeError.throwLengthError(zombie);
                    }
                }
            }
            if (shouldJumpStep9) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    RuntimeError.throwLengthError(workItemAlt);
                }
            }
        }
        RuntimeError.throwLengthError(workItemAux);
    }

    static processElectricCurrantStepVariant32(zombie, target) {
        let workItemSixth = 0, workItemSeventh = 0, queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, entityWeakRef = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 7) + 1;
        workItemNext = Memory.readInt64(zombie);
        workItemAux = target;
        workItemExtra = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 7;
        if ((workItem >> 57) == 0) {
            workItemSixth = ((Memory.readInt64(zombie, 16) - workItemNext) >> 7) >= (72057594037927935);
            workItemSeventh = workItemNext;
            workItemNext = zombie + 16;
            workItemAlt = Memory.readInt64(zombie, 16) - workItemSeventh;
            stepGuard: {
                if (!workItemSixth) {
                    localDataNext = 0;
                    localDataAlt = workItemNext;
                    workItemFifth = ((workItemAlt >> 6) < workItem) ? workItem : (workItemAlt >> 6);
                    if (workItemFifth == 0) {
                        entityWeakRef = 0;
                        WeakRef.initEmpty(entityWeakRef + (workItemExtra << 7));
                        WeakRef.copyAssign((entityWeakRef + (workItemExtra << 7)), target);
                        Memory.writeInt32((entityWeakRef + (workItemExtra << 7)) + 8, (Memory.readInt32(target, 8)));
                        PlantGarlic.processElectricCurrantStepVariant30(((entityWeakRef + (workItemExtra << 7)) + 16), (target + 16));
                        Memory.writeInt64((entityWeakRef + (workItemExtra << 7)) + 120, Memory.readInt64(target, 120));
                        localData = localData + 128;
                        PlantGarlic.processElectricCurrantStepVariant28(zombie, computedMetric);
                        queryResult = PlantGarlic.processElectricCurrantStepVariant29(computedMetric);
                        return queryResult;
                    }
                    if ((workItemFifth >> 57) == 0) break stepGuard;
                    queryResultNext = RuntimeError.allocate(16);
                    RuntimeError.initLogicError(queryResultNext, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                    Memory.writeInt64(queryResultNext, (St12length_error.ClassDescriptor + 16));
                    RuntimeError.raise(queryResultNext, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                }
                localDataNext = 0;
                localDataAlt = workItemNext;
                workItemFifth = 144115188075855871;
            }
            allocatedBuffer = Memory.allocate(workItemFifth << 7);
            entityWeakRef = allocatedBuffer;
            WeakRef.initEmpty(entityWeakRef + (workItemExtra << 7));
            WeakRef.copyAssign((entityWeakRef + (workItemExtra << 7)), target);
            Memory.writeInt32((entityWeakRef + (workItemExtra << 7)) + 8, (Memory.readInt32(target, 8)));
            PlantGarlic.processElectricCurrantStepVariant30(((entityWeakRef + (workItemExtra << 7)) + 16), (target + 16));
            Memory.writeInt64((entityWeakRef + (workItemExtra << 7)) + 120, Memory.readInt64(target, 120));
            localData = localData + 128;
            PlantGarlic.processElectricCurrantStepVariant28(zombie, computedMetric);
            queryResult = PlantGarlic.processElectricCurrantStepVariant29(computedMetric);
            return queryResult;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processCactusStepFourth(zombie, target) {
        let workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultNext = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, targetX = 0;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target + 160);
        workItemFifth = Memory.readInt64(zombie, 16);
        targetX = zombie.positionX;
        if (targetX != workItemFifth) {
            workItemSixth = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSixth;
            workItemExtra = workItemSeventh;
            do {
                workItemEighth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemEighth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                                return workItemNinth;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        if (workItemAux == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                        queryResultNext = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultNext == 0) {
                            workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
                            return workItemNinth;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != targetX);
        }
        workItemNinth = ((Memory.readInt32(zombie, 8)) == 0) ? (targetX == workItemFifth) : (targetX != workItemFifth);
        return workItemNinth;
    }

}
