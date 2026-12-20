/**
 * PlantStrawburst extends PlantFramework
 * Hierarchy: PlantStrawburst -> PlantFramework -> RtObject
 */
"use strict";

export class PlantStrawburst extends PlantFramework {
    constructor() {
        super();
        this.nextGrowthTime = null;
        this.currentGrowthStage = null;
        this.hitRowBelow = false;
        this.needsTouchInitialization = true;
    }

    getRtClass() {
        if (!PlantStrawburst._cachedRtClass) {
            PlantStrawburst._cachedRtClass = RtClass.create("PlantStrawburst", PlantFramework.getStaticClass());
            PlantStrawburst.registerReflection();
        }
        return PlantStrawburst._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let animRig = 0, animRigNext = 0, queryResult = 0;
        let result = 0, workItem = 0;
        let localData = 0;
        this.processStrawburstStep();
        result = this.plant;
        workItem = this;
        if ((Memory.readInt32(result, 156)) != 1) {
            Memory.writeInt32(result, 156, 1);
            animRig = Plant.getAnimRig(result);
            animRig.playWalkAnim();
            animRigNext = Plant.getAnimRig(this.plant);
            Engine.executeHelperVariant776(localData, 1);
            queryResult = Engine.executeHelperVariant301(animRigNext, localData);
            result = queryResult;
        }
        return result;
    }

