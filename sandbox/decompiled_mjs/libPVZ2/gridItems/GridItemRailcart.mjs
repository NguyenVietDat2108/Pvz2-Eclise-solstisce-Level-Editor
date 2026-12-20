/**
 * GridItemRailcart extends GridItem
 * Hierarchy: GridItemRailcart -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemRailcart extends GridItem {
    constructor() {
        super();
    }

    getRtClass() {
        if (!GridItemRailcart._cachedRtClass) {
            GridItemRailcart._cachedRtClass = RtClass.create("GridItemRailcart", GridItem.getStaticClass());
            GridItemRailcart.registerReflection();
        }
        return GridItemRailcart._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridItemRailcart.ClassDescriptor;
        this.secondaryInterface = GridItemRailcart.ClassDescriptor + 544;
        WeakRef.clear(this.animRigRef);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridItemRailcart.ClassDescriptor;
        this.secondaryInterface = GridItemRailcart.ClassDescriptor + 544;
        WeakRef.clear(this.animRigRef);
        super.destroy();
        return Memory.release(this);
    }

    initialize() {
        let entityWeakRef = 0, computedMetric = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0;
        super.initialize();
        localDataNext = Sexy_Delegate1wRet_bool_Sexy_Touch_const.ClassDescriptor;
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, GridItemRailcart.staticDescriptorPrimary));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, GridItemRailcart.staticDescriptorSecondary));
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        Engine.invokeGetInstanceHelperVariant12(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localDataNext, 1, entityWeakRef, computedMetric);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        return queryResult;
    }

    registerBoardListeners() {
        return Engine.executeHelperVariant93(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), this);
    }

    drawBody(target) {
        let queryResultAux = 0, targetX = 0, resolvedEntityNext = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, entityWeakRef = 0;
        let enterBranchFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, computedMetric = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0;
        Engine.invokeExecuteHelperVariant173HelperVariant2(target);
        workItem = this;
        workItemAlt = this.gridLocationX;
        workItemAux = this.gridLocationY;
        enterBranchFirst = false;
        enterBranchSecond = false;
        while (true) {
            while (enterBranchSecond || true) {
                enterBranchThird = Boolean(enterBranchSecond);
                if (enterBranchThird || (enterBranchFirst || (((Memory.atomicLoad(GridItemRailcart.staticDescriptorPrimary)) & 1) != 0))) {
                    enterBranchSecond = false;
                    enterBranchFirst = false;
                    queryResultAux = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 1.0);
                    targetX = simd_pack_f32x2((Memory.readFloat32(target, 16) / target.positionX), (Memory.readFloat32(target, 20) / target.positionY));
                    Memory.writeFloat32(target, 16, (Memory.readFloat32(target, 16) / target.positionX));
                    Memory.writeFloat32(target, 20, (Memory.readFloat32(target, 20) / target.positionY));
                    resolvedEntityNext = WeakRef.resolve(this.animRigRef, targetX, target.positionX);
                    workItemNext = this.animRigRef;
                    computedMetricExtra = queryResultAux;
                    computedMetricAlt = Memory.readFloat32(GridItemRailcart.staticDescriptorSecondary);
                    computedMetricAux = Memory.readFloat32(GridItemRailcart.staticDescriptorTertiary);
                    stepGuard: {
                        if ((resolvedEntityNext & 1) != 0) {
                            resolvedEntity = WeakRef.resolve(workItemNext);
                            if (resolvedEntity != 0) break stepGuard;
                        }
                        this.processRailcartLogic();
                    }
                    queryResult = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResult, workItemNext, entityWeakRef);
                    isMatch = WeakRef.isNull(entityWeakRef);
                    workItem = queryResult;
                    if ((isMatch & 1) == 0) {
                        queryResultNext = WeakRef.getTableId(entityWeakRef);
                        queryResultExtra = ObjectIdManager.getTable(workItem, queryResultNext);
                        result = queryResultExtra;
                        if (result != 0) {
                            queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                            workItem = queryResultFifth;
                            WeakRef.clear(entityWeakRef, (computedMetricAux + (((workItemAlt) << 6) + 200)), (computedMetricAlt + (((workItemAux) * 76) + 160)));
                            computedMetric = (computedMetricAux + (((workItemAlt) << 6) + 200)) * computedMetricNext;
                            Engine.invokeExecuteHelperVariant171Helper(target, workItem, computedMetric, ((computedMetricAlt + (((workItemAux) * 76) + 160)) * computedMetricNext));
                            queryResultAlt = Engine.executeHelperVariant185(target);
                            return queryResultAlt;
                        }
                    }
                    workItem = 0;
                    WeakRef.clear(entityWeakRef, (computedMetricAux + (((workItemAlt) << 6) + 200)), (computedMetricAlt + (((workItemAux) * 76) + 160)));
                    computedMetric = (computedMetricAux + (((workItemAlt) << 6) + 200)) * computedMetricNext;
                    Engine.invokeExecuteHelperVariant171Helper(target, workItem, computedMetric, ((computedMetricAlt + (((workItemAux) * 76) + 160)) * computedMetricNext));
                    queryResultAlt = Engine.executeHelperVariant185(target);
                    return queryResultAlt;
                }
                queryResultSixth = NativeRuntime.StaticInitGuard.acquire(GridItemRailcart.staticDescriptorPrimary);
                if (queryResultSixth == 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
            Memory.writeInt32(GridItemRailcart.staticDescriptorTertiary, 2.0);
            Memory.writeInt32(GridItemRailcart.staticDescriptorSecondary, 1084227584);
            NativeRuntime.StaticInitGuard.release(GridItemRailcart.staticDescriptorPrimary);
            enterBranchSecond = true; continue;
            break;
        }
    }

    getTargetPriorityScore() {
        return BoardEntity.computeRenderOrder(400100, this.gridLocationY, 0);
    }

    evaluatePlantingRestrictions(plantType, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0;
        let queryResult = GridItem.prototype.evaluatePlantingRestrictions.call();
        let workItemSixth = (((Memory.readUint8(plantType, 8)) & 1) == 0) ? ((Memory.readUint8(plantType, 8)) >> 1) : Memory.readInt64((plantType + 8) + 8);
        result = queryResult;
        workItemAlt = plantType + 8;
        workItemAux = Memory.readInt64((plantType + 8) + 8);
        workItemExtra = (Memory.readUint8(plantType, 8)) & 1;
        workItemFifth = (Memory.readUint8(plantType, 8)) >> 1;
        if (workItemSixth == 10) {
            queryResultNext = Memory.compare((((workItemExtra) != 0) ? plantType.positionX : (plantType + 1)), "missiletoe", 10);
            result = queryResultNext;
            if (result == 0) {
                localData = 43;
                workItem = 43;
                workItemNext = Memory.readInt64(context, 8);
                if (workItemNext < (Memory.readInt64(context, 16))) {
                    Memory.writeInt32(workItemNext, (workItem));
                    Memory.writeInt64(context, 8, (workItemNext + 4));
                } else {
                    queryResultAlt = Engine.executeHelperVariant51(context, localData);
                    result = queryResultAlt;
                }
                workItemAux = Memory.readInt64(plantType, 16);
                workItemExtra = (Memory.readUint8(plantType, 8)) & 1;
                workItemFifth = (Memory.readUint8(plantType, 8)) >> 1;
            }
        }
        if ((((workItemExtra) == 0) ? workItemFifth : workItemAux) == 6) {
            queryResultAux = Memory.compare((((workItemExtra) != 0) ? plantType.positionX : (plantType + 1)), "banana", 6);
            result = queryResultAux;
            if (result == 0) {
                localData = 40;
                workItem = 40;
                workItemNext = Memory.readInt64(context, 8);
                if (workItemNext < (Memory.readInt64(context, 16))) {
                    Memory.writeInt32(workItemNext, (workItem));
                    Memory.writeInt64(context, 8, (workItemNext + 4));
                } else {
                    queryResultExtra = Engine.executeHelperVariant51(context, localData);
                    result = queryResultExtra;
                }
                workItemAux = Memory.readInt64(plantType, 16);
                workItemExtra = (Memory.readUint8(plantType, 8)) & 1;
                workItemFifth = (Memory.readUint8(plantType, 8)) >> 1;
            }
        }
        if ((((workItemExtra) == 0) ? workItemFifth : workItemAux) == 9) {
            queryResultFifth = Memory.compare((((workItemExtra) != 0) ? plantType.positionX : (plantType + 1)), "lavaguava", 9);
            result = queryResultFifth;
            if (result == 0) {
                localData = 41;
                workItem = 41;
                workItemNext = Memory.readInt64(context, 8);
                if (workItemNext < (Memory.readInt64(context, 16))) {
                    Memory.writeInt32(workItemNext, (workItem));
                    Memory.writeInt64(context, 8, (workItemNext + 4));
                } else {
                    queryResultSixth = Engine.executeHelperVariant51(context, localData);
                    result = queryResultSixth;
                }
                workItemAux = Memory.readInt64(plantType, 16);
                workItemExtra = (Memory.readUint8(plantType, 8)) & 1;
                workItemFifth = (Memory.readUint8(plantType, 8)) >> 1;
            }
        }
        if ((((workItemExtra) == 0) ? workItemFifth : workItemAux) == 10) {
            queryResultSeventh = Memory.compare((((workItemExtra) != 0) ? plantType.positionX : (plantType + 1)), "escaperoot", 10);
            result = queryResultSeventh;
            if (result == 0) {
                localData = 42;
                workItem = 42;
                workItemNext = Memory.readInt64(context, 8);
                if (workItemNext < (Memory.readInt64(context, 16))) {
                    Memory.writeInt32(workItemNext, (workItem));
                    Memory.writeInt64(context, 8, (workItemNext + 4));
                } else {
                    queryResultEighth = Engine.executeHelperVariant51(context, localData);
                    result = queryResultEighth;
                }
                workItemAux = Memory.readInt64(plantType, 16);
                workItemExtra = (Memory.readUint8(plantType, 8)) & 1;
                workItemFifth = (Memory.readUint8(plantType, 8)) >> 1;
            }
        }
        if ((((workItemExtra) == 0) ? workItemFifth : workItemAux) == 8) {
            if (Memory.readInt64(((workItemExtra) != 0) ? plantType.positionX : (plantType + 1)) == StringUtils.packAscii("olivepit")) {
                localData = 44;
                workItem = 44;
                workItemNext = Memory.readInt64(context, 8);
                if (workItemNext < (Memory.readInt64(context, 16))) {
                    Memory.writeInt32(workItemNext, (workItem));
                    Memory.writeInt64(context, 8, (workItemNext + 4));
                } else {
                    queryResultNinth = Engine.executeHelperVariant51(context, localData);
                    result = queryResultNinth;
                }
            }
        }
        return result;
    }

    setupAnimRig() {
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemRailcart", 320);
        }
    }

    processRailcartLogic() {
        let queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        let queryResult = this.getGridItemRailcartPropertySheet();
        result = queryResult;
        workItem = queryResult + 152;
        if (((Memory.readUint8(result, 152)) & 1) == 0) {
        } else {
        }
        Engine.executeHelperVariant155("%s_MINING_CART", localData);
        let queryResultNext = Engine.invokeGetStaticClassHelperVariant6();
        let queryResultAlt = Engine.invokeExecuteHelperVariant155Helper(Memory.readInt64((Memory.readInt64(engine.app)) + 1992), queryResultNext, localData);
        result = queryResultAlt;
        workItemNext = queryResultAlt;
        if (result != 0) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemNext + 32));
            WeakRef.assign(this.animRigRef, entityWeakRef);
            queryResultAux = WeakRef.clear(entityWeakRef);
            result = queryResultAux;
        }
        if ((localData & 1) != 0) {
            queryResultExtra = Memory.release(localDataNext);
            result = queryResultExtra;
        }
        return result;
    }

    static getGridItemRailcartPropertySheet(gridItem) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 296);
        if (resolvedEntity != 0) {
            rtClass = GridItemRailcart.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(GridItemRailcart.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemRailcart.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(GridItemRailcart.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 944, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("GridItemPropertySheet", rtClassAlt, GridItemPropertySheet.createInstance);
                GridItemPropertySheet.registerReflection();
                workItem = Memory.readInt64(workItemAux, 944);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "GridItemRailcartPropertySheet", workItem, GridItemRailcartPropertySheet.createInstance);
            GridItemRailcartPropertySheet.registerReflection();
            result = Memory.readInt64(GridItemRailcart.staticDescriptorPrimary);
        }
        return result;
    }

    static processRailcartLogicSecondary() {
        let queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, computedMetric = 0;
        let workItem = 0, workItemNext = 0;
        let queryResult = Engine.invokeGetStaticClassHelperVariant6();
        let queryResultNext = Engine.invokeCreateInstanceHelper();
        Memory.writeInt64(queryResult, 72, queryResultNext);
        let queryResultAlt = Engine.invokeGetStaticClassHelperVariant6();
        Memory.writeInt64(queryResultAlt, 80, GridItemRailcart.staticDescriptorPrimary);
        let queryResultAux = Engine.invokeGetStaticClassHelperVariant6();
        let queryResultExtra = WeakRef.fromObject();
        let queryResultFifth = Engine.executeHelperVariant157(queryResultExtra, "I");
        let queryResultSixth = WeakRef.fromObject();
        WeakRef.notEquals(queryResultSixth, queryResultFifth);
        let queryResultSeventh = WeakRef.fromObject();
        WeakRef.equals(queryResultSeventh, queryResultFifth);
        workItem = queryResultFifth;
        workItemNext = queryResultAux;
        if ((workItemNext.renderScale) != workItem) {
            queryResultEighth = WeakRef.fromObject();
            WeakRef.releaseHandle(queryResultEighth, workItemNext.renderScale);
            Memory.writeInt32(workItemNext, 88, (workItem));
            queryResultNinth = WeakRef.fromObject();
            WeakRef.notEquals(queryResultNinth, workItemNext.renderScale);
            queryResultTenth = WeakRef.fromObject();
            computedMetric = WeakRef.equals(queryResultTenth, workItemNext.renderScale);
            Memory.writeInt64(workItemNext, 96, computedMetric);
        }
        let queryResultSlot11 = WeakRef.fromObject();
        let queryResultSlot12 = WeakRef.releaseHandle(queryResultSlot11, (workItem));
        return queryResultSlot12;
    }

}
