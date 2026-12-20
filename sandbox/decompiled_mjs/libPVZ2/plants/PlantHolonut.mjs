/**
 * PlantHolonut extends PlantFramework
 * Hierarchy: PlantHolonut -> PlantFramework -> RtObject
 */
"use strict";

export class PlantHolonut extends PlantFramework {
    constructor() {
        super();
        this.lastTookDamageTime = null;
        this.hideStartTime = null;
        this.regenerateAfterDeathCount = null;
    }

    getRtClass() {
        if (!PlantHolonut._cachedRtClass) {
            PlantHolonut._cachedRtClass = RtClass.create("PlantHolonut", PlantFramework.getStaticClass());
            PlantHolonut.registerReflection();
        }
        return PlantHolonut._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let animRig = 0, queryResultNext = 0, queryResultAlt = 0, computedMetricNext = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        this.lastTookDamageTime = Number.MAX_VALUE;
        this.regenerateAfterDeathCount = 0;
        let queryResult = Engine.executeHelperVariant573(this.plant);
        result = queryResult;
        if ((result & 1) != 0) {
            animRig = Plant.getAnimRig(this.plant);
            workItem = animRig;
            if (workItem != 0) {
                workItem = rt_dynamic_cast<PlantAnimRig_Holonut>workItem;
            }
            localData = 0;
            localData = 10;
            localDataNext = 0;
            localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
            queryResultNext = PopAnimRig.playClip(workItem, computedMetric, 0, localDataAlt);
            workItemNext = queryResultNext;
            if ((workItemNext) != -1) {
                if ((Memory.readInt32(workItem, 588)) != 2) {
                    Memory.writeFloat64((workItem + 588), 1e-323);
                }
            }
            queryResultAlt = this.getHolonutProps();
            computedMetricNext = BoardEntity.playSound(this.plant, (queryResultAlt + 472), 0.0);
            result = computedMetricNext;
        }
        return result;
    }

    getZombieEatSound() {
        let computedMetric = BoardEntity.playSound(this.plant, "Play_Chomp_Soft", 0.0);
        return computedMetric;
    }

    onPlantStateUpdated() {
        let isMatchAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, enterBranchFourth = false;
        let queryResult = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0, isMatchNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        result = this;
        workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        workItemExtra = engine.app;
        shouldJumpSecond = false;
        enterBranchThird = false;
        while (true) {
            if (enterBranchThird || ((Memory.readInt32(workItem, 220)) >= 1)) {
                enterBranchFourth = Boolean(enterBranchThird);
                if (!enterBranchFourth) {
                    workItemNext = Memory.readInt32(this.plant + 188);
                    workItemAlt = 0;
                    shouldJumpFirst = false;
                }
                do {
                    if (!enterBranchFourth) {
                        localData = 0;
                        localDataNext = 0;
                        PlantHolonut.processBombegranateStepTertiary(workItem, (workItemNext), (workItemAlt), localData);
                        result = localData;
                        if (localDataNext != result) {
                            shouldJumpFirst = true;
                            break;
                        }
                    }
                    enterBranchThird = false;
                    if (result != 0) {
                        localDataNext = result;
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                    workItem = Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472);
                    workItemAlt = (workItemAlt) + 1;
                } while (workItemAlt < (Memory.readInt32(workItem, 220)));
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
            if (!shouldJumpSecond) {
                return result;
            }
            workItemFifth = 0;
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
                workItemAux = Memory.readInt64(localData + (workItemFifth << 3));
                if (workItemAux != 0) {
                    queryResultNext = PlantHolonut.getStaticClassVariant2();
                    isMatch = workItemAux.isInstanceOf(queryResultNext);
                    if ((isMatch & 1) != 0) {
                        workItemAux = Memory.readInt64(localData + (workItemFifth << 3));
                        if (workItemAux != 0) {
                            queryResultAlt = PlantHolonut.getStaticClassVariant2();
                            isMatchNext = workItemAux.isInstanceOf(queryResultAlt);
                            workItem = ((isMatchNext & 1) != 0) ? workItemAux : 0;
                        } else {
                            workItem = 0;
                        }
                        isMatchAlt = WeakRef.areEqual((workItem + 352), entityWeakRef);
                        if ((isMatchAlt & 1) != 0) {
                            Board.attachEffectToEntity(Memory.readInt64(localData + (workItemFifth << 3)));
                        }
                    }
                }
                WeakRef.clear(entityWeakRef);
                result = localData;
                workItemFifth = workItemFifth + 1;
            } while (((localDataNext - result) >> 3) > workItemFifth);
            enterBranchThird = true; continue;
            break;
        }
    }

