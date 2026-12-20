/**
 * PiratePlankModule extends LevelModule
 * Hierarchy: PiratePlankModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class PiratePlankModule extends LevelModule {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PiratePlankModule._cachedRtClass) {
            PiratePlankModule._cachedRtClass = RtClass.create("PiratePlankModule", LevelModule.getStaticClass());
            PiratePlankModule.registerReflection();
        }
        return PiratePlankModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    onWaveStarted() {
        let queryResultNext = 0, queryResult = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0;
        Engine.executeHelperVariant481(this);
        Engine.executeHelperVariant333();
        let board = Board.getCurrent();
        workItem = queryResult;
        resolvedEntity = WeakRef.resolve(board + 984);
        if ((Memory.readUint8(workItem, 436)) == 0) {
            queryResultNext = Engine.executeHelperVariant64(this);
            PiratePlankModule.processPiratePlankModuleStep(resolvedEntity, (queryResultNext + 128));
        }
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static processDusklobberStepTertiary(target, context, options) {
        let queryResult = 0, queryResultNext = 0, isMatch = 0, entityWeakRefNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, typeDirectory = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        workItemAlt = options;
        workItemAux = context;
        workItemExtra = target;
        typeDirectory = Memory.readInt64(engine.gridItemTypeDirectory);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getGridItemTypeDirectory();
        let typeDirectoryNext = TypeDirectory.findTypeByName((typeDirectory + 8), target);
        workItemExtra = typeDirectoryNext;
        if ((typeDirectory + 16) != workItemExtra) {
            WeakRef.initEmpty();
            queryResult = WeakRef.copyAssign(entityWeakRef, (workItemExtra + 56));
            result = queryResult;
        } else {
            queryResultNext = WeakRef.initEmpty();
            result = queryResultNext;
        }
        localDataNext = 0;
        localData = 0;
        PlantBombegranate.processBombegranateStepTertiary(result, (workItemAux), (workItemAlt), localDataNext);
        workItem = localDataNext;
        workItemNext = localData;
        if (workItemNext != workItem) {
            workItemExtra = 0;
            do {
                workItemAlt = Memory.readInt64(workItem + (workItemExtra << 3));
                if (workItemAlt != 0) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (workItemAlt + 272));
                    isMatch = WeakRef.areEqual(entityWeakRefNext, entityWeakRef);
                    WeakRef.clear(entityWeakRefNext);
                    if ((isMatch & 1) != 0) {
                        workItem = localDataNext;
                        if (workItem != 0) {
                        localData = workItem;
                        Memory.release(workItem);
                        WeakRef.clear(entityWeakRef);
                        return workItemAlt;
                        }
                        WeakRef.clear(entityWeakRef);
                        return workItemAlt;
                    }
                    workItem = localDataNext;
                    workItemNext = localData;
                }
                workItemExtra = workItemExtra + 1;
            } while (((workItemNext - workItem) >> 3) > workItemExtra);
        }
        workItemAlt = 0;
        if (workItem != 0) {
            localData = workItem;
            Memory.release(workItem);
        }
        WeakRef.clear(entityWeakRef);
        return workItemAlt;
        if (workItem != 0) {
            localData = workItem;
            Memory.release(workItem);
            WeakRef.clear(entityWeakRef);
            return workItemAlt;
        }
        WeakRef.clear(entityWeakRef);
        return workItemAlt;
    }

    static processEmpowermintStepFifth(zombie, target) {
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = Board.createBoardEffect(target, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResult + 8));
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        result = Memory.readInt64(zombie, 360);
        workItem = queryResult;
        if (result < (Memory.readInt64(zombie, 368))) {
            WeakRef.copyHandle(result, entityWeakRef);
            Memory.writeInt64(zombie, 360, (Memory.readInt64(zombie, 360) + 8));
        } else {
            PlantEmpowermint.processEmpowermintStepEighth((zombie + 352), entityWeakRef);
        }
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        return workItem;
    }

    static processBoardRegionDeepWater(zombie) {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0, rtClassAux = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, rtClassExtra = 0, rtClassFifth = 0;
        let queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, workItemSlot11 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        workItemAlt = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        workItemNinth = engine.app;
        if (Memory.readInt64(PiratePlankModule.staticDescriptorPrimary) == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(workItemSeventh, 1552, rtClass);
            rtClassNext = PiratePlankModule.getStaticClass();
            rtClass.initializeRtClass("BoardRegionDeepWater", rtClassNext, BoardRegionDeepWater.createInstance);
            PiratePlankModule.registerReflection();
        }
        let queryResult = PiratePlankModule.processEmpowermintStepFifth(workItemAlt);
        Memory.writeBlock128(localData, Memory.readBlock128(PiratePlankModule.staticDescriptorSecondary));
        PiratePlankModule.processEmpowermintStepVariant13(queryResult, localData);
        Memory.writeFloat32(queryResult, 36, 40.0);
        Memory.writeFloat32(queryResult, 40, 101.0);
        workItemAlt = Memory.readInt64((Memory.readInt64(workItemNinth)) + 2472);
        computedMetric = simd_pack_f32x2(40.0, 101.0);
        if (Memory.readInt64(workItemSeventh, 1552) == 0) {
            rtClassAlt = RtClass.create();
            Memory.writeInt64(workItemSeventh, 1552, rtClassAlt);
            rtClassAux = PiratePlankModule.getStaticClass();
            rtClassAlt.initializeRtClass("BoardRegionDeepWater", rtClassAux, BoardRegionDeepWater.createInstance);
            PiratePlankModule.registerReflection();
        }
        let queryResultNext = PiratePlankModule.processEmpowermintStepFifth(workItemAlt);
        Memory.writeFloat64(localDataAux, 4.243991584e-314);
        localData = 5;
        localDataNext = Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemNinth)) + 2472)) + 220);
        PiratePlankModule.processEmpowermintStepVariant13(queryResultNext, localData);
        Memory.writeFloat64(queryResultNext, 36, computedMetric);
        workItemAlt = 0;
        workItemAux = localData | 1;
        workItemExtra = 10;
        workItemSixth = 107;
        workItemEighth = 5;
        workItemTenth = StringUtils.packAscii("plan");
        do {
            localData = 0;
            localDataAux = 0;
            localDataExtra = 0;
            localData = workItemExtra;
            Memory.writeUint8(workItemAux, 4, (workItemSixth));
            Memory.writeInt32(workItemAux, (workItemTenth));
            localDataAlt = 0;
            queryResultAlt = PiratePlankModule.processDusklobberStepTertiary(Memory.readInt64((Memory.readInt64(workItemNinth)) + 2472), localData, 5, (workItemAlt));
            result = queryResultAlt;
            workItemFifth = queryResultAlt;
            if ((localData & 1) != 0) {
                queryResultAux = Memory.release(localDataExtra);
                result = queryResultAux;
            }
            if ((Memory.readInt32((Memory.readInt64(zombie, 168)) + (workItemAlt << 2))) == 1) {
                if (workItemFifth == 0) {
                    localData = 0;
                    localDataAux = 0;
                    localDataExtra = 0;
                    localData = workItemExtra;
                    Memory.writeUint8(workItemAux, 4, (workItemSixth));
                    Memory.writeInt32(workItemAux, (workItemTenth));
                    localDataAlt = 0;
                    queryResultExtra = Engine.executeHelperVariant348(Memory.readInt64((Memory.readInt64(workItemNinth)) + 2472), localData, 5, (workItemAlt));
                    result = queryResultExtra;
                    if ((localData & 1) != 0) {
                        queryResultFifth = Memory.release(localDataExtra);
                        result = queryResultFifth;
                    }
                }
                workItem = 1;
            } else {
                workItemSixth = Memory.readInt64((Memory.readInt64(workItemNinth)) + 2472);
                if (Memory.readInt64(workItemSeventh, 1552) == 0) {
                    rtClassExtra = RtClass.create();
                    Memory.writeInt64(workItemSeventh, 1552, rtClassExtra);
                    rtClassFifth = PiratePlankModule.getStaticClass();
                    rtClassExtra.initializeRtClass("BoardRegionDeepWater", rtClassFifth, BoardRegionDeepWater.createInstance);
                    PiratePlankModule.registerReflection();
                    workItemExtra = 10;
                    workItemEighth = 5;
                }
                queryResultSixth = PiratePlankModule.processEmpowermintStepFifth(workItemSixth);
                localData = workItemEighth;
                localDataNext = workItemAlt;
                queryResultSeventh = PiratePlankModule.processEmpowermintStepVariant13(queryResultSixth, localData);
                Memory.writeFloat64(queryResultSixth, 36, computedMetric);
                result = queryResultSeventh;
                workItem = 3;
                workItemSixth = 107;
            }
            Memory.writeInt32((Memory.readInt64((Memory.readInt64(workItemNinth)) + 2472) + (workItemAlt << 2)) + 612, (workItem));
            Memory.writeInt32((Memory.readInt64((Memory.readInt64(workItemNinth)) + 2472) + (workItemAlt << 2)) + 632, (workItem));
            Memory.writeInt32((Memory.readInt64((Memory.readInt64(workItemNinth)) + 2472) + (workItemAlt << 2)) + 652, (workItem));
            Memory.writeInt32((Memory.readInt64((Memory.readInt64(workItemNinth)) + 2472) + (workItemAlt << 2)) + 672, (workItem));
            workItemNext = workItemAlt << 2;
            if (workItemFifth != 0) {
                if ((Memory.readInt32((Memory.readInt64(zombie, 168)) + workItemNext)) == 0) {
                    queryResultEighth = Board.attachEffectToEntity(workItemFifth);
                    result = queryResultEighth;
                }
            }
            workItemSlot11 = workItemAlt < 4;
            workItemAlt = workItemAlt + 1;
        } while (workItemSlot11);
        return result;
    }

    static processPiratePlankModuleStep(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = Memory.readInt64(zombie, 168);
        workItem = Memory.readInt64(zombie, 176) - Memory.readInt64(zombie, 168);
        if ((Memory.readInt64(zombie, 176) - result) != 0) {
            Memory.fill(result, 0, ((((workItem >> 2) > 1) ? (workItem >> 2) : (0 + 1)) << 2));
        }
        workItem = Memory.readInt64(target);
        workItemAux = Memory.readInt64(target, 8) - Memory.readInt64(target);
        if ((Memory.readInt64(target, 8) - workItem) != 0) {
            workItemNext = 0;
            workItemAlt = Memory.readInt64(zombie, 168);
            workItemAux = workItemAux >> 2;
            workItemExtra = 1;
            do {
                Memory.writeInt32(workItemAlt + (Memory.readInt32(workItem + (workItemNext << 2)) << 2), (workItemExtra));
                workItemNext = workItemNext + 1;
            } while (workItemAux > workItemNext);
        }
        return PiratePlankModule.processBoardRegionDeepWater(zombie);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BoardRegionDeepWater", 48);
        }
    }

    static getStaticClass() {
        if (!BoardRegion._cachedRtClass) {
            BoardRegion._cachedRtClass = RtClass.create("BoardRegion", LevelModule.getStaticClass());
            BoardRegion.registerReflection();
        }
        return BoardRegion._cachedRtClass;
    }

    static processEmpowermintStepVariant13(zombie, target) {
        let queryResultNext = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0;
        localDataNext = Memory.readInt64(target);
        PlantEmpowermint.processEmpowermintStepFourth(localDataNext, computedMetric, localData);
        computedMetricNext = simd_scvtf_4s(Memory.readBlock128(localData));
        Memory.writeBlock128(zombie + 20, computedMetricNext);
        let queryResult = engine.messageRouter.destroyAndFree(PiratePlankModule.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(zombie);
                result = queryResultNext;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) == 0) {
            queryResultAlt = MessageRouter.flushDeferred(workItemNext);
            result = queryResultAlt;
        }
        return result;
    }

}