    getPlantHitOffset() {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        super.getPlantHitOffset();
        let animRig = Plant.getAnimRig(this.plant);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, PlantStrawburst.staticDescriptorPrimary));
        localDataNext = Sexy_Delegate1_float.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantStrawburst.staticDescriptorPrimary));
        localDataAux = Sexy_Delegate1_float.ClassDescriptor;
        let queryResult = PlantStrawburst.processButtercupStep(animRig, localDataNext, localDataAux);
        return queryResult;
    }

    executeMeleeOrSpecialAction() {
        let computedMetricAux = 0, queryResult = 0, queryResultNext = 0, animRig = 0, queryResultAlt = 0, queryResultAux = 0, animRigNext = 0, workItemAux = 0, allocatedBuffer = 0, computedMetricExtra = 0;
        let computedMetricFifth = 0, computedMetricSixth = 0, queryResultExtra = 0, queryResultFifth = 0, animRigAlt = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, timeMgrNext = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0;
        result = this;
        workItem = (Memory.readInt32(this.plant + 156)) - 1;
        workItemNext = this;
        timeMgr = this.plant;
        stepGuardSecond: {
            stepGuard: {
                if (((Memory.readInt32(result.plant + 156)) - 1) <= 11) {
                    computedMetricAux = Memory.readInt32(PlantStrawburst.staticDescriptorPrimary + (workItem << 2)) + PlantStrawburst.staticDescriptorPrimary;
                    if (!(computedMetricAux == 0)) {
                        if ((computedMetricAux == 1) || (computedMetricAux == 2) || (computedMetricAux == 3) || (computedMetricAux == 4) || (computedMetricAux == 5) || (computedMetricAux == 6) || (computedMetricAux == 7) || (computedMetricAux == 8)) return result;
                        if (computedMetricAux == 9) {
                            Plant.getAnimRig(timeMgr);
                            queryResult = Engine.executeHelperVariant292();
                            result = queryResult;
                            if ((result & 1) == 0) {
                            queryResultNext = this.getAsPlantAnimRig_Strawburst();
                            return queryResultNext;
                            }
                            return result;
                        }
                        if (computedMetricAux == 10) break stepGuard;
                        if (computedMetricAux == 11) break stepGuardSecond;
                        return result;
                    }
                    animRig = Plant.getAnimRig(timeMgr);
                    Engine.executeHelperVariant776(localData, 1);
                    Engine.executeHelperVariant301(animRig, localData);
                    result = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
                    if ((Memory.readInt32(result, 224)) == 5) {
                        queryResultAlt = PlantStrawburst.processPuffshroomStep();
                        result = queryResultAlt;
                        if ((result & 1) == 0) {
                            timeMgr = TimeManager.getInstance();
                            if (timeMgr.curTime > this.nextGrowthTime) {
                                queryResultAux = this.processStrawburstStepFourth();
                                result = queryResultAux;
                            }
                        }
                    }
                }
                return result;
            }
            timeMgrNext = TimeManager.getInstance();
            if (timeMgrNext.curTime > Memory.readFloat32(timeMgr, 204)) {
                animRigNext = Plant.getAnimRig(timeMgr);
                Engine.executeHelperVariant776(localData, 1);
                Engine.executeHelperVariant301(animRigNext, localData);
                queryResultNext = this.getAsPlantAnimRig_Strawburst();
                return queryResultNext;
            }
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (timeMgr + 312));
            timeMgr = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            workItemAux = timeMgr;
            timeMgr = Memory.readInt64(workItemAlt, 16);
            timeMgrNext = Memory.readInt64(workItemAux, 152);
            computedMetricNext = Memory.readFloat32(this.plant + 204);
            if (timeMgr == 0) {
                allocatedBuffer = Memory.allocate(104);
                Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                timeMgr = allocatedBuffer;
            }
            computedMetricExtra = (1.0 - ((computedMetricNext - timeMgr.curTime) / timeMgrNext.deltaTime)) * (1.0 - ((computedMetricNext - timeMgr.curTime) / timeMgrNext.deltaTime));
            computedMetricFifth = (1.0 - ((computedMetricNext - timeMgr.curTime) / timeMgrNext.deltaTime)) * ((1.0 - ((computedMetricNext - timeMgr.curTime) / timeMgrNext.deltaTime)) * computedMetricExtra);
            computedMetricSixth = Math.cos(((((computedMetricFifth + computedMetricFifth) * 3.1415927) * 20.0) + 3.1415927), 20.0, 3.1415927);
            computedMetric = (computedMetricSixth + 1.0) * 0.5;
            computedMetricAlt = 1.0;
            if (computedMetric > 0.0) {
                if (computedMetric >= computedMetricAlt) {
                    timeMgr = 255;
                    Engine.executeHelperVariant772(localData);
                    localData = timeMgr;
                    Plant.getAnimRig(this.plant);
                    queryResultExtra = Engine.executeHelperVariant301();
                    return queryResultExtra;
                }
                queryResultFifth = DamageInfo.setDamageFlags(1);
                timeMgr = ((queryResultFifth * 0.6) + 0.4) * 255.0;
                Engine.executeHelperVariant772(localData);
                localData = timeMgr;
                Plant.getAnimRig(this.plant);
                queryResultExtra = Engine.executeHelperVariant301();
                return queryResultExtra;
            }
            timeMgr = 102;
            Engine.executeHelperVariant772(localData);
            localData = timeMgr;
            Plant.getAnimRig(this.plant);
            queryResultExtra = Engine.executeHelperVariant301();
            return queryResultExtra;
            if ((result & 1) == 0) {
                queryResultNext = this.getAsPlantAnimRig_Strawburst();
                return queryResultNext;
            }
            return result;
        }
        Plant.getAnimRig(timeMgr);
        let queryResultSixth = Engine.executeHelperVariant292();
        result = queryResultSixth;
        if ((result & 1) == 0) {
            this.processStrawburstStep();
            result = this.plant;
            if ((Memory.readInt32(result, 156)) != 1) {
                Memory.writeInt32(result, 156, 1);
                animRigAlt = Plant.getAnimRig(result);
                animRigAlt.playWalkAnim();
                Plant.getAnimRig(this.plant);
                Engine.executeHelperVariant776(localData, 1);
                queryResultExtra = Engine.executeHelperVariant301();
                return queryResultExtra;
            }
        }
        return result;
    }

    canActivatePlantFood() {
        return 1;
    }

    activatePlantFood() {
        let result = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        super.activatePlantFood();
        BoardEntity.playSound(this.plant, entityWeakRef, 0.0);
        let queryResult = PlantStrawburst.processEscapeRootStepSecondary(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), "strawburst_plantfood", 0, 0);
        workItemNext = queryResult;
        if (workItemNext != 0) {
            workItemNext = rt_dynamic_cast<EffectObject_StrawburstPlantfood>workItemNext;
        }
        let queryResultNext = BoardEntity.computeRenderOrder(412000, 2, 0);
        Memory.writeInt32(workItemNext, 28, queryResultNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        PlantStrawburst.getPlant(workItemNext, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        result = queryResultAlt;
        workItem = this.plant;
        if ((Memory.readInt32(workItem, 156)) != 5) {
            Memory.writeInt32(workItem, 156, 5);
        }
        return result;
    }

    finishPlantFood() {
        let animRig = 0, animRigNext = 0, queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0;
        super.finishPlantFood();
        let queryResult = this.processStrawburstStepFifth();
        WeakRef.initFromObject(entityWeakRef, 0);
        localData = 0;
        localDataNext = 0;
        this.processStrawburstStepSecondary(queryResult, entityWeakRef);
        workItem = this;
        WeakRef.clear(entityWeakRef);
        result = this.plant;
        if ((Memory.readInt32(result, 156)) != 1) {
            Memory.writeInt32(result, 156, 1);
            animRig = Plant.getAnimRig(result);
            animRig.playWalkAnim();
            animRigNext = Plant.getAnimRig(this.plant);
            Engine.executeHelperVariant776(computedMetric, 1);
            queryResultNext = Engine.executeHelperVariant301(animRigNext, computedMetric);
            result = queryResultNext;
        }
        return result;
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let workItemNext = 0;
        let result = 0, workItem = 0;
        workItemNext = arm64_sub_nzcv32((Memory.readInt32(this.plant + 156)), 13);
        workItemNext = ((workItemNext & 4) == 0) ? arm64_sub_nzcv32((Memory.readInt32(this.plant + 156)), 1) : 4;
        result = this;
        workItem = damageInfo;
        if ((workItemNext & 4) != 0) {
            if (((Memory.readUint8(workItem, 16)) & 1) != 0) {
                PlantStrawburst.processStrawburstStepSixth(result, 1);
                Memory.writeInt64(outResult, 0);
                Memory.writeInt32(outResult, 8, 0);
                return Memory.fill((outResult + 16), 0, 108);
            }
            PlantStrawburst.getAsPlantAnimRig_Strawburst(result, 13);
            Memory.writeInt64(outResult, 0);
            Memory.writeInt32(outResult, 8, 0);
            return Memory.fill((outResult + 16), 0, 108);
        }
        return DamageInfo.initialize(outResult);
    }

    getEffectiveAttackDamage() {
        let workItem = 0;
        let result = 0;
        workItem = arm64_sub_nzcv32((Memory.readInt32(this.plant + 156)), 13);
        workItem = ((workItem & 4) == 0) ? arm64_sub_nzcv32((Memory.readInt32(this.plant + 156)), 1) : 4;
        result = this;
        if ((workItem & 4) != 0) {
            return PlantStrawburst.getAsPlantAnimRig_Strawburst(result, 13);
        }
        return PlantFramework.prototype.getEffectiveAttackDamage.call();
    }

    onSpecialAnimCue(target) {
        let workItemAlt = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0;
        workItem = target;
        if ((Memory.readInt32(this.plant + 156)) == 13) {
            workItemAlt = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemNext = Memory.readUint8(workItem);
            if (workItemAlt == 10) {
                queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
                if (queryResult == 0) {
                    this.processStrawburstStepSixth(0);
                    return 1;
                }
            }
        }
        return 0;
    }

    handleVirtualFrameworkStepFifth() {
        return Engine.executeHelperVariant574(this.plant, 34359738368, 0);
    }

    handleVirtualFrameworkStepVariant14() {
        let queryResultNext = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantStrawburst.staticDescriptorPrimary));
        entityWeakRefNext = Sexy_Delegate0.ClassDescriptor;
        let queryResult = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot18, entityWeakRefNext);
        result = queryResult;
        workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        if (workItem != 0) {
            if (this.needsTouchInitialization != 0) {
                Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, PlantStrawburst.staticDescriptorSecondary));
                localDataNext = Sexy_Delegate1wRet_bool_Sexy_Touch_const.ClassDescriptor;
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, PlantStrawburst.staticDescriptorTertiary));
                localDataExtra = computedMetric + 16;
                Engine.executeHelperVariant343(workItem, localDataNext, 2, entityWeakRef, localDataExtra);
                WeakRef.clear(entityWeakRef);
                queryResultNext = WeakRef.clear(entityWeakRefNext);
                result = queryResultNext;
            }
        }
        return result;
    }

    handleVirtualFrameworkStepVariant15() {
        let queryResult = 0;
        let result = 0;
        Engine.executeHelperVariant259(engine.messageRouter, this);
        result = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        if (result != 0) {
            if (this.needsTouchInitialization != 0) {
                queryResult = Engine.executeHelperVariant362(result, this);
                this.needsTouchInitialization = 0;
                result = queryResult;
            }
        }
        return result;
    }

    static processButtercupStep(zombie, target, context) {
        Memory.writeBlock128((zombie + 684), Memory.readBlock128(target + 20));
        Memory.writeBlock128(zombie + 672, Memory.readBlock128(target + 8));
        Memory.writeInt64(zombie, 704, target.gridCol);
        Memory.writeBlock128((zombie + 732), Memory.readBlock128(context + 20));
        Memory.writeBlock128(zombie + 720, Memory.readBlock128(context + 8));
        Memory.writeInt64(zombie, 752, context.gridCol);
        return;
    }

    static processEscapeRootStep(zombie, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = zombie;
            workItemExtra = (((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1);
            workItemFifth = workItemEighth;
            do {
                workItemNinth = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                workItemNext = workItemSixth + 32;
                computedMetric = workItemSixth.positionZ;
                workItemSeventh = workItemNinth;
                stepGuard: {
                    if (((workItemFifth < workItemSeventh) ? workItemFifth : workItemSeventh) != 0) {
                        queryResult = Memory.compare(((((computedMetric) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNext + 1)), workItemExtra);
                        result = queryResult;
                        if (result != 0) break stepGuard;
                    }
                    result = (workItemSeventh >= workItemFifth) ? (workItemFifth < workItemSeventh) : (~0);
                }
                workItemAux = ((result) < 0) ? workItemAux : workItemSixth;
                workItemSixth = Memory.readInt64(((result) < 0) ? (workItemSixth + 8) : workItemSixth);
            } while (workItemSixth != 0);
            if (workItemAux != zombie) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return zombie;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return zombie;
    }

    static processEscapeRootStepSecondary(target, context, options) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = options;
        workItemNext = context;
        workItemAlt = target;
        typeDirectory = Memory.readInt64(PlantStrawburst.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getEffectObjectTypeDirectory();
        let queryResult = PlantStrawburst.processEscapeRootStep((typeDirectory + 8), target);
        workItemAlt = queryResult;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRefNext);
        let queryResultNext = WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultAlt = PlantStrawburst.processEscapeRootStepTertiary(queryResultNext, entityWeakRefNext, (workItemNext), (workItem), 0);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static processEscapeRootStepTertiary(target, context, options) {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0;
        workItemNext = options;
        workItemAlt = context;
        workItemAux = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        workItem = workItemAux + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResultNext = Engine.executeHelperVariant819();
        let queryResultAlt = Board.createBoardEffect(queryResultNext, 74, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        PlantStrawburst.processPopAnimRig(queryResultAlt, entityWeakRef, (workItemAlt), (workItemNext), (resolvedEntity));
        WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static processPuffshroomStep(zombie) {
        return Memory.readUint8(zombie, 778);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("StrawburstProps", 528);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantStrawburst", 40);
        }
    }

    processStrawburstStep() {
        let entityWeakRef = {};
        let localData = 0, localDataNext = 0;
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localData = 0;
        this.processStrawburstStepSecondary(0, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = this.processStrawburstStepTertiary(0);
        return queryResult;
    }

    getAsPlantAnimRig_Strawburst(targetPlant) {
        let animRig = 0, animRigNext = 0, queryResult = 0, animRigAlt = 0, animRigAux = 0, animRigExtra = 0, queryResultNext = 0, queryResultAlt = 0, workItemFifth = 0, allocatedBuffer = 0;
        let queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        result = this.plant;
        workItem = targetPlant;
        workItemAlt = this;
        if ((Memory.readInt32(result, 156)) == workItem) {
            return result;
        }
        Memory.writeInt32(result, 156, (workItem));
        workItemNext = (workItem) - 1;
        if (workItemNext > 12) return result;
        let computedMetric = Memory.readInt32(PlantStrawburst.staticDescriptorPrimary + (workItemNext << 2)) + PlantStrawburst.staticDescriptorPrimary;
        if (computedMetric == 0) {
            animRig = Plant.getAnimRig();
            animRig.playWalkAnim();
            animRigNext = Plant.getAnimRig(this.plant);
            Engine.executeHelperVariant776(localDataExtra, 1);
            queryResult = Engine.executeHelperVariant301(animRigNext, localDataExtra);
            return queryResult;
        }
        if ((computedMetric == 1) || (computedMetric == 2) || (computedMetric == 3) || (computedMetric == 4) || (computedMetric == 5) || (computedMetric == 6) || (computedMetric == 7) || (computedMetric == 8) || (computedMetric == 9)) return result;
        stepGuard: {
            if (!(computedMetric == 10)) {
                if (!(computedMetric == 11)) {
                    if (computedMetric == 12) break stepGuard;
                    return result;
                }
                animRigAlt = Plant.getAnimRig();
                typeDirectory = animRigAlt;
                if (typeDirectory != 0) {
                    typeDirectory = rt_dynamic_cast<PlantAnimRig_Strawburst>typeDirectory;
                }
                WeakRef.initFromObject(entityWeakRefExtra, 0);
                localDataAlt = 0;
                localDataAux = 0;
                PlantStrawburst.processStage1Spawn(typeDirectory, entityWeakRefExtra);
                WeakRef.clear(entityWeakRefExtra);
                animRigAux = Plant.getAnimRig(this.plant);
                result = animRigAux;
                if ((Memory.readInt32(result, 588)) == 14) return result;
                Memory.writeFloat64((result + 588), 7e-323);
                return result;
            }
            animRigExtra = Plant.getAnimRig();
            typeDirectory = animRigExtra;
            if (typeDirectory != 0) {
                typeDirectory = rt_dynamic_cast<PlantAnimRig_Strawburst>typeDirectory;
            }
            localData = 0;
            localDataNext = 0;
            localData = 30;
            localDataFifth = 0;
            localDataSixth = 0;
            localDataNext = Memory.readInt64("stage1_cooldown" + 7);
            localDataExtra = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            queryResultNext = PopAnimRig.playClipWithCallback(typeDirectory, "stage1_cooldown", 0, localDataExtra);
            workItemAux = queryResultNext;
            if ((workItemAux) != -1) {
                if ((Memory.readInt32(typeDirectory, 588)) != 14) {
                    Memory.writeFloat64((typeDirectory + 588), 7e-323);
                }
            }
            typeDirectory = WeakRef.resolve(this.plant.propertySheet);
            queryResultAlt = WeakRef.clear(entityWeakRefNext);
            result = queryResultAlt;
            workItemFifth = typeDirectory;
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            workItemAux = Memory.readInt64(workItemFifth, 152);
            if (typeDirectory == 0) {
                allocatedBuffer = Memory.allocate(104);
                queryResultAux = Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemExtra, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                result = queryResultAux;
                typeDirectory = allocatedBuffer;
            }
            Memory.writeFloat32(this.plant + 204, (typeDirectory.entityFlags + workItemAux.gridCol));
            return result;
        }
        let animRigFifth = Plant.getAnimRig();
        typeDirectory = animRigFifth;
        if (typeDirectory != 0) {
            typeDirectory = rt_dynamic_cast<PlantAnimRig_Strawburst>typeDirectory;
        }
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, this.plant.thisPtr);
        WeakRef.copy(entityWeakRef, entityWeakRefAux);
        localDataExtra = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        localDataExtra = 42;
        Memory.writeBlock128(localDataExtra + 1, Memory.readBlock128("onAnimStoppedCallback"));
        Memory.writeInt64(localDataExtra, 14, Memory.readInt64("onAnimStoppedCallback" + 13));
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRef, localDataExtra, localDataExtra);
        PlantStrawburst.processStrawburstStepSeventh(typeDirectory, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRefAux);
        return queryResultExtra;
    }

    processStrawburstStepSecondary(target, context) {
        let queryResultNext = 0, allocatedBuffer = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, targetX = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = this.processStrawburstStepFifth();
        let workItemFifth = (queryResult > target) ? target : queryResult;
        this.currentGrowthStage = workItemFifth & (~(workItemFifth >> 31));
        let animRig = Plant.getAnimRig(this.plant);
        WeakRef.copy(entityWeakRef, context);
        localData = 0;
        localDataAux = 0;
        result = entityWeakRef + 8;
        workItem = context + 8;
        workItemNext = this.currentGrowthStage;
        workItemAlt = animRig;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAux = Memory.readInt64(context, 16);
                if (workItemAux >= -16) break stepGuard;
                targetX = context.positionX;
                if (workItemAux < 23) {
                    localDataAux = workItemAux << 1;
                    workItemExtra = result + 1;
                    if (workItemAux != 0) {
                        Memory.copy(workItemExtra, targetX, workItemAux);
                        Memory.writeUint8(workItemExtra + workItemAux, 0);
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(context + 52));
                        Memory.writeBlock128(localDataNext, Memory.readBlock128(context + 40));
                        PlantStrawburst.processGrowthAnimComplete(workItemAlt, (workItemNext), entityWeakRef);
                        queryResultNext = WeakRef.clear(entityWeakRef);
                        return queryResultNext;
                    }
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(context + 52));
                    Memory.writeBlock128(localDataNext, Memory.readBlock128(context + 40));
                    PlantStrawburst.processGrowthAnimComplete(workItemAlt, (workItemNext), entityWeakRef);
                    queryResultNext = WeakRef.clear(entityWeakRef);
                    return queryResultNext;
                }
                allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                localDataAux = ((workItemAux + 16) & 18446744073709551600) | 1;
                workItemExtra = allocatedBuffer;
                Memory.copy(workItemExtra, targetX, workItemAux);
                Memory.writeUint8(workItemExtra + workItemAux, 0);
            }
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(context + 52));
            Memory.writeBlock128(localDataNext, Memory.readBlock128(context + 40));
            PlantStrawburst.processGrowthAnimComplete(workItemAlt, (workItemNext), entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRef);
            return queryResultNext;
        }
        RuntimeError.throwLengthError();
    }

    static processStrawburstStepTertiary(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, isMatch = 0, workItemNext = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResult = 0;
        let entityWeakRefExtra = 0;
        let result = 0, timeMgr = 0, resolvedEntity = 0, workItem = 0;
        let currentTime = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        resolvedEntity = queryResult;
        timeMgr = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        Engine.executeHelperVariant412((resolvedEntity + 176), 9, entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        workItem = timeMgr;
        if (((resolvedEntity.maxBaseHealth - resolvedEntity.velocityZ) >> 2) > workItem) {
            queryResultNext = PlantStrawburst.processStrawburstStepFifth(zombie);
            WeakRef.clear(entityWeakRefNext);
            queryResultAlt = WeakRef.clear(entityWeakRef);
            result = queryResultAlt;
            if (queryResultNext == (Memory.readInt32(zombie, 20))) {
                Memory.writeInt32(zombie, 16, Number.MAX_VALUE);
                return result;
            }
            timeMgr = TimeManager.getInstance();
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, (Memory.readInt64(zombie, 8) + 312));
            queryResultAux = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultAux, entityWeakRefExtra, entityWeakRefAlt);
            isMatch = WeakRef.isNull(entityWeakRefAlt);
            workItemNext = timeMgr;
            timeMgr = queryResultAux;
            currentTime = workItemNext.currentTime;
            if ((isMatch & 1) != 0) {
                timeMgr = 0;
                WeakRef.clear(entityWeakRefAlt);
                Engine.executeHelperVariant412((timeMgr + 176), 9, entityWeakRefAux);
                timeMgr = WeakRef.resolve(entityWeakRefAux);
                Memory.writeFloat32(zombie, 16, (currentTime + Memory.readFloat32((timeMgr.velocityZ) + (workItem << 2))));
                WeakRef.clear(entityWeakRefAux);
                queryResultExtra = WeakRef.clear(entityWeakRefExtra);
                return queryResultExtra;
            }
            queryResultFifth = WeakRef.getTableId(entityWeakRefAlt);
            queryResultSixth = ObjectIdManager.getTable(timeMgr, queryResultFifth);
            result = queryResultSixth;
            if (result == 0) {
                timeMgr = 0;
                WeakRef.clear(entityWeakRefAlt);
                Engine.executeHelperVariant412((timeMgr + 176), 9, entityWeakRefAux);
                timeMgr = WeakRef.resolve(entityWeakRefAux);
                Memory.writeFloat32(zombie, 16, (currentTime + Memory.readFloat32((timeMgr.velocityZ) + (workItem << 2))));
                WeakRef.clear(entityWeakRefAux);
                queryResultExtra = WeakRef.clear(entityWeakRefExtra);
                return queryResultExtra;
            }
            queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
            timeMgr = queryResultSeventh;
            WeakRef.clear(entityWeakRefAlt);
            Engine.executeHelperVariant412((timeMgr + 176), 9, entityWeakRefAux);
            timeMgr = WeakRef.resolve(entityWeakRefAux);
            Memory.writeFloat32(zombie, 16, (currentTime + Memory.readFloat32((timeMgr.velocityZ) + (workItem << 2))));
            WeakRef.clear(entityWeakRefAux);
            queryResultExtra = WeakRef.clear(entityWeakRefExtra);
            return queryResultExtra;
        }
        WeakRef.clear(entityWeakRefNext);
        let queryResultEighth = WeakRef.clear(entityWeakRef);
        result = queryResultEighth;
        Memory.writeInt32(zombie, 16, Number.MAX_VALUE);
        return result;
    }

    processStrawburstStepFourth() {
        let queryResult = 0;
        let entityWeakRef = {};
        let result = 0;
        let localData = 0, localDataNext = 0;
        let props = this.getProps();
        result = props;
        if (result != 0) {
            WeakRef.initFromObject(entityWeakRef, 0);
            localDataNext = 0;
            localData = 0;
            this.processStrawburstStepSecondary((this.currentGrowthStage + 1), entityWeakRef);
            WeakRef.clear(entityWeakRef);
            queryResult = this.processStrawburstStepTertiary(this.currentGrowthStage);
            result = queryResult;
        }
        return result;
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<StrawburstProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processStrawburstStepFifth() {
        let entityWeakRef = {};
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.plant.propertySheet);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        Engine.executeHelperVariant412((resolvedEntity + 176), 9, entityWeakRefNext);
        resolvedEntity = WeakRef.resolve(entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let workItemNext = resolvedEntity;
        resolvedEntity = resolvedEntity.maxBaseHealth;
        workItem = Memory.readInt64(workItemNext, 64);
        return (((resolvedEntity - workItem) >> 2) - 1) & (~((((resolvedEntity - workItem) >> 2) - 1) >> 31));
    }

    static processGrowthAnimComplete(zombie, target, context) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, enterBranchSixth = false;
        let queryResult = 0, computedMetric = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, targetX = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, entityWeakRefAlt = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRefAux = 0, localDataSixth = 0, localDataSeventh = 0;
        result = zombie;
        workItem = target;
        shouldJumpFifth = false;
        if ((Memory.readUint8(result, 1060)) != workItem) {
            Memory.writeUint8(zombie, 1060, (workItem));
            shouldJumpFourth = false;
            if (((workItem) & 255) != 0) {
                Engine.executeHelperVariant725("stage%d_transform", ((workItem) & 255), localData);
                queryResult = Engine.executeHelperVariant733(context);
                enterBranchSixth = Boolean(queryResult == 0);
                if (!enterBranchSixth) {
                    computedMetric = zombie.playPlantIdleAnimation();
                    resolvedEntity = WeakRef.resolve(context);
                }
                if (enterBranchSixth || (resolvedEntity == 0)) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, (zombie + 8));
                    WeakRef.copy(entityWeakRefNext, entityWeakRef);
                    PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefNext, "growthAnimComplete");
                    WeakRef.assign(context, entityWeakRefAux);
                    resolvedEntity = context + 8;
                    targetX = entityWeakRefAux;
                    if (((Memory.readUint8(resolvedEntity)) & 1) == 0) {
                        Memory.writeUint16(resolvedEntity, 0);
                    } else {
                        Memory.writeUint8(context.positionX, 0);
                        Memory.writeInt64(context, 16, 0);
                    }
                    Engine.executeHelperVariant46(resolvedEntity, 0);
                    Memory.writeInt64(resolvedEntity, 16, Memory.readInt64((targetX + 8) + 16));
                    Memory.writeBlock128(resolvedEntity, Memory.readBlock128(targetX + 8));
                    Memory.writeInt64((targetX + 8) + 8, 0);
                    Memory.writeInt64((targetX + 8) + 16, 0);
                    Memory.writeInt64((targetX + 8), 0);
                    Memory.writeBlock128(context + 52, Memory.readBlock128(entityWeakRefAux + 52));
                    Memory.writeBlock128(context + 40, Memory.readBlock128(entityWeakRefAux + 40));
                    Memory.writeInt64(context, 72, localDataSixth);
                    Memory.writeUint8(context, 80, localDataSeventh);
                    WeakRef.clear(entityWeakRefAux);
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRef);
                }
                WeakRef.copy(entityWeakRefAlt, context);
                localDataAux = 0;
                localDataAlt = 0;
                result = entityWeakRefAlt + 8;
                workItemNext = context + 8;
                shouldJumpThird = false;
                stepGuard: {
                    shouldJumpSecond = false;
                    if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                        Memory.writeInt64(result, 16, Memory.readInt64(workItemNext, 16));
                        Memory.writeBlock128(result, Memory.readBlock128(workItemNext));
                    } else {
                        resolvedEntity = Memory.readInt64(context, 16);
                        if (resolvedEntity >= -16) break stepGuard;
                        targetX = context.positionX;
                        shouldJumpFirst = false;
                        if (resolvedEntity < 23) {
                            localDataAlt = resolvedEntity << 1;
                            workItemAlt = result + 1;
                            if (resolvedEntity != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                            localDataAlt = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                            workItemAlt = allocatedBuffer;
                            Memory.copy(workItemAlt, targetX, resolvedEntity);
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            Memory.writeUint8(workItemAlt + resolvedEntity, 0);
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        Memory.writeBlock128(localDataFifth, Memory.readBlock128(context + 52));
                        Memory.writeBlock128(localDataExtra, Memory.readBlock128(context + 40));
                        PopAnimRig.playClipLooped(zombie, localData, 0, entityWeakRefAlt);
                        queryResultNext = WeakRef.clear(entityWeakRefAlt);
                        result = queryResultNext;
                        if ((localData & 1) != 0) {
                            queryResultAlt = Memory.release(localDataNext);
                            result = queryResultAlt;
                        }
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    RuntimeError.throwLengthError();
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
        }
    }

    processStrawburstStepSixth() {
        let queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let rtClass = 0, workItem = 0, rtClassNext = 0, queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let resolvedEntity = 0, resolvedEntityNext = 0, resolvedEntityAlt = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataAlt = 0;
        resolvedEntityNext = this;
        resolvedEntityAlt = queryResultAlt;
        workItemNext = this.currentGrowthStage;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        Engine.executeHelperVariant412((resolvedEntityAlt + 176), 9, entityWeakRefExtra);
        resolvedEntityAlt = WeakRef.resolve(entityWeakRefExtra);
        WeakRef.clear(entityWeakRefExtra);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, this.plant.propertySheet);
        let workItemFifth = resolvedEntityAlt;
        workItemAlt = Memory.readInt64(workItemFifth, 64);
        workItemAux = Memory.readInt64(workItemFifth, 72);
        resolvedEntityAlt = WeakRef.resolve(entityWeakRefAlt);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, ((Memory.readInt64(resolvedEntityAlt, 152) + ((((workItemAux - workItemAlt) >> 2) + workItemNext) * 120)) + 8));
        WeakRef.clear(entityWeakRefAlt);
        resolvedEntityAlt = WeakRef.resolve(this.plant.propertySheet);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, ((Memory.readInt64(resolvedEntityAlt, 152) + (this.currentGrowthStage * 120)) + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefAux);
        let computedMetric = Board.spawnProjectileByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRef, this.plant, Memory.readFloat32(this.plant + 24), Memory.readFloat32(this.plant + 28), 0.0);
        WeakRef.clear(entityWeakRef);
        computedMetric.executeMeleeOrSpecialAction();
        resolvedEntityNext = computedMetric;
        workItemNext = engine.app;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((resolvedEntity) & 1) != 0) {
                rtClass = Effect_PopAnim.getStaticClass();
                Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(workItemNext)) + 2472), rtClass);
                workItem = resolvedEntityNext;
                resolvedEntityNext = queryResultAux;
                workItemExtra = Memory.readInt32(workItem, 32);
                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                rtClassNext = PopAnimRig.getStaticClass();
                localDataAlt = 0;
                localData = 0;
                localDataNext = 0;
                queryResult = StringUtils.byteLength(Memory.readInt64(rtClassNext, 8));
                resolvedEntityAlt = queryResult;
                workItemNext = Memory.readInt64(rtClassNext, 8);
                if (resolvedEntityAlt >= -16) break stepGuard;
                shouldJumpFirst = false;
                if (resolvedEntityAlt < 23) {
                    localDataAlt = resolvedEntityAlt << 1;
                    workItemAlt = localDataAlt | 1;
                    if (resolvedEntityAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((resolvedEntityAlt + 16) & 18446744073709551600);
                    localDataAlt = ((resolvedEntityAlt + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    Memory.copy(workItemAlt, workItemNext, resolvedEntityAlt);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAlt + resolvedEntityAlt, 0);
                    PlantStrawburst.processStrawburstStepEighth(resolvedEntity, (resolvedEntityNext + 416), localDataAlt);
                    EffectPopAnim.setCentered(resolvedEntity, 1);
                    localData = workItemExtra;
                    EffectPopAnim.setPosition3D(resolvedEntity, localDataAlt, -1);
                    resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                    EffectPopAnim.playEffectClip(resolvedEntity, Memory.readInt64(resolvedEntityNext, 440), 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                WeakRef.clear(entityWeakRefNext);
                queryResultNext = WeakRef.clear(entityWeakRefAux);
                return queryResultNext;
            }
        }
        RuntimeError.throwLengthError(localDataAlt);
    }

    static processStage1Spawn(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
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
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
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
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, "stage1_spawn", 0, entityWeakRef);
                workItemNext = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemNext) != -1) {
                    if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                    }
                    return 1;
                }
                return 0;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processStrawburstStepSeventh(zombie, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, targetX = 0, workItemExtra = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Engine.executeHelperVariant725("stage%d_explode", ((Memory.readUint8(zombie, 1060)) + 1), localDataFifth);
        WeakRef.copy(entityWeakRef, target);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItem = target + 8;
        workItemNext = zombie;
        workItemAlt = target;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAux = Memory.readInt64(target, 16);
                if (workItemAux >= -16) break stepGuard;
                targetX = target.positionX;
                shouldJumpFirst = false;
                if (workItemAux < 23) {
                    localDataNext = workItemAux << 1;
                    workItemExtra = result + 1;
                    if (workItemAux != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                    workItemExtra = allocatedBuffer;
                    Memory.copy(workItemExtra, targetX, workItemAux);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(target + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(target + 40));
                queryResult = PopAnimRig.playClipLooped(zombie, localDataFifth, 0, entityWeakRef);
                workItemAlt = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemAlt) != -1) {
                    if ((Memory.readInt32(zombie, 588)) != 14) {
                        Memory.writeFloat64((zombie + 588), 7e-323);
                    }
                    workItemNext = 1;
                    if ((localDataFifth & 1) != 0) {
                        Memory.release(localData);
                    }
                    return workItemNext;
                }
                workItemNext = 0;
                if ((localDataFifth & 1) != 0) {
                    Memory.release(localData);
                    return workItemNext;
                }
                return workItemNext;
            }
        }
        RuntimeError.throwLengthError();
    }

    static getPlant(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatchNext = 0, queryResultFifth = 0, queryResultExtra = 0;
        let result = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        resolvedEntity = target;
        resolvedEntityNext = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntityNext = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntityNext = 0;
        }
        WeakRef.clear(entityWeakRef);
        Memory.writeInt32(zombie, 288, (resolvedEntityNext.entityFlags));
        resolvedEntityNext = WeakRef.resolve(target);
        result = queryResultExtra;
        if (resolvedEntity != 0) {
            rtClass = Plant.getStaticClass();
            isMatchNext = resolvedEntity.isInstanceOf(rtClass);
            result = isMatchNext;
            if ((result & 1) != 0) {
                resolvedEntity = WeakRef.resolve(resolvedEntity + 272);
                result = zombie + 296;
                if (result != (resolvedEntity + 120)) {
                    Engine.executeHelperVariant85(result, Memory.readInt64(resolvedEntity, 120), Memory.readInt64(resolvedEntity, 128));
                }
                queryResultFifth = WeakRef.clear(entityWeakRefNext);
                result = queryResultFifth;
            }
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 320);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Strawburst", 1088);
        }
    }

    static processStrawburstStepEighth(zombie, target, context) {
        let queryResult = 0;
        let entityWeakRef = {};
        let resolvedEntity = 0, entityWeakRefNext = 0, workItem = 0, resolvedEntityNext = 0;
        let entityWeakRefAlt = 0, entityWeakRefAux = 0;
        Engine.executeHelperVariant468(target, entityWeakRefAux);
        entityWeakRefNext = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRefAux);
        let resolvedEntityAlt = WeakRef.resolve(zombie + 176);
        entityWeakRefNext = zombie + 176;
        if ((resolvedEntityAlt & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
            if (resolvedEntityNext != 0) {
                resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                Board.attachEffectToEntity(resolvedEntityNext);
                WeakRef.initFromObject(entityWeakRefAlt, 0);
                WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
            }
        }
        let queryResultNext = Engine.executeHelperVariant819((((Memory.readUint8(context)) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1));
        let queryResultAlt = Engine.executeHelperVariant289(workItem, queryResultNext);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResultAlt + 8));
        WeakRef.copy(entityWeakRefAlt, entityWeakRef);
        WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant539(zombie);
        let queryResultAux = WeakRef.clear(entityWeakRefAux);
        return queryResultAux;
    }

    static getStaticClass() {
        if (!EffectObject._cachedRtClass) {
            EffectObject._cachedRtClass = RtClass.create("EffectObject", PlantFramework.getStaticClass());
            EffectObject.registerReflection();
        }
        return EffectObject._cachedRtClass;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EffectObject", 288);
        }
    }

    static processPopAnimRig(zombie, target, context) {
        let queryResultNext = 0, workItemExtra = 0, queryResult = 0, entityWeakRefNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, localData = 0;
        WeakRef.copyAssign(zombie + 280);
        Plant.getAnimRig(zombie, entityWeakRef);
        workItem = context;
        workItemNext = workItemExtra;
        workItemAlt = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        if ((Memory.readUint8(workItemAlt, 120)) != 0) {
            EffectPopAnim.setCentered(zombie, 1);
        }
        zombie.spawnAttackProjectile(Memory.readFloat32(workItemAlt, 124), Memory.readFloat32(workItemAlt, 128));
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if ((Memory.readInt32(workItemAlt, 140)) != -1) {
                Board.getCurrent();
                queryResultNext = BoardEntity.computeRenderOrder(Memory.readInt32(workItemAlt, 140), (resolvedEntity), 1);
                workItemAux = queryResultNext;
                if ((Memory.readUint8(workItemAlt, 121)) == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    PlantBombardmint.processBombardmintStep((workItem), (resolvedEntity), 1, 1, localData);
                    computedMetric = simd_splat_imm(1);
                }
            } else {
                workItemAux = -1;
                if ((Memory.readUint8(workItemAlt, 121)) != 0) {
                    PlantBombardmint.processBombardmintStep((workItem), (resolvedEntity), 1, 1, localData);
                    computedMetric = simd_splat_imm(1);
                    break stepGuard;
                }
                computedMetric = simd_add_2s(simd_insert_u32(simd_splat_gpr(232), 1, ((resolvedEntity) * 76)), simd_insert_u32(simd_splat_gpr(222), 0, ((workItem) << 6)));
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
        }
        computedMetric = simd_scvtf_2s(computedMetric);
        let computedMetricNext = simd_pack_f32x2((simd_lane_f32(computedMetric, 0) - workItemAlt.velocityZ), (simd_lane_f32(computedMetric, 1) - Memory.readFloat32(workItemAlt, 68)));
        computedMetric = simd_fcvtzs_2s(computedMetricNext);
        computedMetric = simd_scvtf_2s(computedMetric);
        Memory.writeFloat64(localData, computedMetric);
        EffectPopAnim.setPosition3D(zombie, localData, (workItemAux), computedMetric, workItemAlt.velocityZ);
        PlantStrawburst.processStrawburstStepEighth(zombie, (workItemAlt + 40), "PopAnimRig");
        zombie.canPerformAttackAction(workItemNext);
        WeakRef.initEmpty("PopAnimRig");
        WeakRef.copyAssign(entityWeakRefNext, target);
        zombie.evaluateTargetInActionRect(entityWeakRefNext, (workItem), (resolvedEntity));
        let queryResultAlt = WeakRef.clear(entityWeakRefNext);
        result = queryResultAlt;
        if ((Memory.readInt32(workItemAlt, 132)) == 0) {
            if ((Memory.readInt32(workItemAlt, 136)) == 0) return result;
        }
        let board = Board.getCurrent();
        let computedMetricAlt = Board.triggerScreenShake(board, Memory.readInt32(workItemAlt, 132), Memory.readInt32(workItemAlt, 136), 0.0);
        return computedMetricAlt;
    }

}