    executeMeleeOrSpecialAction() {
        let queryResultNext = 0, animRig = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, timeMgrNext = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = this.getHolonutProps();
        result = queryResult;
        workItem = this;
        workItemNext = queryResult;
        timeMgr = this.plant;
        if ((Memory.readInt32(workItem.plant + 156)) == 10) {
            if ((Memory.readUint8(workItemNext, 460)) != 0) {
                timeMgr = TimeManager.getInstance();
                if (timeMgr.curTime <= (this.hideStartTime + Memory.readFloat32(workItemNext, 464))) return result;
                queryResultNext = this.getAsPlantAnimRig_HolonutSecondary();
                return queryResultNext;
            }
        }
        computedMetric = this.lastTookDamageTime;
        if (computedMetric < Number.MAX_VALUE) {
            if ((Memory.readUint8(workItemNext, 452)) != 0) {
                timeMgrNext = TimeManager.getInstance();
                if ((timeMgrNext.curTime - computedMetric) > Memory.readFloat32(workItemNext, 456)) {
                    this.lastTookDamageTime = Number.MAX_VALUE;
                    Engine.executeHelperVariant576(timeMgr);
                    animRig = Plant.getAnimRig(this.plant);
                    workItem = animRig;
                    if (workItem != 0) {
                        workItem = rt_dynamic_cast<PlantAnimRig_Holonut>workItem;
                    }
                    localData = 0;
                    localData = 14;
                    localDataNext = 0;
                    localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
                    queryResultAlt = PopAnimRig.playClip(workItem, computedMetricNext, 0, localDataAlt);
                    result = queryResultAlt;
                    workItemNext = queryResultAlt;
                    if ((localData & 1) != 0) {
                        queryResultAux = Memory.release(localDataNext);
                        result = queryResultAux;
                    }
                    if ((workItemNext) != -1) {
                        if ((Memory.readInt32(workItem, 588)) != 2) {
                            Memory.writeFloat64((workItem + 588), 1e-323);
                        }
                    }
                }
            }
        }
        return result;
    }

    canActivatePlantFood() {
        let queryResult = 0;
        let resolvedEntity = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0;
        computedMetric = Memory.readFloat32(this.plant + 164);
        resolvedEntity = WeakRef.resolve(this.plant + 272);
        let computedMetricNext = resolvedEntity.postUpdatePlant(-1, -1, 0);
        if (computedMetric == computedMetricNext) {
            if ((Memory.readInt32(this.plant + 156)) == 10) {
                return 1;
            }
            queryResult = this.processHolonutStep();
            if ((queryResult & 1) == 0) {
                return 1;
            }
            return 0;
        }
        WeakRef.clear(entityWeakRef);
        return 1;
    }

    activatePlantFood() {
        let animRig = 0, workItemAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        Engine.executeHelperVariant576(this.plant);
        result = this.plant;
        workItem = this.plant + 156;
        if ((Memory.readInt32(result, 156)) == 10) {
            Memory.writeInt32(result, 156, 4);
            this.lastTookDamageTime = simd_splat_gpr(Number.MAX_VALUE);
            animRig = Plant.getAnimRig(result);
            workItemNext = animRig;
            workItemAlt = rt_dynamic_cast<PlantAnimRig_Holonut>workItemNext;
            Memory.writeUint8(workItemAlt, 1060, 0);
            workItem = this.plant + 156;
        }
        Memory.writeInt32(workItem, 5);
        return super.activatePlantFood();
    }

