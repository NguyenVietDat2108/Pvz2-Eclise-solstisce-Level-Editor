/**
 * PlantAnimRig_LavaGuava extends PlantAnimRig
 * Hierarchy: PlantAnimRig_LavaGuava -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_LavaGuava extends PlantAnimRig {
    constructor() {
        super();
        this.lengthOfCrack = 0;
        this.startingSquare = {"mX": 0, "mY": 0};
        this.initialized = false;
        this.linearCrackEffects = [];
        this.effectTimer = 0.0;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantAnimRig_LavaGuava._cachedRtClass) {
            PlantAnimRig_LavaGuava._cachedRtClass = RtClass.create("PlantAnimRig_LavaGuava", PlantAnimRig.getStaticClass());
            PlantAnimRig_LavaGuava.registerReflection();
        }
        return PlantAnimRig_LavaGuava._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantAnimRig_LavaGuava.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_LavaGuava.ClassDescriptor + 576;
        workItem = this.linearCrackEffects;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.linearCrackEffects;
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
        this.classDescriptor = PlantAnimRig_LavaGuava.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_LavaGuava.ClassDescriptor + 576;
        workItem = this.linearCrackEffects;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.linearCrackEffects;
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

    handleVirtualLavaGuavaStep() {
        let isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        result = this;
        workItem = this.linearCrackEffects;
        workItemNext = this.cachedHandle;
        if (result.linearCrackEffects != result.cachedHandle) {
            do {
                WeakRef.initEmpty(entityWeakRefNext);
                WeakRef.copyAssign(entityWeakRefNext, workItem);
                isMatch = WeakRef.isValid(entityWeakRefNext);
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                    Board.attachEffectToEntity(resolvedEntity);
                }
                WeakRef.initFromObject(entityWeakRef, 0);
                WeakRef.assign(entityWeakRefNext, entityWeakRef);
                WeakRef.clear(entityWeakRef);
                queryResult = WeakRef.clear(entityWeakRefNext);
                result = queryResult;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        return result;
    }

    refreshAttachmentVisuals() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        if (this.lengthOfCrack >= 1) {
            workItemNext = 0;
            workItemAux = 0;
            workItemExtra = 2;
            do {
                workItem = this.cachedHandle - this.linearCrackEffects;
                if (workItem != 0) {
                    if (workItemNext != 0) {
                    } else {
                    }
                    this.processLavaGuavaStepSeventh(workItemNext);
                    workItemAlt = queryResult;
                    resolvedEntity = WeakRef.resolve(this.linearCrackEffects + workItemAux);
                    queryResultNext = Engine.executeHelperVariant62(workItemAlt);
                    result = queryResultNext;
                    if (result != 0) {
                        if ((resolvedEntity) != (Memory.readInt32(result, 608))) {
                            Memory.writeInt32(result, 608, (resolvedEntity));
                        }
                    }
                    queryResultAlt = PlantAnimRig_LavaGuava.processGridItemSap(((workItemNext) + this.startingSquareX), this.startingSquareY);
                    result = queryResultAlt;
                    if (result != 0) {
                        result.getPlantFoodIntroClipName();
                    }
                    queryResultAux = PlantAnimRig_LavaGuava.processGridItemButter(((workItemNext) + this.startingSquareX), this.startingSquareY);
                    result = queryResultAux;
                    if (result != 0) {
                        result.getPlantFoodIntroClipName();
                    }
                }
                workItemNext = workItemNext + 1;
                workItemAux = workItemAux + 8;
            } while (workItemNext < this.lengthOfCrack);
        }
        let queryResultExtra = super.refreshAttachmentVisuals();
        return queryResultExtra;
    }

    startPlantFoodOutro() {
        let enterBranchFirst = false;
        let queryResult = 0, rtClass = 0, rtClassNext = 0, queryResultNext = 0, allocatedBuffer = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetric = 0.0;
        workItem = ThreadRuntime.getThreadLocalStorage();
        resolvedEntity = this.cachedHandle;
        workItemAlt = this.linearCrackEffects;
        enterBranchFirst = false;
        while (true) {
            if (enterBranchFirst || (resolvedEntity != workItemAlt)) {
                if (!enterBranchFirst) {
                    workItemNext = TimeMgr.ClassDescriptor;
                    workItemExtra = 0;
                    workItemFifth = 0;
                    workItemSeventh = 1;
                    do {
                        resolvedEntity = WeakRef.resolve(workItemAlt + workItemExtra);
                        queryResult = Engine.executeHelperVariant62(resolvedEntity);
                        resolvedEntity = queryResult;
                        if (resolvedEntity != 0) {
                            workItemAux = Memory.readInt64((Memory.readInt64(resolvedEntity)) + 32);
                            if (Memory.readInt64(workItem, 488) == 0) {
                                rtClass = RtClass.create();
                                Memory.writeInt64(workItem, 488, rtClass);
                                rtClassNext = PopAnimRig.getStaticClass();
                                rtClass.initializeRtClass("EffectAnimRig_LavaGuavaCrackSquare", rtClassNext, EffectAnimRig_LavaGuavaCrackSquare.createInstance);
                                PlantAnimRig_LavaGuava.registerReflectionVariant3();
                                workItemSeventh = 1;
                            }
                            queryResultNext = FunctionPointer.invoke(workItemAux)(resolvedEntity);
                            workItemAlt = ((queryResultNext & 1) != 0) ? resolvedEntity : 0;
                        } else {
                            workItemAlt = 0;
                        }
                        resolvedEntity = Memory.readInt64(workItemSixth, 16);
                        computedMetric = this.effectTimer * workItemFifth;
                        if (resolvedEntity == 0) {
                            allocatedBuffer = Memory.allocate(104);
                            Memory.fill(allocatedBuffer, 0, 104);
                            Memory.writeInt64(workItemSixth, 16, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, workItemNext);
                            resolvedEntity = allocatedBuffer;
                        }
                        Memory.writeUint8(workItemAlt, 604, (workItemSeventh));
                        Memory.writeFloat32(workItemAlt, 600, (computedMetric + resolvedEntity.entityFlags));
                        resolvedEntity = this.cachedHandle;
                        workItemAlt = this.linearCrackEffects;
                        workItemExtra = workItemExtra + 8;
                        workItemFifth = workItemFifth + 1;
                    } while (((resolvedEntity - workItemAlt) >> 3) > workItemFifth);
                    if (workItemAlt == resolvedEntity) {
                        this.cachedHandle = workItemAlt;
                        this.initialized = 0;
                        queryResultAlt = super.startPlantFoodOutro();
                        result = queryResultAlt;
                        return (result) & 1;
                    }
                }
                enterBranchFirst = false;
                WeakRef.clear(resolvedEntity - 8);
                resolvedEntity = resolvedEntity - 8;
            }
            if (workItemAlt != resolvedEntity) {
                enterBranchFirst = true;
                continue;
            }
            break;
        }
        this.cachedHandle = workItemAlt;
        this.initialized = 0;
        queryResultAlt = super.startPlantFoodOutro();
        result = queryResultAlt;
        return (result) & 1;
    }

    getPlantFoodIntroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 24);
        Memory.writeInt32(outResult, 9, StringUtils.packAscii("d_on"));
        Memory.writeInt64(outResult, 1, Memory.readInt64("plantfood_on"));
        Memory.writeUint8(outResult, 13, 0);
        return;
    }

    getPlantFoodLoopClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 18);
        Memory.writeUint8(outResult, 9, 100);
        Memory.writeInt64(outResult, 1, Memory.readInt64("plantfood"));
        Memory.writeUint8(outResult, 10, 0);
        return;
    }

    getPlantFoodOutroClipName(outResult) {
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeUint8(outResult, 26);
        Memory.writeInt64(outResult, 6, Memory.readInt64("plantfood_off" + 5));
        Memory.writeInt64(outResult, 1, Memory.readInt64("plantfood_off"));
        Memory.writeUint8(outResult, 14, 0);
        return;
    }

    static processButtercupStepSecondary(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let workItemAlt = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
        localDataNext = workItemAlt + 16;
        let computedMetric = ((Memory.readInt32(target, 4)) * 76) + 222;
        Memory.writeFloat32(localData, (((Memory.readInt32(target)) << 6) + 232));
        Memory.writeFloat32(localDataAux, computedMetric);
        let queryResult = Engine.executeHelperVariant358(zombie, computedMetricNext, localDataNext);
        result = localDataAlt;
        workItemNext = queryResult;
        if (localDataNext != result) {
            if (result == 0) {
                return workItemNext != 0;
            }
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            return workItemNext != 0;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        return workItemNext != 0;
    }

    static processGridItemSap(zombie, target) {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemExtra) {
            workItemAlt = "GridItemSap";
            workItemAux = GridItemSap.createInstance;
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    workItemSixth = Memory.readInt64((Memory.readInt64(workItemNext)) + 32);
                    if (Memory.readInt64(workItemFifth, 408) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemFifth, 408, rtClass);
                        rtClassNext = GridItemAnimation.getStaticClass();
                        rtClass.initializeRtClass(workItemAlt, rtClassNext, workItemAux);
                        PlantAnimRig_LavaGuava.registerReflection();
                    }
                    queryResult = FunctionPointer.invoke(workItemSixth)(workItemNext);
                    if ((queryResult & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemExtra != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemSap", 336);
        }
    }

    static processGridItemButter(zombie, target) {
        let rtClass = 0, rtClassNext = 0, queryResult = 0;
        let computedMetric = {};
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        Engine.executeHelperVariant191(computedMetric, 4, zombie, target);
        if (workItem != workItemExtra) {
            workItemAlt = "GridItemButter";
            workItemAux = GridItemButter.createInstance;
            do {
                workItemNext = Memory.readInt64(workItem);
                if (workItemNext != 0) {
                    workItemSixth = Memory.readInt64((Memory.readInt64(workItemNext)) + 32);
                    if (Memory.readInt64(workItemFifth, 664) == 0) {
                        rtClass = RtClass.create();
                        Memory.writeInt64(workItemFifth, 664, rtClass);
                        rtClassNext = GridItemAnimation.getStaticClass();
                        rtClass.initializeRtClass(workItemAlt, rtClassNext, workItemAux);
                        PlantAnimRig_LavaGuava.registerReflectionVariant4();
                    }
                    queryResult = FunctionPointer.invoke(workItemSixth)(workItemNext);
                    if ((queryResult & 1) != 0) {
                        if (workItem != 0) {
                        Memory.release(workItem);
                        return workItemNext;
                        }
                        return workItemNext;
                    }
                }
                workItem = workItem + 8;
            } while (workItemExtra != workItem);
            workItemNext = 0;
            if (workItem != 0) {
                Memory.release(workItem);
                return workItemNext;
            }
            return workItemNext;
        }
        workItemNext = 0;
        if (workItem != 0) {
            Memory.release(workItem);
        }
        return workItemNext;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_LavaGuava", 1104);
        }
    }

    static processLavaGuavaStepSeventh(zombie, target, context) {
        let queryResultNext = 0, isMatch = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, isMatchNext = 0, computedMetricNext = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = Engine.executeHelperVariant350(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        workItemNext = context;
        workItemAlt = target;
        workItemAux = queryResult;
        workItemExtra = engine.app;
        if (workItemAux != 0) {
            queryResultNext = PlantAnimRig_LavaGuava.getStaticClassVariant2();
            isMatch = workItemAux.isInstanceOf(queryResultNext);
            if ((isMatch & 1) != 0) {
                localData = (Memory.readInt32(zombie, 1068)) + (workItemAlt);
                localDataNext = Memory.readInt32(zombie, 1072);
                queryResultAlt = PlantAnimRig_LavaGuava.processButtercupStepSecondary(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472), computedMetric);
                if ((queryResultAlt & 1) == 0) {
                    localData = ((workItemAlt) + (Memory.readInt32(zombie, 1068))) + 1;
                    localDataNext = Memory.readInt32(zombie, 1072);
                    queryResultAux = PlantAnimRig_LavaGuava.processButtercupStepSecondary(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472), computedMetric);
                    return (((((workItemNext) == 3) | queryResultAux) & 1) == 0) ? 1 : (1 + 1);
                }
                return 3;
            }
            rtClass = PlantAnimRig_LavaGuava.getStaticClass();
            isMatchNext = workItemAux.isInstanceOf(rtClass);
            if ((isMatchNext & 1) != 0) {
                computedMetricNext = Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472) + (((Memory.readInt32(zombie, 1068)) + (workItemAlt)) * 20);
                workItem = Memory.readInt32((computedMetricNext + (Memory.readInt32(zombie, 1072) << 2)) + 512);
                if (workItem == 3) {
                    return ((workItemNext) != 3) ? (workItem) : ((workItem) + 1);
                }
            }
        }
        return 1;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 624);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemButter", 352);
        }
    }

    static getStaticClass() {
        if (!PirateStage._cachedRtClass) {
            PirateStage._cachedRtClass = RtClass.create("PirateStage", PlantAnimRig.getStaticClass());
            PirateStage.registerReflection();
        }
        return PirateStage._cachedRtClass;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PirateStage", 0);
        }
    }

    static getStaticClassVariant2() {
        if (!BeachStage._cachedRtClass) {
            BeachStage._cachedRtClass = RtClass.create("BeachStage", PlantAnimRig.getStaticClass());
            BeachStage.registerReflection();
        }
        return BeachStage._cachedRtClass;
    }

    static registerReflectionVariant6() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BeachStage", 168);
        }
    }

}