    finishPlantFood() {
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        super.finishPlantFood();
        localDataExtra = 0;
        localDataFifth = 0;
        localDataAux = 0;
        result = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        workItemNext = Memory.readInt32(this.plant + 188);
        workItemExtra = engine.app;
        if ((Memory.readInt32(result, 220)) >= 1) {
            workItemAlt = 0;
            workItemSixth = entityWeakRef | 1;
            workItemSeventh = 25708;
            do {
                localDataNext = 0;
                localDataAlt = 0;
                PlantHolonut.processBombegranateStepTertiary(result, (workItemNext), (workItemAlt), localDataNext);
                workItem = localDataNext;
                if (localDataAlt != workItem) {
                    workItemFifth = 0;
                    do {
                        workItemAux = Memory.readInt64(workItem + (workItemFifth << 3));
                        if (workItemAux != 0) {
                            queryResult = PlantHolonut.getStaticClassVariant2();
                            isMatch = workItemAux.isInstanceOf(queryResult);
                            if ((isMatch & 1) != 0) {
                                Board.attachEffectToEntity(Memory.readInt64(localDataNext + (workItemFifth << 3)));
                            }
                        }
                        workItem = localDataNext;
                        workItemFifth = workItemFifth + 1;
                    } while (((localDataAlt - workItem) >> 3) > workItemFifth);
                }
                entityWeakRef = 0;
                localData = 0;
                entityWeakRef = 20;
                Memory.writeInt64(workItemSixth, Memory.readInt64("holoshield"));
                Memory.writeUint16(workItemSixth, 8, (workItemSeventh));
                queryResultNext = Engine.executeHelperVariant348(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472), entityWeakRef, (workItemNext), (workItemAlt));
                workItemAux = queryResultNext;
                if (workItemAux != 0) {
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
                    queryResultAlt = PlantHolonut.getStaticClassVariant2();
                    isMatchNext = workItemAux.isInstanceOf(queryResultAlt);
                    WeakRef.copyAssign(((((isMatchNext & 1) != 0) ? workItemAux : 0) + 352), entityWeakRef);
                    workItem = localDataExtra;
                    if (workItem < localDataFifth) {
                        Memory.writeInt64(workItem, workItemAux);
                        localDataExtra = localDataExtra + 8;
                    } else {
                        PlantHolonut.processHolonutStepSecondary(localDataAux, localDataSixth);
                    }
                    WeakRef.clear(entityWeakRef);
                }
                result = localDataNext;
                if (result != 0) {
                    localDataAlt = result;
                    Memory.release(result);
                }
                result = Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472);
                workItemAlt = (workItemAlt) + 1;
            } while (workItemAlt < (Memory.readInt32(result, 220)));
        }
        PlantHolonut.processHolonutStepTertiary(localDataAux);
        Memory.writeInt32(this.plant + 156, 4);
        result = localDataAux;
        if (result != 0) {
            localDataExtra = result;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    isAquaticPlant() {
        let workItem = 0;
        workItem = this.plant;
        if ((Memory.readInt32(workItem, 156)) == 10) {
            if (Memory.readFloat32(workItem, 164) > 1.0) {
                PlantHolonut.getAsPlantAnimRig_HolonutSecondary();
            }
        }
        return 0;
    }

    canBePushedOrPulled() {
        return (Memory.readInt32(this.plant + 156)) != 10;
    }

    buildAttackDamageInfo(damageInfo, outResult) {
        let animRig = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let queryResult = DamageInfo.initialize(outResult);
        result = queryResult;
        workItemNext = this;
        workItemAlt = damageInfo;
        timeMgr = TimeManager.getInstance();
        this.lastTookDamageTime = BitUtils.toInt32Bits(timeMgr.curTime);
        workItem = this.plant;
        if (Memory.readFloat32(workItem, 164) <= Memory.readFloat32(damageInfo, 8)) {
            Memory.writeInt32(workItem, 164, 1.0);
            Memory.writeInt32(outResult, 8, 0);
            this.getAsPlantAnimRig_Holonut(1);
            animRig = Plant.getAnimRig(this.plant);
            workItemNext = animRig;
            if (workItemNext != 0) {
                workItemNext = rt_dynamic_cast<PlantAnimRig_Holonut>workItemNext;
            }
            localData = 0;
            localData = 6;
            localDataNext = 0;
            localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
            queryResultNext = PopAnimRig.playClip(workItemNext, computedMetric, 0, localDataAlt);
            result = queryResultNext;
            workItemAlt = queryResultNext;
            if ((localData & 1) != 0) {
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
            }
            if ((workItemAlt) != -1) {
                if ((Memory.readInt32(workItemNext, 588)) != 2) {
                    Memory.writeFloat64((workItemNext + 588), 1e-323);
                }
            }
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantHolonut.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantHolonut.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantHolonut.staticDescriptorSecondary);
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
            FunctionPointer.invoke(workItemAlt)(workItemNext, "HolonutProps", workItem, HolonutProps.createInstance);
            PlantHolonut.registerReflection();
            result = Memory.readInt64(PlantHolonut.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("HolonutProps", 0);
        }
    }

    static processBombegranateStepTertiary(target, context, options) {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        workItemNext = context;
        workItemAlt = target;
        resolvedEntity = Memory.readInt64(PlantHolonut.staticDescriptorPrimary);
        if (resolvedEntity == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemAux, 216, allocatedBuffer);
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
        Engine.executeHelperVariant526(resolvedEntity, 73, localDataNext);
        do {
            queryResult = Engine.executeHelperVariant743(localDataNext);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localDataNext, entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                if ((resolvedEntity.pushStepCount) == (workItemAlt)) {
                    if ((Memory.readInt32(resolvedEntity, 292)) == (workItemNext)) {
                        workItem = Memory.readInt64(options, 8);
                        if (workItem != Memory.readInt64(options, 16)) {
                            Memory.writeInt64(workItem, resolvedEntity);
                            Memory.writeInt64(options, 8, (Memory.readInt64(options, 8) + 8));
                        } else {
                            PlantHolonut.processBombegranateStepFourth(options, localData);
                        }
                    }
                }
                Engine.executeHelperVariant742(localDataNext);
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        let queryResultNext = Engine.executeHelperVariant741(localDataNext);
        return queryResultNext;
    }

    static processBombegranateStepFourth(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemEighth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 3);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt64((workItemSixth + (workItemSeventh << 3)), Memory.readInt64(target));
            workItemFifth = workItemSixth + (workItemEighth << 3);
            workItemSeventh = (workItemSixth + (workItemSeventh << 3)) + 8;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static getStaticClassVariant2() {
        if (!GridItemPlantShield._cachedRtClass) {
            GridItemPlantShield._cachedRtClass = RtClass.create("GridItemPlantShield", PlantFramework.getStaticClass());
            GridItemPlantShield.registerReflection();
        }
        return GridItemPlantShield._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemPlantShield", 368);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantHolonut", 32);
        }
    }

    getHolonutProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = PlantHolonut.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    getAsPlantAnimRig_Holonut(targetPlant) {
        let animRig = 0, workItemAux = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, timeMgr = 0;
        let computedMetric = 0.0;
        workItem = targetPlant;
        workItemNext = this.plant;
        workItemAlt = this;
        if ((workItem & 1) != 0) {
            Memory.writeInt32(workItemNext, 156, 10);
            timeMgr = TimeManager.getInstance();
            computedMetric = timeMgr.curTime;
            this.hideStartTime = computedMetric;
            animRig = Plant.getAnimRig(workItemNext);
            workItemNext = animRig;
            workItemAux = rt_dynamic_cast<PlantAnimRig_Holonut>workItemNext;
            Memory.writeUint8(workItemAux, 1060, ((workItem) & 1));
            return workItemAux != null;
        }
        Memory.writeInt32(workItemNext, 156, 4);
        this.lastTookDamageTime = Number.MAX_VALUE;
        computedMetric = Number.MAX_VALUE;
        this.hideStartTime = computedMetric;
        animRig = Plant.getAnimRig(workItemNext);
        workItemNext = animRig;
        workItemAux = rt_dynamic_cast<PlantAnimRig_Holonut>workItemNext;
        Memory.writeUint8(workItemAux, 1060, ((workItem) & 1));
        return workItemAux != null;
    }

    getAsPlantAnimRig_HolonutSecondary() {
        let rtClass = 0, rtClassNext = 0, queryResult = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Engine.executeHelperVariant576(this.plant);
        Memory.writeInt32(this.plant + 156, 4);
        this.lastTookDamageTime = simd_splat_gpr(Number.MAX_VALUE);
        let animRig = Plant.getAnimRig(this.plant);
        workItem = this;
        workItemNext = animRig;
        let workItemFifth = rt_dynamic_cast<PlantAnimRig_Holonut>workItemNext;
        Memory.writeUint8(workItemFifth, 1060, 0);
        let animRigNext = Plant.getAnimRig(this.plant);
        workItemNext = animRigNext;
        if (workItemNext != 0) {
            workItemExtra = Memory.readInt64((Memory.readInt64(workItemNext)) + 32);
            if (Memory.readInt64(workItemAux, 1368) == 0) {
                rtClass = RtClass.create();
                Memory.writeInt64(workItemAux, 1368, rtClass);
                rtClassNext = PlantAnimRig.getStaticClass();
                rtClass.initializeRtClass("PlantAnimRig_Holonut", rtClassNext, PlantAnimRig_Holonut.createInstance);
                PlantHolonut.registerReflectionVariant4();
            }
            queryResult = FunctionPointer.invoke(workItemExtra)(workItemNext);
            workItemNext = ((queryResult & 1) != 0) ? workItemNext : 0;
        }
        localData = 0;
        localData = 10;
        localDataExtra = 0;
        localDataAux = 0;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResultNext = PopAnimRig.playClip(workItemNext, computedMetric, 0, localDataAlt);
        workItemAlt = queryResultNext;
        if ((workItemAlt) != -1) {
            if ((Memory.readInt32(workItemNext, 588)) != 2) {
                Memory.writeFloat64((workItemNext + 588), 1e-323);
            }
        }
        let queryResultAlt = this.getHolonutProps();
        let computedMetricNext = BoardEntity.playSound(this.plant, (queryResultAlt + 472), 0.0);
        this.regenerateAfterDeathCount = this.regenerateAfterDeathCount + 1;
        result = computedMetricNext;
        stepGuard: {
            if (this.regenerateAfterDeathCount >= 1) {
                queryResultAux = Engine.executeHelperVariant207();
                localDataAux = 0;
                localDataExtra = 0;
                localDataAlt = 0;
                queryResultExtra = StringUtils.byteLength(Memory.readInt64(EngineGlobals.staticSlot205));
                workItem = queryResultAux;
                workItemNext = Memory.readInt64(EngineGlobals.staticSlot205);
                workItemAlt = queryResultExtra;
                if (workItemAlt >= -16) break stepGuard;
                if (workItemAlt < 23) {
                    localDataAlt = workItemAlt << 1;
                    workItemAux = localDataAlt | 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, workItemNext, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Engine.executeHelperVariant208(workItem, localDataAlt, 100.0);
                        Engine.executeHelperVariant207();
                        queryResultFifth = Engine.executeHelperVariant209();
                        return queryResultFifth;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Engine.executeHelperVariant208(workItem, localDataAlt, 100.0);
                    Engine.executeHelperVariant207();
                    queryResultFifth = Engine.executeHelperVariant209();
                    return queryResultFifth;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localDataAlt = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, workItemNext, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
                Engine.executeHelperVariant208(workItem, localDataAlt, 100.0);
                Engine.executeHelperVariant207();
                queryResultFifth = Engine.executeHelperVariant209();
                result = queryResultFifth;
            }
            return result;
        }
        RuntimeError.throwLengthError(localDataAlt);
    }

    processHolonutStep() {
        let queryResult = 0, isMatch = 0, queryResultNext = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0;
        result = this;
        workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        workItemFifth = engine.app;
        if ((Memory.readInt32(workItem, 220)) >= 1) {
            workItemNext = Memory.readInt32((Memory.readInt64(result, 8)) + 188);
            workItemAlt = 0;
            workItemExtra = 0;
            do {
                localData = 0;
                localDataNext = 0;
                PlantHolonut.processBombegranateStepTertiary(workItem, (workItemNext), (workItemAlt), computedMetric);
                result = localData;
                if (localDataNext != result) {
                    workItemSixth = 0;
                    do {
                        workItemAux = Memory.readInt64(result + (workItemSixth << 3));
                        if (workItemAux != 0) {
                            queryResult = PlantHolonut.getStaticClassVariant2();
                            isMatch = workItemAux.isInstanceOf(queryResult);
                            if ((isMatch & 1) != 0) {
                                queryResultNext = PlantHolonut.processHolonutStepSeventh(Memory.readInt64(localData + (workItemSixth << 3)));
                                workItemExtra = (workItemExtra) | queryResultNext;
                            }
                        }
                        result = localData;
                        workItemSixth = workItemSixth + 1;
                    } while (((localDataNext - result) >> 3) > workItemSixth);
                }
                if (result != 0) {
                    localDataNext = result;
                    Memory.release(result);
                }
                workItem = Memory.readInt64((Memory.readInt64(workItemFifth)) + 2472);
                workItemAlt = (workItemAlt) + 1;
            } while (workItemAlt < (Memory.readInt32(workItem, 220)));
            return (workItemExtra) & 1;
        }
        workItemExtra = 0;
        return (workItemExtra) & 1;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Holonut", 1064);
        }
    }

    static processHolonutStepSecondary(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemEighth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 3);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt64((workItemSixth + (workItemSeventh << 3)), Memory.readInt64(target));
            workItemFifth = workItemSixth + (workItemEighth << 3);
            workItemSeventh = (workItemSixth + (workItemSeventh << 3)) + 8;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processHolonutStepTertiary(zombie) {
        let computedMetric = {};
        let shouldJumpFirst = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localDataAlt = 0;
        localDataNext = 0;
        localData = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie);
        workItemNext = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(result, 8) == Memory.readInt64(result)) {
            return result;
        }
        workItemAlt = 0;
        workItemAux = 0;
        do {
            localDataAlt = workItemAlt;
            if (workItemNext != workItem) {
                workItemExtra = 0;
                workItemFifth = 0;
                do {
                    if (workItemAux != workItemFifth) {
                        workItemNext = localDataAlt;
                        if (workItemNext != localDataNext) {
                            Memory.writeInt64(workItemNext, Memory.readInt64(workItem + workItemExtra));
                            localDataAlt = localDataAlt + 8;
                        } else {
                            PlantHolonut.processHolonutStepFifth(computedMetric, (workItem + workItemExtra));
                        }
                    }
                    workItem = Memory.readInt64(zombie);
                    workItemExtra = workItemExtra + 8;
                    workItemFifth = workItemFifth + 1;
                } while (((Memory.readInt64(zombie, 8) - workItem) >> 3) > workItemFifth);
            }
            PlantHolonut.processHolonutStepFourth(Memory.readInt64(workItem + (workItemAux << 3)), computedMetric);
            workItem = Memory.readInt64(zombie);
            workItemNext = Memory.readInt64(zombie, 8);
            workItemAux = workItemAux + 1;
            shouldJumpFirst = false;
            if (((workItemNext - workItem) >> 3) > workItemAux) {
                workItemAlt = localData;
                shouldJumpFirst = true;
            }
        } while (shouldJumpFirst);
        result = localData;
        if (result == 0) return result;
        localDataAlt = result;
        let queryResult = Memory.release(result);
        return queryResult;
    }

    static processHolonutStepFourth(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let healthThreshold = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        healthThreshold = zombie;
        entityWeakRef = zombie.currentHealth;
        workItemAlt = Memory.readInt64(zombie, 368);
        if (healthThreshold.currentHealth != Memory.readInt64(healthThreshold, 368)) {
            do {
                queryResult = WeakRef.clear(entityWeakRef - 8);
                healthThreshold = queryResult;
                entityWeakRef = entityWeakRef - 8;
            } while (workItemAlt != entityWeakRef);
        }
        Memory.writeInt64(zombie, 376, workItemAlt);
        workItem = Memory.readInt64(target);
        workItemNext = Memory.readInt64(target, 8);
        if (workItemNext != workItem) {
            entityWeakRef = zombie + 368;
            workItemAlt = 0;
            do {
                workItemAux = Memory.readInt64(workItem + (workItemAlt << 3));
                if (workItemAux != 0) {
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (workItemAux + 8));
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
                    healthThreshold = zombie.currentHealth;
                    if (healthThreshold < (zombie.speedModifier)) {
                        WeakRef.copyHandle(healthThreshold, entityWeakRefNext);
                        Memory.writeInt64(zombie, 376, (zombie.currentHealth + 8));
                    } else {
                        PlantHolonut.processHolonutStepSixth(entityWeakRef, entityWeakRefNext);
                    }
                    WeakRef.clear(entityWeakRefNext);
                    queryResultNext = WeakRef.clear(entityWeakRefAlt);
                    healthThreshold = queryResultNext;
                    workItem = Memory.readInt64(target);
                    workItemNext = Memory.readInt64(target, 8);
                }
                workItemAlt = workItemAlt + 1;
            } while (((workItemNext - workItem) >> 3) > workItemAlt);
        }
        return healthThreshold;
    }

    static processHolonutStepFifth(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemEighth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 3);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt64((workItemSixth + (workItemSeventh << 3)), Memory.readInt64(target));
            workItemFifth = workItemSixth + (workItemEighth << 3);
            workItemSeventh = (workItemSixth + (workItemSeventh << 3)) + 8;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processHolonutStepSixth(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, workItemSixth = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, workItemAux = 0, entityWeakRefNext = 0, workItemExtra = 0, workItemFifth = 0;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemNext = Memory.readInt64(zombie);
        entityWeakRef = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        workItemAux = target;
        if ((workItem >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemNext;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemFifth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemFifth == 0) {
                            workItemAlt = 0;
                            break stepGuard;
                        }
                        if ((workItemFifth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemFifth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemFifth << 3);
                workItemAlt = allocatedBuffer;
            }
            queryResultNext = WeakRef.copyHandle((workItemAlt + (entityWeakRef << 3)), target);
            result = queryResultNext;
            workItemSixth = entityWeakRef;
            entityWeakRef = workItemAlt + (entityWeakRef << 3);
            workItemAux = (workItemAlt + (workItemSixth << 3)) + 8;
            entityWeakRefNext = Memory.readInt64(zombie);
            workItemExtra = Memory.readInt64(zombie, 8);
            if (workItemExtra != entityWeakRefNext) {
                do {
                    WeakRef.initEmpty(entityWeakRef - 8);
                    queryResultAlt = WeakRef.copyAssign((entityWeakRef - 8), (workItemExtra - 8));
                    result = queryResultAlt;
                    entityWeakRef = entityWeakRef - 8;
                    workItemExtra = workItemExtra - 8;
                } while (entityWeakRefNext != workItemExtra);
                entityWeakRefNext = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = entityWeakRefNext;
            }
            Memory.writeInt64(zombie, entityWeakRef);
            Memory.writeInt64(zombie, 8, workItemAux);
            Memory.writeInt64(zombie, 16, (workItemAlt + (workItemFifth << 3)));
            if (entityWeakRefNext != workItemExtra) {
                do {
                    queryResultAux = WeakRef.clear(entityWeakRefNext - 8);
                    result = queryResultAux;
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItemExtra != entityWeakRefNext);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processChardGuardStepSixth(zombie) {
        let result = 0, workItem = 0;
        let queryResult = Engine.executeHelperVariant122(zombie);
        result = queryResult;
        if ((zombie + 8) != result) {
            workItem = result + 56;
            if (((Memory.readUint8(workItem)) & 1) != 0) {
                return result.maxBaseHealth;
            }
            return workItem + 1;
        }
        return 0;
    }

    static processHolonutStepSeventh(zombie) {
        return zombie.currentHealth >= zombie.maxHealth;
    }

    static processChardGuardStepSeventh(target) {
        return PlantChardGuard.processChardGuardStepEighth(target);
    }

}
