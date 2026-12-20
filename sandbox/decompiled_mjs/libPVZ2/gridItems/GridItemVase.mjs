/**
 * GridItemVase extends GridItem
 * Hierarchy: GridItemVase -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemVase extends GridItem {
    constructor() {
        super();
        this.animRig = null;
        this.contentsType = null;
        this.flags = 0;
        this.dropStartTime = 3.4028235e+38;
        this.dropEndTime = 3.4028235e+38;
        this.allowPreGameplayInteraction = false;
        this.isStateFlagActive = false;
        this.remainingCount = 0;
        this.remainingCountSecondary = 0;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!GridItemVase._cachedRtClass) {
            GridItemVase._cachedRtClass = RtClass.create("GridItemVase", GridItem.getStaticClass());
            GridItemVase.registerReflection();
        }
        return GridItemVase._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = GridItemVase.ClassDescriptor;
        this.secondaryInterface = GridItemVase.ClassDescriptor + 544;
        result = this.cachedHandle;
        if (result != 0) {
            result.destroyAndFree();
            this.cachedHandle = 0;
        }
        WeakRef.clear(this.contentsType);
        WeakRef.clear(this.animRig);
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = GridItemVase.ClassDescriptor;
        this.secondaryInterface = GridItemVase.ClassDescriptor + 544;
        result = this.cachedHandle;
        if (result != 0) {
            result.destroyAndFree();
            this.cachedHandle = 0;
        }
        WeakRef.clear(this.contentsType);
        WeakRef.clear(this.animRig);
        super.destroy();
        return Memory.release(this);
    }

    initialize() {
        let entityWeakRef = {};
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0;
        super.initialize();
        localDataAux = Sexy_Delegate1wRet_bool_Sexy_Touch_const.ClassDescriptor;
        Memory.writeBlock128(localDataExtra, simd_insert_u64(0.0, 0, GridItemVase.staticDescriptorPrimary));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        Memory.writeBlock128(localDataAlt, simd_insert_u64(0.0, 0, GridItemVase.staticDescriptorSecondary));
        Engine.invokeGetInstanceHelperVariant12(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), localDataAux, 1, entityWeakRef, localDataNext);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, GridItemVase.staticDescriptorTertiary));
        let queryResult = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot87, entityWeakRefNext);
        return queryResult;
    }

    registerBoardListeners() {
        return Engine.executeHelperVariant93(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), this);
    }

    getGroundBaselineY() {
        let queryResult = 0;
        let workItem = 0, resolvedEntity = 0;
        if ((this.realObjectFlags & BitUtils.bitMask(2)) == 0) {
            if ((this.flags & BitUtils.bitMask(2)) == 0) {
                resolvedEntity = WeakRef.resolve(this.animRig);
                queryResult = GridItemVase.processVaseLogicEighth(resolvedEntity);
                workItem = queryResult ^ 1;
            }
        }
    }

    drawBody(target) {
        let targetX = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, computedMetricAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, isMatch = 0, queryResultAux = 0, queryResultExtra = 0, workItem = 0, workItemNext = 0, queryResultFifth = 0;
        let result = 0, workItemAlt = 0, timeMgr = 0, resolvedEntity = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let gridCoords = 0, localData = 0;
        shouldJumpThird = false;
        shouldJumpSeventh = false;
        if ((this.flags & BitUtils.bitMask(2)) == 0) {
            Engine.invokeGetStaticClassHelperVariant3(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
            queryResult = GridItemVase.processVaseLogicSeventh();
            timeMgr = queryResult;
            shouldJumpSecond = false;
            shouldJumpSixth = false;
            if (timeMgr != 0) {
                queryResultNext = timeMgr.invalidateBoundsCache();
                shouldJumpFirst = false;
                shouldJumpFifth = false;
                enterBranchStep13 = false;
                while (true) {
                    if (enterBranchStep13 || ((queryResultNext & 1) != 0)) {
                        enterBranchStep13 = false;
                        timeMgr = TimeManager.getInstance();
                        targetX = GridItemVase.processVaseLogicTertiary(0.8, 100.0, 156.0, timeMgr.positionX);
                        queryResultAlt = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResultAlt, this.animRig, gridCoords);
                        isMatch = WeakRef.isNull(gridCoords);
                        timeMgr = this.animRig;
                        resolvedEntity = queryResultAlt;
                        computedMetricNext = targetX;
                        if ((isMatch & 1) != 0) {
                            shouldJumpFifth = true;
                        }
                        if (!shouldJumpFifth) {
                            queryResultAux = WeakRef.getTableId(gridCoords);
                            queryResultSixth = ObjectIdManager.getTable(resolvedEntity, queryResultAux);
                            result = queryResultSixth;
                            if (result == 0) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                queryResultSeventh = ObjectIdTable.resolveWeakRef(result, gridCoords);
                                resolvedEntity = queryResultSeventh;
                                shouldJumpFirst = true;
                            }
                        }
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                    shouldJumpStep12 = false;
                    if (!shouldJumpSixth) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        shouldJumpStep11 = false;
                        if (!shouldJumpSecond) {
                            shouldJumpStep10 = false;
                            if ((this.flags & BitUtils.bitMask(1)) == 0) {
                                queryResultExtra = timeMgr.getGroundBaselineY();
                                if ((queryResultExtra & 1) != 0) {
                                    shouldJumpStep10 = true;
                                }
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
                        enterBranchStep13 = true;
                        continue;
                    }
                    break;
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
            }
        }
        skipSectionEighth = Boolean(shouldJumpSeventh);
        if (!skipSectionEighth) {
            skipSectionFourth = Boolean(shouldJumpThird);
        }
        repeatStep9: while (true) {
            if (!skipSectionEighth) {
                if (!skipSectionFourth) {
                    queryResultEighth = this.processVaseLogicTenth(target, 1.0);
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFourth) {
                    result = queryResultEighth;
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFourth) {
                    if ((this.flags & 6) == 2) {
                        if (this.cachedHandle == 0) {
                            queryResultNinth = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 50);
                            queryResultTenth = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 60);
                            queryResultSlot11 = this.processVaseLogicNinth(queryResultNinth, queryResultTenth);
                            this.cachedHandle = queryResultSlot11;
                            result = queryResultSlot11;
                            if (result == 0) return result;
                        }
                        Engine.invokeExecuteHelperVariant173HelperVariant2(target);
                        if (this.isStateFlagActive != 0) {
                            workItemAlt = this.remainingCount;
                            resolvedEntity = this.remainingCountSecondary;
                            if ((resolvedEntity & workItemAlt) != -1) {
                                gridCoords = workItemAlt;
                                localData = resolvedEntity;
                                queryResultSlot12 = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (((workItemAlt) << 6) + 232));
                                computedMetricAlt = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), ((((resolvedEntity) * 76) + 222) + -40.0), (((resolvedEntity) * 76) + 222));
                                workItem = ((Memory.readInt32(this.cachedHandle + 72)) >= 0) ? (Memory.readInt32(this.cachedHandle + 72)) : ((Memory.readInt32(this.cachedHandle + 72)) + 1);
                                workItemNext = ((Memory.readInt32(this.cachedHandle + 76)) >= 0) ? (Memory.readInt32(this.cachedHandle + 76)) : ((Memory.readInt32(this.cachedHandle + 76)) + 1);
                                Engine.invokeExecuteHelperVariant171Helper(target, this.cachedHandle, (queryResultSlot12 - (workItem >> 1)), (computedMetricAlt - (workItemNext >> 1)), (computedMetricAlt - (workItemNext >> 1)), (workItemNext >> 1));
                                queryResultFifth = Engine.executeHelperVariant185(target);
                                return queryResultFifth;
                            }
                        }
                        BoardEntity.getGridCoords(this, gridCoords);
                        workItemAlt = gridCoords;
                        resolvedEntity = localData;
                        queryResultSlot12 = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (((workItemAlt) << 6) + 232));
                        computedMetricAlt = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), ((((resolvedEntity) * 76) + 222) + -40.0), (((resolvedEntity) * 76) + 222));
                        workItem = ((Memory.readInt32(this.cachedHandle + 72)) >= 0) ? (Memory.readInt32(this.cachedHandle + 72)) : ((Memory.readInt32(this.cachedHandle + 72)) + 1);
                        workItemNext = ((Memory.readInt32(this.cachedHandle + 76)) >= 0) ? (Memory.readInt32(this.cachedHandle + 76)) : ((Memory.readInt32(this.cachedHandle + 76)) + 1);
                        Engine.invokeExecuteHelperVariant171Helper(target, this.cachedHandle, (queryResultSlot12 - (workItem >> 1)), (computedMetricAlt - (workItemNext >> 1)), (computedMetricAlt - (workItemNext >> 1)), (workItemNext >> 1));
                        queryResultFifth = Engine.executeHelperVariant185(target);
                        result = queryResultFifth;
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFourth) {
                    return result;
                }
            }
            skipSectionEighth = false;
            if (!skipSectionFourth) {
                resolvedEntity = 0;
            }
            skipSectionFourth = false;
            WeakRef.clear(gridCoords);
            Engine.executeHelperVariant176(gridCoords, 255, 255, 255, computedMetric);
            GridItemVase.onAnimationHookSecondary(resolvedEntity, gridCoords);
            this.processVaseLogicTenth(target, 1.1);
            resolvedEntity = WeakRef.resolve(timeMgr);
            Engine.executeHelperVariant82(timeMgr);
            continue repeatStep9;
            break;
        }
    }

    drawShadow(target) {
        let queryResultFifth = 0, queryResultSixth = 0, entityWeakRefNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, allocatedBufferNext = 0, queryResultNext = 0, queryResultAlt = 0, isMatch = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, iterEnd = 0.0;
        let localData = 0, gridCoords = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        Engine.invokeExecuteHelperVariant173HelperVariant2(target);
        workItemNext = this;
        stepGuard: {
            if (workItemNext.isStateFlagActive != 0) {
                workItem = this.remainingCount;
                typeDirectory = this.remainingCountSecondary;
                if ((typeDirectory & workItem) != -1) {
                    gridCoords = workItem;
                    localDataNext = typeDirectory;
                    break stepGuard;
                }
            }
            BoardEntity.getGridCoords(this, gridCoords);
            workItem = gridCoords;
            typeDirectory = localDataNext;
        }
        let queryResultAux = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (((workItem) << 6) + 232));
        let targetX = target.positionZ + Math.floor((queryResultAux - target.positionZ) * target.positionX);
        Memory.writeFloat32(target, 16, (Memory.readFloat32(target, 16) + targetX));
        let targetXNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (((typeDirectory) * 76) + 222), Memory.readFloat32(target, 16), target.positionX);
        let targetY = target.entityFlags + Math.floor((targetXNext - target.entityFlags) * target.positionY);
        Memory.writeFloat32(target, 20, (Memory.readFloat32(target, 20) + targetY));
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetricAlt = this.dropStartTime;
        iterEnd = this.dropEndTime;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        computedMetric = iterEnd - computedMetricAlt;
        computedMetricNext = 0.001;
        stepGuardSecond: {
            if (Math.abs(computedMetric) < computedMetricNext) {
                computedMetricAlt = 1.0;
            } else {
                computedMetric = (typeDirectory.entityFlags - computedMetricAlt) / computedMetric;
                if (computedMetric > 0.0) {
                    computedMetricAlt = 1.0;
                    if (computedMetric >= computedMetricAlt) break stepGuardSecond;
                    queryResult = DamageInfo.setDamageFlags(2);
                    computedMetricAlt = (queryResult * 0.5) + 0.5;
                    break stepGuardSecond;
                }
                computedMetricAlt = 0.5;
            }
        }
        Engine.executeHelperVariant148(localDataAlt);
        Engine.executeHelperVariant149(localDataAlt);
        let vl12_3_x = (Memory.readFloat32(localDataAlt) * (computedMetricAlt * 0.85)) * target.positionX;
        let vl12_4_y = (Memory.readFloat32(localDataAux) * (computedMetricAlt * 0.85)) * target.positionX;
        let vl12_5_x = (Memory.readFloat32(localDataExtra) * (computedMetricAlt * 0.85)) * target.positionX;
        let vl12_6_y = (Memory.readFloat32(localDataFifth) * (computedMetricAlt * 0.85)) * target.positionY;
        let vl12_7_x = (Memory.readFloat32(localDataSixth) * (computedMetricAlt * 0.85)) * target.positionY;
        let vl12_8_y = (Memory.readFloat32(localDataSeventh) * (computedMetricAlt * 0.85)) * target.positionY;
        Memory.writeFloat32(localDataAlt, vl12_3_x);
        Memory.writeFloat32(localDataAux, vl12_4_y);
        Memory.writeFloat32(localDataExtra, vl12_5_x);
        Memory.writeFloat32(localDataFifth, vl12_6_y);
        Memory.writeFloat32(localDataSixth, vl12_7_x);
        Memory.writeFloat32(localDataSeventh, vl12_8_y);
        typeDirectory = Memory.readInt64(workItemAlt, 16);
        computedMetricAlt = this.dropStartTime;
        iterEnd = this.dropEndTime;
        if (typeDirectory == 0) {
            allocatedBufferNext = Memory.allocate(104);
            Memory.fill(allocatedBufferNext, 0, 104);
            Memory.writeInt64(workItemAlt, 16, allocatedBufferNext);
            Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBufferNext;
        }
        computedMetric = iterEnd - computedMetricAlt;
        shouldJumpThird = false;
        stepGuardThird: {
            shouldJumpSecond = false;
            if (Math.abs(computedMetric) < computedMetricNext) {
            } else {
                computedMetric = (typeDirectory.entityFlags - computedMetricAlt) / computedMetric;
                shouldJumpFirst = false;
                if (computedMetric > 0.0) {
                    if (computedMetric >= 1.0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        DamageInfo.setDamageFlags(2);
                        break stepGuardThird;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
        }
        Engine.executeHelperVariant176(entityWeakRefNext, 255, 255, 255);
        Memory.writeBlock128(target + 56, Memory.readBlock128(localData));
        let queryResultExtra = ObjectIdManager.getInstance();
        RtObjectIdMgr.getInstance(GridItemVase.staticDescriptorPrimary, entityWeakRef);
        ObjectIdManager.lookupHandle(queryResultExtra, entityWeakRef, entityWeakRefNext);
        let isMatchNext = WeakRef.isNull(entityWeakRefNext);
        workItemNext = queryResultExtra;
        stepGuardFourth: {
            if ((isMatchNext & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                queryResultFifth = ObjectIdManager.getTable(workItemNext, queryResultNext);
                result = queryResultFifth;
                if (result != 0) {
                    queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    workItemNext = queryResultSixth;
                    break stepGuardFourth;
                }
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        if (workItemNext != 0) {
            queryResultAlt = Engine.invokeCreateInstanceHelper();
            isMatch = workItemNext.isInstanceOf(queryResultAlt);
            workItemNext = ((isMatch & 1) != 0) ? workItemNext : 0;
        }
        WeakRef.clear(entityWeakRef);
        GridItemVase.processVaseLogicVariant28(target, workItemNext, localDataAlt, 0.0, 0.0);
        let queryResultSeventh = Engine.executeHelperVariant185(target);
        return queryResultSeventh;
    }

    update() {
        let resolvedEntity = 0, timeMgr = 0;
        super.update();
        resolvedEntity = WeakRef.resolve(this.animRig);
        timeMgr = TimeManager.getInstance();
        let computedMetric = Engine.executeHelperVariant77(resolvedEntity, timeMgr.curTime, timeMgr.deltaTime);
        return computedMetric;
    }

    getTargetPriorityScore() {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, computedMetricNext = 0;
        let localData = 0;
        result = this;
        if (result.isStateFlagActive != 0) {
            workItem = Memory.readInt32(result, 356);
            computedMetricNext = result.animRigWeakRef;
            if ((workItem & computedMetricNext) != -1) {
                localData = workItem;
                queryResult = BoardEntity.computeRenderOrder(401000, workItem, 0);
                return queryResult;
            }
        }
        BoardEntity.getGridCoords(computedMetric);
        workItem = localData;
        queryResult = BoardEntity.computeRenderOrder(401000, workItem, 0);
        return queryResult;
    }

    evaluatePlantingRestrictions(context) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = super.evaluatePlantingRestrictions();
        result = queryResult;
        if ((this.flags & BitUtils.bitMask(2)) == 0) {
            localData = 38;
            workItem = 38;
            workItemNext = Memory.readInt64(context, 8);
            if (workItemNext < (Memory.readInt64(context, 16))) {
                Memory.writeInt32(workItemNext, (workItem));
                Memory.writeInt64(context, 8, (workItemNext + 4));
            } else {
                queryResultNext = Engine.executeHelperVariant51(context, localData);
                result = queryResultNext;
            }
        }
        return result;
    }

    static processVaseLogic(gridItem, target, duration) {
        let computedMetric = 0.0, computedMetricNext = 0.0;
        computedMetricNext = simd_scvtf(Memory.readFloat32(gridItem));
        let computedMetricAlt = Engine.executeHelperVariant40(Memory.readInt64(EngineGlobals.sexyAppInstance), ((computedMetricNext + 1.0) / (duration / 600.0)), computedMetricNext, 600.0);
        Memory.writeInt32(gridItem, computedMetricAlt);
        computedMetric = simd_scvtf(Memory.readFloat32(target));
        let computedMetricAux = Engine.executeHelperVariant40(Memory.readInt64(EngineGlobals.sexyAppInstance), ((computedMetric + 1.0) / (duration / 600.0)));
        Memory.writeInt32(target, computedMetricAux);
        return computedMetricAux;
    }

    static processVaseLogicSecondary(gridItem) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let entityWeakRef = {};
        let enterBranchFirst = false, enterBranchSecond = false;
        let rtClass = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, rtClassNext = 0, isMatchNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        workItem = Memory.readUint8(gridItem, 152);
        workItemAlt = gridItem + 152;
        stepGuardSecond: {
            stepGuard: {
                enterBranchSecond = false;
                while (true) {
                    if (enterBranchSecond || ((workItem & 1) == 0)) {
                        if (!enterBranchSecond) {
                            if ((workItem >> 1) == 0) break stepGuard;
                        }
                        enterBranchSecond = false;
                        rtClass = Effect_PopAnim.getStaticClass();
                        queryResultAlt = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
                        Engine.invokeIsValidHelperVariant2(gridItem, entityWeakRefAlt);
                        queryResult = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResult, entityWeakRefAlt, entityWeakRefNext);
                        isMatch = WeakRef.isNull(entityWeakRefNext);
                        workItemNext = queryResultAlt;
                        workItemAlt = queryResult;
                        if ((isMatch & 1) != 0) break stepGuardSecond;
                        queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                        queryResultAux = ObjectIdManager.getTable(workItemAlt, queryResultNext);
                        result = queryResultAux;
                        if (result == 0) break stepGuardSecond;
                        queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                        workItemAlt = queryResultExtra;
                        WeakRef.clear(entityWeakRefNext);
                        EffectPopAnim.attachRig(workItemNext, workItemAlt, 0);
                        EffectPopAnim.setPosition3D(workItemNext, (gridItem + 256), -1);
                        EffectPopAnim.setCentered(workItemNext, 1);
                        EffectPopAnim.playLoopedEffectClip(workItemNext, (gridItem + 184), 0, Number.MAX_VALUE);
                        WeakRef.clear(entityWeakRefAlt);
                        if (workItemNext == 0) return workItemNext;
                        Memory.writeInt32(workItemNext, 28, 900001);
                        workItemNext.onPositionUpdated(Memory.readFloat32(gridItem, 176));
                        return workItemNext;
                    }
                    if (Memory.readInt64(gridItem, 160) != 0) {
                        enterBranchSecond = true;
                        continue;
                    }
                    break;
                }
            }
            workItem = Memory.readUint8(gridItem, 208);
            workItemAlt = gridItem + 208;
            enterBranchFirst = false;
            while (true) {
                if (enterBranchFirst || ((workItem & 1) == 0)) {
                    if (!enterBranchFirst) {
                        if ((workItem >> 1) == 0) {
                            return 0;
                        }
                    }
                    enterBranchFirst = false;
                    rtClassNext = GridItemVase.getStaticClass();
                    queryResultFifth = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClassNext);
                    Engine.invokeInitEmptyHelperVariant8(Memory.readInt64(engine.app), workItemAlt, 0, entityWeakRefNext);
                    isMatchNext = WeakRef.isValid(entityWeakRefNext);
                    workItemNext = queryResultFifth;
                    workItemAux = engine.app;
                    if ((isMatchNext & 1) == 0) {
                        Engine.executeHelperVariant68(Memory.readInt64(workItemAux), workItemAlt, entityWeakRefAlt);
                        WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
                        WeakRef.clear(entityWeakRefAlt);
                    }
                    WeakRef.initEmpty(entityWeakRef);
                    WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                    GridItemVase.processVaseLogicSixth(workItemNext, entityWeakRef);
                    WeakRef.clear(entityWeakRef);
                    workItemNext.getRenderLayer(1);
                    WeakRef.clear(entityWeakRefNext);
                    Memory.writeInt32(workItemNext, 28, 900001);
                    workItemNext.onPositionUpdated(Memory.readFloat32(gridItem, 176));
                    return workItemNext;
                }
                if (Memory.readInt64(gridItem, 216) != 0) {
                    enterBranchFirst = true;
                    continue;
                }
                break;
            }
            return 0;
        }
        workItemAlt = 0;
        WeakRef.clear(entityWeakRefNext);
        EffectPopAnim.attachRig(workItemNext, workItemAlt, 0);
        EffectPopAnim.setPosition3D(workItemNext, (gridItem + 256), -1);
        EffectPopAnim.setCentered(workItemNext, 1);
        EffectPopAnim.playLoopedEffectClip(workItemNext, (gridItem + 184), 0, Number.MAX_VALUE);
        WeakRef.clear(entityWeakRefAlt);
        if (workItemNext == 0) return workItemNext;
        Memory.writeInt32(workItemNext, 28, 900001);
        workItemNext.onPositionUpdated(Memory.readFloat32(gridItem, 176));
        return workItemNext;
    }

    static processVaseLogicTertiary(duration, scaleFactor) {
        let computedMetric = Math.sin(((scaleFactor / duration) * 6.2831855), 6.2831855);
        return computedMetric;
    }

    static processVaseLogicFourth(gridItem, outResult) {
        let queryResult = 0, queryResultNext = 0, entityWeakRef = 0;
        let result = 0, resolvedEntity = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let resolvedEntityNext = WeakRef.resolve(gridItem);
        result = resolvedEntityNext;
        resolvedEntity = gridItem;
        computedMetric = 0.0;
        if ((result & 1) != 0) {
            queryResult = Engine.executeHelperVariant161(gridItem);
            Engine.executeHelperVariant158(entityWeakRef, 8196, queryResult, 1);
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            queryResultNext = WeakRef.clear(entityWeakRef);
            result = queryResultNext;
            if (resolvedEntity != 0) {
                computedMetricNext = Memory.readFloat64(resolvedEntity, 132);
            }
        }
        Memory.writeFloat64(outResult, computedMetricNext);
        return result;
    }

    static processVaseLogicFifth(gridItem, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = gridItem + 8;
        workItemSixth = Memory.readInt64(gridItem, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = gridItem;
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
            if (workItemAux != gridItem) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return gridItem;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return gridItem;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(GridItemVase.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemVase.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(GridItemVase.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 752, rtClassNext);
                rtClassAlt = StandaloneEffect.getStaticClass();
                rtClassNext.initializeRtClass("Effect_ImageCommon", rtClassAlt, GridItemVase.staticDescriptorTertiary);
                Effect_ImageCommon.registerReflection();
                workItem = Memory.readInt64(workItemAux, 752);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "Effect_StaticImage", workItem, Effect_StaticImage.createInstance);
            Effect_StaticImage.registerReflection();
            result = Memory.readInt64(GridItemVase.staticDescriptorPrimary);
        }
        return result;
    }

    static processVaseLogicSixth(gridItem) {
        return WeakRef.copyAssign(gridItem + 200);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PowerupManager", 64);
        }
    }

    static processVaseLogicSeventh(gridItem) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(gridItem);
        ObjectIdManager.lookupHandle(queryResult, (gridItem + 40), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem;
    }

    static onAnimationHookSecondary(gridItem, target) {
        Memory.writeUint8(gridItem, 131, 1);
        Memory.writeBlock128(gridItem + 136, Memory.readBlock128(target));
        return;
    }

    static processVaseLogicEighth(gridItem) {
        return Memory.readUint8(gridItem, 130);
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemVase", 368);
        }
    }

    static getZombieType(gridItem) {
        let queryResult = 0, isMatchNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(gridItem + 312);
        workItem = gridItem + 312;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            if (resolvedEntity != 0) {
                queryResult = GridItemVase.getStaticClassVariant2();
                isMatchNext = resolvedEntity.isInstanceOf(queryResult);
                result = isMatchNext;
                return (result) & 1;
            }
        }
        result = 0;
        return (result) & 1;
    }

    static getPlantType(gridItem) {
        let rtClass = 0, isMatchNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(gridItem + 312);
        workItem = gridItem + 312;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            if (resolvedEntity != 0) {
                rtClass = PlantType.getStaticClass();
                isMatchNext = resolvedEntity.isInstanceOf(rtClass);
                result = isMatchNext;
                return (result) & 1;
            }
        }
        result = 0;
        return (result) & 1;
    }

    static getCollectableType(gridItem) {
        let rtClass = 0, isMatchNext = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(gridItem + 312);
        workItem = gridItem + 312;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            if (resolvedEntity != 0) {
                rtClass = CollectableType.getStaticClass();
                isMatchNext = resolvedEntity.isInstanceOf(rtClass);
                result = isMatchNext;
                return (result) & 1;
            }
        }
        result = 0;
        return (result) & 1;
    }

    processVaseLogicNinth(target, context) {
        let queryResultSlot15 = 0, computedMetricAlt = 0, computedMetricAux = 0, queryResultSlot16 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, queryResultSlot21 = 0, queryResultSlot22 = 0;
        let queryResultSlot23 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBuffer = 0, queryResultAux = 0, isMatch = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, isMatchNext = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, isMatchAlt = 0, queryResultTenth = 0, queryResultSlot11 = 0, isMatchAux = 0, queryResultSlot12 = 0, allocatedBufferNext = 0, queryResultSlot13 = 0;
        let result = 0, workItemAlt = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemAux = 0, workItemExtra = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0, elapsedDuration = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataTenth = 0;
        let queryResultSlot14 = this.getZombieType();
        workItemAlt = context;
        resolvedEntity = this;
        resolvedEntityNext = target;
        workItemAux = entityWeakRefExtra;
        shouldJumpFifth = false;
        stepGuardFourth: {
            shouldJumpFourth = false;
            stepGuardThird: {
                shouldJumpThird = false;
                stepGuardSecond: {
                    shouldJumpSecond = false;
                    stepGuard: {
                        shouldJumpFirst = false;
                        if ((queryResultSlot14 & 1) != 0) {
                            queryResult = Engine.invokeGetInstanceHelper(GridItemVase.staticDescriptorPrimary);
                            computedMetric = simd_scvtf(Memory.readFloat32(queryResult, 72));
                            queryResultSlot15 = Engine.invokeGetInstanceHelper(GridItemVase.staticDescriptorPrimary, computedMetric);
                            workItem = computedMetric;
                            computedMetric = simd_scvtf(Memory.readFloat32(queryResultSlot15, 76));
                            workItemNext = computedMetric;
                            computedMetric = ((workItemAlt / computedMetric) < (resolvedEntityNext / workItem)) ? (workItemAlt / computedMetric) : (resolvedEntityNext / workItem);
                            Memory.writeBlock128(localData, computedMetric);
                            queryResultNext = Engine.invokeGetInstanceHelper(GridItemVase.staticDescriptorPrimary);
                            queryResultAlt = Engine.invokeGetInstanceHelper(GridItemVase.staticDescriptorPrimary);
                            allocatedBuffer = Memory.allocate(344);
                            Engine.executeHelperVariant170(allocatedBuffer, Memory.readInt64(engine.app));
                            computedMetricAlt = simd_insert_u32(BitUtils.bitCast(Memory.readInt32(queryResultNext, 72)), 1, (Memory.readInt32(queryResultAlt, 76)));
                            computedMetricNext = simd_scvtf_2s(computedMetricAlt);
                            computedMetricAux = simd_pack_f32x2((simd_lane_f32(computedMetricNext, 0) * Memory.readFloat32(localData)), (simd_lane_f32(computedMetricNext, 1) * Memory.readFloat32(localData)));
                            computedMetricNext = simd_fcvtzs_2s(computedMetricAux);
                            Memory.writeInt32(allocatedBuffer, 24, ((Memory.readInt32(allocatedBuffer, 24)) | 16));
                            Memory.writeFloat64(allocatedBuffer, 72, computedMetricNext);
                            Memory.writeInt64(allocatedBuffer, 120, 0);
                            allocatedBuffer.updateComponents(1, 1, computedMetricNext, Memory.readBlock128(localData));
                            Engine.invokeExecuteHelperVariant173Helper(entityWeakRefAlt, allocatedBuffer);
                            Engine.executeHelperVariant148(entityWeakRefExtra);
                            Engine.executeHelperVariant149(entityWeakRefExtra);
                            Engine.executeHelperVariant189(Memory.readInt32(queryResultAlt, 76), entityWeakRefExtra, 0);
                            Engine.executeHelperVariant176(entityWeakRefExtra, 0, 0, 0, 0);
                            GridItemVase.processVaseLogicVariant30(Memory.readInt32(queryResultAlt, 76), entityWeakRefExtra);
                            Engine.executeHelperVariant177(entityWeakRefExtra, 1);
                            Memory.writeBlock128(localDataEighth, Memory.readBlock128(workItemAux));
                            GridItemVase.processVaseLogicVariant29(entityWeakRefAlt, Memory.readBlock128(localData), Memory.readBlock128(localData), 0.0, 0.0);
                            queryResultAux = ObjectIdManager.getInstance();
                            RtObjectIdMgr.getInstance(GridItemVase.staticDescriptorPrimary, entityWeakRefAux);
                            ObjectIdManager.lookupHandle(queryResultAux, entityWeakRefAux, entityWeakRefExtra);
                            isMatch = WeakRef.isNull(entityWeakRefExtra);
                            workItemAlt = allocatedBuffer;
                            resolvedEntityNext = queryResultAux;
                            if ((isMatch & 1) != 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                queryResultExtra = WeakRef.getTableId(entityWeakRefExtra);
                                queryResultSlot16 = ObjectIdManager.getTable(resolvedEntityNext, queryResultExtra);
                                result = queryResultSlot16;
                                if (result == 0) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    queryResultSlot17 = ObjectIdTable.resolveWeakRef(result, entityWeakRefExtra);
                                    resolvedEntityNext = queryResultSlot17;
                                }
                            }
                        } else {
                            queryResultFifth = this.getPlantType();
                            if ((queryResultFifth & 1) != 0) {
                                workItemAux = Memory.readInt64(GridItemVase.staticDescriptorSecondary);
                                if (workItemAux == 0) {
                                    Memory.allocate(808);
                                    Engine.invokeInitEmptyHelperVariant19();
                                    workItemAux = Memory.readInt64(workItemExtra, 3360);
                                }
                                queryResultSixth = ObjectIdManager.getInstance();
                                ObjectIdManager.lookupHandle(queryResultSixth, this.contentsType, entityWeakRefAlt);
                                isMatchNext = WeakRef.isNull(entityWeakRefAlt);
                                workItemExtra = queryResultSixth;
                                if ((isMatchNext & 1) != 0) break stepGuard;
                                queryResultSeventh = WeakRef.getTableId(entityWeakRefAlt);
                                queryResultSlot18 = ObjectIdManager.getTable(workItemExtra, queryResultSeventh);
                                result = queryResultSlot18;
                                if (result == 0) break stepGuard;
                                queryResultSlot19 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                resolvedEntity = queryResultSlot19;
                                break stepGuardSecond;
                            }
                            queryResultEighth = this.getCollectableType();
                            if ((queryResultEighth & 1) != 0) {
                                queryResultNinth = ObjectIdManager.getInstance();
                                ObjectIdManager.lookupHandle(queryResultNinth, this.contentsType, entityWeakRefAlt);
                                isMatchAlt = WeakRef.isNull(entityWeakRefAlt);
                                workItemAlt = queryResultNinth;
                                if ((isMatchAlt & 1) != 0) break stepGuardThird;
                                queryResultTenth = WeakRef.getTableId(entityWeakRefAlt);
                                queryResultSlot20 = ObjectIdManager.getTable(workItemAlt, queryResultTenth);
                                result = queryResultSlot20;
                                if (result == 0) break stepGuardThird;
                                queryResultSlot21 = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                workItemAlt = queryResultSlot21;
                                break stepGuardFourth;
                            }
                            return 0;
                            resolvedEntityNext = 0;
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        if (!shouldJumpSecond) {
                            WeakRef.clear(entityWeakRefExtra);
                            if (resolvedEntityNext != 0) {
                                queryResultSlot11 = Engine.invokeCreateInstanceHelper();
                                isMatchAux = resolvedEntityNext.isInstanceOf(queryResultSlot11);
                                resolvedEntityNext = ((isMatchAux & 1) != 0) ? resolvedEntityNext : 0;
                            }
                            WeakRef.clear(entityWeakRefAux);
                            Engine.invokeExecuteHelperVariant171Helper(entityWeakRefAlt, resolvedEntityNext, 0, 0);
                            resolvedEntityNext = WeakRef.resolve(this.contentsType);
                            queryResultSlot12 = Engine.executeHelperVariant111(resolvedEntity);
                            if ((queryResultSlot12 & 1) != 0) {
                                Engine.invokeExecuteHelperVariant20Helper(resolvedEntity, entityWeakRefNext);
                                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                                WeakRef.clear(entityWeakRefNext);
                            }
                            entityWeakRefExtra = 0;
                            localDataTenth = 0;
                            allocatedBufferNext = Memory.allocate(48);
                            localDataTenth = allocatedBufferNext;
                            Memory.writeUint8(allocatedBufferNext, 34, 115);
                            Memory.writeUint16(allocatedBufferNext, 32, 9567);
                            Memory.writeBlock128(workItemAux, Memory.readBlock128("1"));
                            queryResultSlot13 = GridItemVase.processVaseLogicVariant16(resolvedEntity);
                            GridItemVase.processVaseLogicVariant15(entityWeakRefExtra, (queryResultSlot13 + 8), entityWeakRefAux);
                            localDataNext = 0;
                            WeakRef.copy(entityWeakRef, entityWeakRefAux);
                            GridItemVase.processVaseLogicFourth(entityWeakRef, entityWeakRefExtra);
                            localDataNext = entityWeakRefExtra;
                            WeakRef.clear(entityWeakRef);
                            GridItemVase.processVaseLogic(localDataNext, (localDataNext | 4), 1536.0, localDataNext);
                            resolvedEntity = WeakRef.resolve(entityWeakRefAux);
                            Engine.invokeExecuteHelperVariant171Helper(entityWeakRefAlt, resolvedEntity, localDataNext, localDataAlt);
                            Engine.executeHelperVariant190(localDataNinth);
                            WeakRef.clear(entityWeakRefAux);
                            Sexy_Graphics.prototype.getRtClass.call(entityWeakRefAlt);
                            return workItemAlt;
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                    if (!shouldJumpThird) {
                        resolvedEntity = 0;
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    WeakRef.clear(entityWeakRefAlt);
                    queryResultSlot22 = Engine.invokeProcessVaseLogicVariant25Helper(workItemAux, (resolvedEntity + 8));
                    queryResultSlot23 = GridItemVase.processVaseLogicVariant22(workItemAux, queryResultSlot22, (resolvedEntityNext), (workItemAlt));
                    entityWeakRefAlt = EngineGlobals.staticSlot58;
                    localDataAux = 18446744073709551615;
                    localDataSixth = 0;
                    localDataFifth = 0;
                    Memory.writeFloat64(localDataSeventh, simd_splat_imm(18446744073709551615));
                    localDataEighth = -1;
                    GridItemVase.processVaseLogicVariant23(workItemAux, queryResultSlot23, queryResultSlot22, entityWeakRefAlt);
                    return queryResultSlot23;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                workItemAlt = 0;
            }
        }
        WeakRef.clear(entityWeakRefAlt);
        let queryResultSlot24 = GridItemVase.processVaseLogicSecondary(workItemAlt);
        queryResultSlot24.onPositionUpdated(0.7);
        GridItemVase.processVaseLogicVariant12(queryResultSlot24);
        let queryResultSlot25 = queryResultSlot24.getGroundBaselineY();
        let allocatedBufferAlt = Memory.allocate(344);
        Engine.executeHelperVariant170(allocatedBufferAlt, Memory.readInt64(engine.app));
        Memory.writeInt32(allocatedBufferAlt, 72, queryResultSlot25);
        Memory.writeInt32(allocatedBufferAlt, 76, elapsedDuration);
        Memory.writeInt32(allocatedBufferAlt, 24, ((Memory.readInt32(allocatedBufferAlt, 24)) | 16));
        Memory.writeInt64(allocatedBufferAlt, 120, 0);
        allocatedBufferAlt.updateComponents(1, 1);
        Engine.invokeExecuteHelperVariant173Helper(entityWeakRefAlt, allocatedBufferAlt);
        Memory.writeFloat32(localDataAux, (queryResultSlot25 * 0.5));
        Memory.writeFloat32(localDataExtra, (elapsedDuration * 0.5));
        Engine.executeHelperVariant148(entityWeakRefExtra);
        Engine.executeHelperVariant149(entityWeakRefExtra);
        Engine.executeHelperVariant189(resolvedEntityNext, entityWeakRefExtra, 0);
        Engine.executeHelperVariant176(entityWeakRefExtra, 0, 0, 0, 0);
        GridItemVase.processVaseLogicVariant30(resolvedEntityNext, entityWeakRefExtra);
        Engine.executeHelperVariant177(entityWeakRefExtra, 1);
        Memory.writeBlock128(localDataEighth, Memory.readBlock128(workItemAux));
        GridItemVase.processVaseLogicVariant11(queryResultSlot24, entityWeakRefAlt);
        Engine.executeHelperVariant190(localDataNinth);
        Board.attachEffectToEntity(queryResultSlot24);
        workItemAlt = allocatedBufferAlt;
        Sexy_Graphics.prototype.getRtClass.call(entityWeakRefAlt);
        return workItemAlt;
    }

    processVaseLogicTenth(target, duration) {
        let computedMetricNinth = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0;
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0, computedMetric = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0, computedMetricSixth = 0.0;
        let computedMetricSeventh = 0.0, elapsedDuration = 0.0, computedMetricEighth = 0.0;
        let localData = 0, gridCoords = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0;
        Memory.writeFloat64(localData, duration);
        Engine.executeHelperVariant148(localDataEighth);
        Engine.executeHelperVariant149(localDataEighth);
        Engine.invokeExecuteHelperVariant173HelperVariant2(target);
        workItem = this;
        stepGuardSecond: {
            stepGuard: {
                if (workItem.isStateFlagActive != 0) {
                    workItemAlt = Memory.readInt32(workItem, 356);
                    computedMetric = workItem.animRigWeakRef;
                    if ((workItemAlt & computedMetric) != -1) {
                        gridCoords = computedMetric;
                        localDataNext = workItemAlt;
                        if (1 != 0) break stepGuard;
                        computedMetricNext = 0.0;
                        computedMetricSixth = 0.0;
                        break stepGuardSecond;
                    }
                }
                BoardEntity.getGridCoords(workItem, gridCoords);
                workItemAlt = localDataNext;
                computedMetric = gridCoords;
                if ((Memory.readUint8(workItem, 345)) == 0) {
                    computedMetricNext = 0.0;
                    computedMetricSixth = 0.0;
                    break stepGuardSecond;
                }
            }
            timeMgr = TimeManager.getInstance();
            computedMetricNinth = (timeMgr.curTime - Memory.readFloat32(workItem, 348)) + (timeMgr.curTime - Memory.readFloat32(workItem, 348));
            computedMetricNext = ((computedMetricNinth & 1) == 0) ? 15.0 : -15.0;
            computedMetricSixth = 20.0;
        }
        Engine.executeHelperVariant37(localDataEighth, ((computedMetricNext * 3.1415927) / 180.0), 3.1415927, 180.0);
        let queryResult = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (((computedMetric) << 6) + 232));
        let computedMetricTenth = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), ((((workItemAlt) * 76) + 222) - computedMetricSixth));
        Memory.writeFloat32(localDataNinth, (queryResult + Memory.readFloat32(localDataNinth)));
        Memory.writeFloat32(localDataTenth, (computedMetricTenth + Memory.readFloat32(localDataTenth)));
        Engine.executeHelperVariant148(localDataAlt, (computedMetricTenth + Memory.readFloat32(localDataTenth)), Memory.readFloat32(localDataTenth));
        Engine.executeHelperVariant149(localDataAlt);
        workItem = workItem + 304;
        workItemNext = EngineGlobals.sexyAppInstance;
        computedMetricExtra = (computedMetricNext * 3.1415927) / 180.0;
        computedMetricFifth = ((computedMetric) << 6) + 232;
        computedMetricSixth = (((workItemAlt) * 76) + 222) - computedMetricSixth;
        timeMgr = WeakRef.resolve(workItem + 304);
        let computedMetricSlot11 = simd_pack_f32x2((Memory.readFloat32(localDataAlt) * Memory.readFloat32(localData)), (Memory.readFloat32(localDataAux) * Memory.readFloat32(localData)));
        computedMetricAlt = simd_scvtf(Memory.readFloat32((timeMgr.positionZ) + 60));
        computedMetricAux = simd_scvtf(Memory.readFloat32((timeMgr.positionZ) + 64));
        Memory.writeFloat32(localDataAlt, (Memory.readFloat32(localDataAlt) * Memory.readFloat32(localData)));
        Memory.writeFloat32(localDataAux, (Memory.readFloat32(localDataAux) * Memory.readFloat32(localData)));
        let computedMetricSlot12 = (Memory.readFloat32(localDataExtra) - ((Memory.readFloat32((timeMgr.positionZ) + 40) * computedMetricAlt) * 0.5)) * Memory.readBlock128(localData);
        let computedMetricSlot13 = (Memory.readFloat32(localDataSeventh) - ((Memory.readFloat32((timeMgr.positionZ) + 40) * computedMetricAux) * 0.5)) * Memory.readBlock128(localData);
        let computedMetricSlot14 = simd_pack_f32x2((Memory.readFloat32(localDataFifth) * Memory.readFloat32(localData)), (Memory.readFloat32(localDataSixth) * Memory.readFloat32(localData)));
        let computedMetricSlot15 = (((Memory.readFloat32((timeMgr.positionZ) + 40) * computedMetricAlt) * 0.5) + computedMetricSlot12) - ((Memory.readFloat32((timeMgr.positionZ) + 40) * computedMetricAlt) * 0.5);
        let computedMetricSlot16 = (((Memory.readFloat32((timeMgr.positionZ) + 40) * computedMetricAux) * 0.5) + computedMetricSlot13) + ((Memory.readFloat32((timeMgr.positionZ) + 40) * computedMetricAux) * -0.7);
        Memory.writeFloat32(localDataFifth, (Memory.readFloat32(localDataFifth) * Memory.readFloat32(localData)));
        Memory.writeFloat32(localDataSixth, (Memory.readFloat32(localDataSixth) * Memory.readFloat32(localData)));
        Memory.writeFloat32(localDataExtra, computedMetricSlot15);
        Memory.writeFloat32(localDataSeventh, computedMetricSlot16);
        Engine.executeHelperVariant37(localDataAlt, computedMetricSeventh, computedMetricSlot15, computedMetricSlot13, ((Memory.readFloat32((timeMgr.positionZ) + 40) * computedMetricAux) * -0.7));
        let queryResultNext = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), elapsedDuration);
        let queryResultAlt = Coords.scaleFloatToScreen(Memory.readInt64(workItemNext), computedMetricEighth);
        Memory.writeFloat32(localDataExtra, (queryResultNext + Memory.readFloat32(localDataExtra)));
        Memory.writeFloat32(localDataSeventh, (queryResultAlt + Memory.readFloat32(localDataSeventh)));
        let queryResultAux = ObjectIdManager.getInstance((queryResultAlt + Memory.readFloat32(localDataSeventh)), Memory.readFloat32(localDataSeventh));
        ObjectIdManager.lookupHandle(queryResultAux, workItem, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        timeMgr = queryResultAux;
        if ((isMatch & 1) == 0) {
            queryResultExtra = WeakRef.getTableId(entityWeakRef);
            queryResultFifth = ObjectIdManager.getTable(timeMgr, queryResultExtra);
            result = queryResultFifth;
            if (result != 0) {
                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultSixth;
                WeakRef.clear(entityWeakRef);
                Engine.executeHelperVariant78(workItem, target, localDataAlt);
                queryResultSeventh = Engine.executeHelperVariant185(target);
                return queryResultSeventh;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant78(workItem, target, localDataAlt);
        queryResultSeventh = Engine.executeHelperVariant185(target);
        return queryResultSeventh;
    }

    static processVaseLogicVariant10(gridItem) {
        let queryResultNext = 0, queryResult = 0, computedMetric = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0;
        let resolvedEntityNext = WeakRef.resolve(gridItem + 40);
        result = resolvedEntityNext;
        workItem = gridItem + 40;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            result = queryResult;
            if (resolvedEntity != 0) {
                resolvedEntity = WeakRef.resolve(workItem);
                queryResultNext = Zombie.processEntityLogicVariant57(workItem, localDataNext, computedMetric);
                result = queryResultNext;
                if (localDataNext != 0) {
                    Memory.writeBlock128(gridItem + 156, Memory.readBlock128(localData));
                }
            }
        }
        return result;
    }

    static processVaseLogicVariant11(gridItem, target) {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0;
        result = gridItem;
        if ((Memory.readUint8(result, 152)) != 0) {
            Engine.invokeExecuteHelperVariant173HelperVariant2(target);
            if (((Memory.readUint8(gridItem, 16)) & BitUtils.bitMask(7)) != 0) {
                Engine.executeHelperVariant148(computedMetric);
                Engine.executeHelperVariant149(computedMetric);
                Engine.executeHelperVariant189(Memory.readInt64(target, 112), computedMetric, 0);
                Memory.writeInt64(target, 16, 0);
            }
            if ((Memory.readInt32(gridItem, 164)) != 0) {
                if ((Memory.readInt32(gridItem, 168)) != 0) {
                    Engine.invokeExecuteHelperVariant171HelperVariant3(target, Memory.readInt32(gridItem, 156), Memory.readInt32(gridItem, 160));
                }
            }
            gridItem.getCenterPosition(target);
            if (((Memory.readUint8(gridItem, 16)) & BitUtils.bitMask(7)) != 0) {
                Engine.executeHelperVariant190(Memory.readInt64(target, 112));
            }
            queryResult = Engine.executeHelperVariant185(target);
            result = queryResult;
        }
        return result;
    }

    static processVaseLogicVariant12(gridItem) {
        let queryResultNext = 0, queryResult = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        if (((Memory.readUint8(gridItem, 16)) & BitUtils.bitMask(1)) != 0) {
            PropsResolver.getPlant(gridItem);
            if (((Memory.readUint8(gridItem, 16)) & BitUtils.bitMask(2)) != 0) {
                GridItemVase.processVaseLogicVariant10(gridItem);
            }
        }
        gridItem.getShadowGroundY();
        let resolvedEntityNext = WeakRef.resolve(gridItem + 40);
        result = resolvedEntityNext;
        workItem = gridItem + 40;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            result = queryResult;
            if (resolvedEntity != 0) return result;
        }
        if (((Memory.readUint8(gridItem, 17)) & 1) != 0) {
            queryResultNext = Board.attachEffectToEntity(gridItem);
            result = queryResultNext;
        }
        return result;
    }

    static processVaseLogicVariant13(gridItem) {
        return Memory.readUint8(gridItem, 113);
    }

    static processVaseLogicVariant14(gridItem) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, resolvedEntityAlt = 0, workItemEighth = 0, queryResultEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, workItem = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, resolvedEntity = 0, typeDirectory = 0, workItemSeventh = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        resolvedEntity = gridItem;
        typeDirectory = Memory.readInt64(GridItemVase.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getHotUIColorAliasDirectory();
        let queryResultExtra = Engine.executeHelperVariant107((typeDirectory + 8), gridItem);
        workItemSeventh = queryResultExtra;
        if ((typeDirectory + 16) != workItemSeventh) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemSeventh + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        let resolvedEntityNext = WeakRef.resolve(entityWeakRef);
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        if ((resolvedEntityNext & 1) != 0) {
            typeDirectory = WeakRef.resolve(entityWeakRef);
            shouldJumpFirst = false;
            shouldJumpFourth = false;
            if (typeDirectory != 0) {
                typeDirectory = Memory.readInt64(GridItemVase.staticDescriptorSecondary);
                if (typeDirectory == 0) typeDirectory = TypeDirectory.getHotUIColorDirectory();
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, entityWeakRef, entityWeakRefAlt);
                isMatch = WeakRef.isNull(entityWeakRefAlt);
                workItemSeventh = queryResult;
                if ((isMatch & 1) != 0) {
                    shouldJumpFourth = true;
                }
                if (!shouldJumpFourth) {
                    queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                    queryResultFifth = ObjectIdManager.getTable(workItemSeventh, queryResultNext);
                    result = queryResultFifth;
                    if (result == 0) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                        workItemSeventh = queryResultSixth;
                        shouldJumpFirst = true;
                    }
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
            }
        }
        skipSectionSixth = Boolean(shouldJumpFifth);
        if (!skipSectionSixth) {
            skipSectionThird = Boolean(shouldJumpSecond);
        }
        if (!skipSectionSixth) {
            if (!skipSectionThird) {
                typeDirectory = Memory.readInt64(GridItemVase.staticDescriptorSecondary);
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionThird) {
                if (typeDirectory == 0) typeDirectory = TypeDirectory.getHotUIColorDirectory();
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionThird) {
                queryResultSeventh = Engine.executeHelperVariant108((typeDirectory + 8), gridItem);
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionThird) {
                workItemSeventh = queryResultSeventh;
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionThird) {
                if ((typeDirectory + 16) != workItemSeventh) {
                    WeakRef.initEmpty(entityWeakRefAlt);
                    WeakRef.copyAssign(entityWeakRefAlt, (workItemSeventh + 56));
                } else {
                    WeakRef.initEmpty(entityWeakRefAlt);
                }
            }
        }
        if (!skipSectionSixth) {
            if (!skipSectionThird) {
                WeakRef.assign(entityWeakRefNext, entityWeakRefAlt);
            }
        }
        repeatStep7: while (true) {
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    WeakRef.clear();
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    resolvedEntityAlt = WeakRef.resolve(entityWeakRefNext);
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    if ((resolvedEntityAlt & 1) != 0) {
                        typeDirectory = WeakRef.resolve(entityWeakRefNext);
                        if (typeDirectory != 0) {
                            resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                            resolvedEntity = resolvedEntity + 32;
                            WeakRef.clear(entityWeakRef);
                            WeakRef.clear(entityWeakRefNext);
                            return resolvedEntity;
                        }
                    }
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    workItemEighth = (((Memory.readUint8(GridItemVase.staticDescriptorTertiary)) & 1) == 0) ? ((Memory.readUint8(GridItemVase.staticDescriptorTertiary)) >> 1) : Memory.readInt64(GridItemVase.staticDescriptorTertiary + 8);
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    workItemAlt = workItemEighth;
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    workItemAux = GridItemVase.staticDescriptorTertiary;
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    workItemExtra = Memory.readUint8(GridItemVase.staticDescriptorTertiary);
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    if (workItemAlt != 0) {
                        workItem = (((Memory.readUint8(gridItem)) & 1) == 0) ? ((Memory.readUint8(gridItem)) >> 1) : Memory.readInt64(gridItem, 8);
                        workItemFifth = (Memory.readUint8(gridItem)) >> 1;
                        workItemSixth = Memory.readUint8(gridItem);
                        if (workItem == workItemAlt) {
                            workItemNext = (((workItemExtra) & 1) != 0) ? Memory.readInt64(workItemAux, 16) : (workItemAux + 1);
                            if (((workItemSixth) & 1) == 0) {
                                workItemAux = gridItem + 1;
                                workItemExtra = -workItemFifth;
                                do {
                                    if ((Memory.readUint8(workItemAux)) != (Memory.readUint8(workItemNext))) {
                                        queryResultAlt = GridItemVase.processVaseLogicVariant14(GridItemVase.staticDescriptorTertiary);
                                        resolvedEntity = queryResultAlt;
                                        WeakRef.clear(entityWeakRef);
                                        WeakRef.clear(entityWeakRefNext);
                                        return resolvedEntity;
                                    }
                                    workItemNext = workItemNext + 1;
                                    workItemAux = workItemAux + 1;
                                    workItemExtra = workItemExtra + 1;
                                } while (workItemExtra != 0);
                                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                                resolvedEntity = resolvedEntity + 32;
                                WeakRef.clear(entityWeakRef);
                                WeakRef.clear(entityWeakRefNext);
                                return resolvedEntity;
                            }
                            queryResultAux = Memory.compare(Memory.readInt64(gridItem, 16));
                            if (queryResultAux == 0) {
                                resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                                resolvedEntity = resolvedEntity + 32;
                                WeakRef.clear(entityWeakRef);
                                WeakRef.clear(entityWeakRefNext);
                                return resolvedEntity;
                            }
                        }
                        queryResultAlt = GridItemVase.processVaseLogicVariant14(GridItemVase.staticDescriptorTertiary);
                        resolvedEntity = queryResultAlt;
                        WeakRef.clear(entityWeakRef);
                        WeakRef.clear(entityWeakRefNext);
                        return resolvedEntity;
                    }
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    resolvedEntity = WeakRef.resolve(entityWeakRefNext);
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    resolvedEntity = resolvedEntity + 32;
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    WeakRef.clear(entityWeakRef);
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    WeakRef.clear(entityWeakRefNext);
                }
            }
            if (!skipSectionSixth) {
                if (!skipSectionThird) {
                    return resolvedEntity;
                }
            }
            skipSectionSixth = false;
            if (!skipSectionThird) {
                workItemSeventh = 0;
            }
            skipSectionThird = false;
            WeakRef.clear(entityWeakRefAlt);
            queryResultEighth = Engine.executeHelperVariant108((typeDirectory + 8), (workItemSeventh + 32));
            workItemSeventh = queryResultEighth;
            if ((typeDirectory + 16) != workItemSeventh) {
                WeakRef.initEmpty(entityWeakRefAux);
                WeakRef.copyAssign(entityWeakRefAux, (workItemSeventh + 56));
            } else {
                WeakRef.initEmpty(entityWeakRefAux);
            }
            WeakRef.assign(entityWeakRefNext, entityWeakRefAux);
            continue repeatStep7;
            break;
        }
    }

    static processVaseLogicVariant15(gridItem, target, outResult) {
        let queryResultNext = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0;
        Engine.invokeExecuteHelperVariant11HelperVariant3(target, computedMetric);
        Engine.executeHelperVariant155(((((Memory.readUint8(gridItem)) & 1) != 0) ? Memory.readInt64(gridItem, 16) : (gridItem + 1)), (((localData & 1) == 0) ? (computedMetric | 1) : localDataNext), localDataAlt);
        Engine.invokeInitEmptyHelper(localDataAlt, Memory.readInt32((Memory.readInt64(engine.app)) + 248), entityWeakRef);
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRef);
        result = queryResult;
        if ((localDataAlt & 1) != 0) {
            queryResultNext = Memory.release(localDataAux);
            result = queryResultNext;
        }
        if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
            result = queryResultAlt;
        }
        return result;
    }

    static getStaticClassVariant2() {
        if (!ZombieType._cachedRtClass) {
            ZombieType._cachedRtClass = RtClass.create("ZombieType", GridItem.getStaticClass());
            ZombieType.registerReflection();
        }
        return ZombieType._cachedRtClass;
    }

    static processVaseLogicVariant16(gridItem) {
        let queryResult = 0;
        let shouldJumpFirst = false, enterBranchSecond = false;
        let workItem = 0, resolvedEntity = 0, typeDirectory = 0;
        let entityWeakRef = 0;
        workItem = Memory.readUint8(gridItem, 80);
        resolvedEntity = gridItem + 80;
        typeDirectory = gridItem;
        shouldJumpFirst = false;
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                return typeDirectory;
            }
        }
        enterBranchSecond = Boolean(shouldJumpFirst);
        if (enterBranchSecond || (gridItem.renderScale != 0)) {
            typeDirectory = Memory.readInt64(GridItemVase.staticDescriptorPrimary);
            if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
            queryResult = Engine.executeHelperVariant20((typeDirectory + 8), gridItem);
            resolvedEntity = queryResult;
            if ((typeDirectory + 16) != resolvedEntity) {
                WeakRef.initEmpty();
                WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 56));
            } else {
                WeakRef.initEmpty();
            }
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            WeakRef.clear(entityWeakRef);
        }
        return typeDirectory;
    }

    static processVaseLogicVariant17(gridItem) {
        WeakRef.initEmpty(gridItem);
        WeakRef.initEmpty(gridItem + 8);
        WeakRef.initEmpty(gridItem + 16);
        WeakRef.initEmpty(gridItem + 24);
        WeakRef.initEmpty(gridItem + 32);
        WeakRef.initEmpty(gridItem + 40);
        WeakRef.initEmpty(gridItem + 48);
        WeakRef.initEmpty(gridItem + 56);
        WeakRef.initEmpty(gridItem + 64);
        WeakRef.initEmpty(gridItem + 72);
        WeakRef.initEmpty(gridItem + 80);
        WeakRef.initEmpty(gridItem + 88);
        WeakRef.initEmpty(gridItem + 96);
        WeakRef.initEmpty(gridItem + 104);
        return WeakRef.initEmpty(gridItem + 112);
    }

    static processVaseLogicVariant18(target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance();
        RtObjectIdMgr.getInstance(GridItemVase.staticDescriptorPrimary, entityWeakRefNext);
        ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRef);
        if (workItem != 0) {
            queryResultExtra = Engine.invokeCreateInstanceHelper();
            isMatchNext = workItem.isInstanceOf(queryResultExtra);
            workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        WeakRef.copyAssign(target, (workItem + 88));
        Engine.invokeIsValidHelperVariant5((context + 72), (target + 8), (target + 24));
        Engine.invokeIsValidHelperVariant5(context, (target + 32), (target + 48));
        Engine.invokeIsValidHelperVariant5((context + 8), (target + 56), (target + 72));
        Engine.invokeIsValidHelperVariant5((context + 16), (target + 80), (target + 96));
        Engine.invokeIsValidHelperVariant5((context + 56), (target + 200), (target + 216));
        Engine.invokeIsValidHelperVariant5((context + 32), (target + 128), (target + 144));
        Engine.invokeIsValidHelperVariant5((context + 48), (target + 152), (target + 168));
        Engine.invokeIsValidHelperVariant5((context + 40), (target + 176), (target + 192));
        Engine.invokeIsValidHelperVariant5((context + 24), (target + 104), (target + 120));
        Engine.invokeIsValidHelperVariant5((context + 64), (target + 224), (target + 240));
        Engine.invokeIsValidHelperVariant5((context + 80), (target + 248), (target + 296));
        Engine.invokeIsValidHelperVariant5((context + 88), (target + 264), (target + 304));
        Engine.invokeIsValidHelperVariant5((context + 96), (target + 280), (target + 312));
        Engine.invokeIsValidHelperVariant5((context + 104), (target + 320), (target + 336));
        let queryResultFifth = Engine.invokeIsValidHelperVariant5((context + 112), (target + 344), (target + 360));
        return queryResultFifth;
    }

    static processVaseLogicVariant19(gridItem) {
        WeakRef.clear(gridItem + 112);
        WeakRef.clear(gridItem + 104);
        WeakRef.clear(gridItem + 96);
        WeakRef.clear(gridItem + 88);
        WeakRef.clear(gridItem + 80);
        WeakRef.clear(gridItem + 72);
        WeakRef.clear(gridItem + 64);
        WeakRef.clear(gridItem + 56);
        WeakRef.clear(gridItem + 48);
        WeakRef.clear(gridItem + 40);
        WeakRef.clear(gridItem + 32);
        WeakRef.clear(gridItem + 24);
        WeakRef.clear(gridItem + 16);
        WeakRef.clear(gridItem + 8);
        return WeakRef.clear(gridItem);
    }

    static processVaseLogicVariant20(gridItem) {
        WeakRef.initEmpty(gridItem);
        WeakRef.initEmpty(gridItem + 8);
        WeakRef.initEmpty(gridItem + 16);
        WeakRef.initEmpty(gridItem + 24);
        WeakRef.initEmpty(gridItem + 32);
        return Engine.executeHelperVariant173(gridItem + 40);
    }

    static processVaseLogicVariant21(target, context, options) {
        let workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        Memory.writeInt64(target, context);
        WeakRef.copyAssign((target + 8), options);
        let isMatch = WeakRef.isValid(options + 32);
        workItem = options + 32;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            WeakRef.copyAssign((target + 16), (resolvedEntity + 88));
            Memory.writeBlock128(target + 24, Memory.readBlock128(options + 40));
            RtObjectIdMgr.getInstance(GridItemVase.staticDescriptorPrimary, entityWeakRef);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            WeakRef.assign((target + 40), entityWeakRefNext);
            WeakRef.clear(entityWeakRefNext);
            Engine.invokeIsValidHelperVariant5(workItem, (target + 144), (target + 160));
            RtObjectIdMgr.getInstance(GridItemVase.staticDescriptorPrimary, entityWeakRef);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
            WeakRef.clear(entityWeakRef);
            Engine.invokeIsValidHelperVariant5(entityWeakRefNext, (target + 168), (target + 184));
            WeakRef.clear(entityWeakRefNext);
        }
        Engine.invokeIsValidHelperVariant5(options, (target + 48), (target + 64));
        Engine.invokeIsValidHelperVariant5((options + 8), (target + 72), (target + 88));
        Engine.invokeIsValidHelperVariant5((options + 16), (target + 120), (target + 136));
        let queryResult = Engine.invokeIsValidHelperVariant5((options + 24), (target + 96), (target + 112));
        return queryResult;
    }

    static processVaseLogicVariant22(target, context, options) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let allocatedBuffer = Memory.allocate(344);
        Engine.executeHelperVariant170(allocatedBuffer, Memory.readInt64(engine.app));
        Memory.writeInt32(allocatedBuffer, 24, ((Memory.readInt32(allocatedBuffer, 24)) | 16));
        workItem = (target.renderScale) + (Memory.readInt32(target, 80));
        workItemNext = Memory.readInt32(target, 84);
        workItemAlt = Memory.readInt32(target, 92);
        workItemAux = allocatedBuffer;
        workItemExtra = options;
        workItemFifth = context;
        if (workItemFifth >= 1) {
            computedMetric = workItemFifth / workItem;
        } else {
            computedMetric = 1.0;
        }
        workItemNext = (workItemAlt) + (workItemNext);
        if ((workItemExtra) > 0) {
            computedMetricNext = workItemNext;
            computedMetricAlt = workItemExtra / workItemNext;
        } else {
            computedMetricNext = workItemNext;
            computedMetricAlt = 1.0;
        }
        let workItemSixth = computedMetric;
        computedMetric = (computedMetricAlt < computedMetric) ? computedMetricAlt : computedMetric;
        Memory.writeInt32(workItemAux, 72, (computedMetric * workItem));
        Memory.writeInt32(workItemAux, 76, (computedMetric * computedMetricNext));
        Memory.writeInt64(workItemAux, 120, 0);
        workItemAux.updateComponents(1, 1, (computedMetric * computedMetricNext), computedMetricNext, (computedMetric * workItem), workItem);
        return workItemAux;
    }

    static processVaseLogicVariant23(target, context, options) {
        let workItem = 0;
        let healthThreshold = 0.0, computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Engine.invokeExecuteHelperVariant173Helper(localDataAlt);
        Engine.executeHelperVariant148(localDataAux);
        Engine.executeHelperVariant149(localDataAux);
        Engine.executeHelperVariant189(workItem, localDataAux, 0);
        Engine.executeHelperVariant176(localDataAux, 0, 0, 0, 0);
        GridItemVase.processVaseLogicVariant30(workItem, localDataAux);
        Engine.executeHelperVariant177(localDataAux, 1);
        Memory.writeBlock128(localData, Memory.readBlock128(localDataAux));
        healthThreshold = simd_scvtf(target.maxBaseHealth);
        let computedMetricNext = (context.renderScale) + (Memory.readInt32(context, 80));
        computedMetric = simd_scvtf(Memory.readFloat32(target, 76));
        let computedMetricAlt = (Memory.readInt32(context, 92)) + (Memory.readInt32(context, 84));
        let workItemNext = healthThreshold;
        healthThreshold = ((computedMetric / computedMetricAlt) < (healthThreshold / computedMetricNext)) ? (computedMetric / computedMetricAlt) : (healthThreshold / computedMetricNext);
        let computedMetricAux = GridItemVase.processVaseLogicVariant29(localDataAlt, healthThreshold, healthThreshold, 0.0, 0.0);
        GridItemVase.processMintHideFamilyIcon(computedMetricAux, localDataAlt, context, options);
        Engine.executeHelperVariant190(localDataNext);
        let queryResult = Sexy_Graphics.prototype.getRtClass.call(localDataAlt);
        return queryResult;
    }

    static processMintHideFamilyIcon(target, context, options) {
        let queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0, queryResultSlot17 = 0, queryResultSlot18 = 0, computedMetricExtra = 0;
        let computedMetricFifth = 0, vl40_4_x = 0, vl40_5_y = 0, computedMetricSixth = 0, queryResultSlot19 = 0, queryResultSlot20 = 0, targetXNext = 0, queryResultSlot21 = 0, queryResultSlot22 = 0, queryResultSlot23 = 0;
        let queryResultSlot24 = 0, queryResultSlot16 = 0, computedMetricSeventh = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, isMatchNext = 0, computedMetric = 0, isMatchAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchAux = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0, workItemAux = 0, resolvedEntity = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetricNext = 0.0;
        let computedMetricAlt = 0.0, elapsedDuration = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0;
        workItemAlt = options;
        workItemAux = context;
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        shouldJumpStep12 = false;
        enterBranchStep16 = false;
        while (true) {
            if (enterBranchStep16 || ((Memory.readUint8(workItemAlt, 4)) != 0)) {
                enterBranchStep17 = Boolean(enterBranchStep16);
                if (!enterBranchStep17) {
                    queryResult = ObjectIdManager.getInstance();
                    RtObjectIdMgr.getInstance(GridItemVase.staticDescriptorPrimary, entityWeakRefNext);
                    ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
                    isMatch = WeakRef.isNull(entityWeakRef);
                    resolvedEntity = Memory.readInt64(target, 112);
                    workItemExtra = queryResult;
                    stepGuard: {
                        if ((isMatch & 1) == 0) {
                            queryResultNext = WeakRef.getTableId(entityWeakRef);
                            queryResultNinth = ObjectIdManager.getTable(workItemExtra, queryResultNext);
                            result = queryResultNinth;
                            if (result != 0) {
                                queryResultTenth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                workItemExtra = queryResultTenth;
                                break stepGuard;
                            }
                        }
                        workItemExtra = 0;
                    }
                    WeakRef.clear(entityWeakRef);
                    if (workItemExtra != 0) {
                        queryResultAlt = Engine.invokeCreateInstanceHelperVariant2();
                        isMatchNext = workItemExtra.isInstanceOf(queryResultAlt);
                        workItemExtra = ((isMatchNext & 1) != 0) ? workItemExtra : 0;
                    }
                    WeakRef.clear(entityWeakRefNext);
                    queryResultSlot11 = Engine.executeHelperVariant191(resolvedEntity, workItemExtra);
                    entityWeakRef = 0;
                    localDataAlt = 0;
                    entityWeakRef = 14;
                    localDataAux = 0;
                    queryResultSlot11.initialize(entityWeakRef, 1);
                    resolvedEntity = queryResultSlot11;
                    Memory.writeFloat64(localDataAux, 5e-324);
                    shouldJumpStep13 = false;
                    if (resolvedEntity != 0) {
                        entityWeakRefNext = Memory.readInt64(target, 104);
                        queryResultSlot12 = resolvedEntity.onAddedToBoard((entityWeakRef + 8), entityWeakRefNext);
                        localDataAux = queryResultSlot12;
                        result = queryResultSlot12;
                        workItem = localDataExtra;
                        workItemExtra = entityWeakRef + 8;
                        if (workItem < result) {
                            entityWeakRef.getObjectCategory(workItemExtra);
                            result = localDataAux;
                            workItem = localDataExtra;
                        }
                        if ((workItem) >= (result)) {
                            shouldJumpStep13 = true;
                        }
                    }
                    enterBranchStep14 = Boolean(shouldJumpStep13);
                    if (!enterBranchStep14) {
                        resolvedEntity = entityWeakRef + 8;
                    }
                    if (!enterBranchStep14) {
                        shouldJumpThird = false;
                    }
                    if (!enterBranchStep14) {
                        shouldJumpEighth = false;
                    }
                }
                if (enterBranchStep17 || (!enterBranchStep14)) {
                    enterBranchStep18 = Boolean(enterBranchStep17);
                    do {
                        if (!enterBranchStep18) {
                            Engine.invokeGetInstanceHelperVariant25(target, context, options);
                            result = entityWeakRef;
                            workItem = localDataExtra;
                            shouldJumpSecond = false;
                            shouldJumpSeventh = false;
                            stepGuardSecond: {
                                shouldJumpFirst = false;
                                shouldJumpSixth = false;
                                if (result != 0) {
                                    workItemNext = localDataAux;
                                    if ((workItem) >= workItemNext) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        result.onDetachingFromBoard(resolvedEntity);
                                        localDataExtra = localDataExtra + 1;
                                        result = entityWeakRef;
                                        workItem = localDataExtra + 1;
                                        if (result == 0) break stepGuardSecond;
                                        if ((workItem) < localDataAux) {
                                            shouldJumpFirst = true;
                                        }
                                    }
                                } else {
                                    localDataExtra = (workItem) + 1;
                                    workItem = (workItem) + 1;
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                                break;
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                                break;
                            }
                        }
                        enterBranchStep16 = false;
                    } while ((workItem) < localDataAux);
                }
                if (!enterBranchStep14) {
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                }
                if (!enterBranchStep14) {
                    shouldJumpStep11 = false;
                }
                if (enterBranchStep14 || (!shouldJumpStep9)) {
                    enterBranchStep15 = Boolean(enterBranchStep14);
                    if (!enterBranchStep15) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        shouldJumpStep10 = false;
                    }
                    if (enterBranchStep15 || (!shouldJumpFourth)) {
                        result = entityWeakRef;
                        if (result != 0) {
                            computedMetric = result.onRemovedFromBoard(entityWeakRef + 8);
                            result = computedMetric;
                        }
                        if ((Memory.readUint8(options, 3)) != 0) {
                            shouldJumpStep10 = true;
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                    }
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                }
            } else {
                queryResultSlot13 = Engine.invokeGetInstanceHelperVariant25(target, context, options);
                result = queryResultSlot13;
                if ((Memory.readUint8(options, 3)) != 0) {
                    isMatchAlt = WeakRef.isValid(context + 16);
                    result = isMatchAlt;
                    if ((result & 1) != 0) {
                        queryResultAux = Engine.executeHelperVariant42();
                        queryResultSlot14 = Engine.executeHelperVariant43(queryResultAux, "MintHideFamilyIcon");
                        result = queryResultSlot14;
                        resolvedEntity = queryResultSlot14;
                        if (((resolvedEntity) & 1) == 0) {
                            Engine.executeHelperVariant39(Memory.readInt64(EngineGlobals.sexyAppInstance), 2);
                            queryResultSlot15 = Engine.executeHelperVariant39(Memory.readInt64(EngineGlobals.sexyAppInstance), 4);
                            Memory.writeUint8(target, 84, 1);
                            Memory.writeBlock128(target + 56, Memory.readBlock128(context + 24));
                            workItemExtra = queryResultSlot15;
                            workItemFifth = queryResultSlot16;
                            resolvedEntity = WeakRef.resolve(context + 40);
                            queryResultExtra = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResultExtra, (workItemFifth + 88), entityWeakRef);
                            isMatchAux = WeakRef.isNull(entityWeakRef);
                            workItemFifth = queryResultExtra;
                            stepGuardThird: {
                                if ((isMatchAux & 1) == 0) {
                                    queryResultFifth = WeakRef.getTableId(entityWeakRef);
                                    queryResultSlot17 = ObjectIdManager.getTable(workItemFifth, queryResultFifth);
                                    result = queryResultSlot17;
                                    if (result != 0) {
                                        queryResultSlot18 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                        workItemFifth = queryResultSlot18;
                                        break stepGuardThird;
                                    }
                                }
                                workItemFifth = 0;
                            }
                            computedMetricAux = simd_scvtf_2s(simd_insert_u32(BitUtils.bitCast(resolvedEntity), 1, (workItemExtra)));
                            WeakRef.clear(entityWeakRef, simd_insert_u32(BitUtils.bitCast(resolvedEntity), 1, (workItemExtra)));
                            computedMetricAlt = simd_scvtf_2s(Memory.readFloat64(context, 176));
                            computedMetricExtra = simd_pack_f32x2((simd_lane_f32(computedMetricAlt, 0) * (1061997773)), (simd_lane_f32(computedMetricAlt, 1) * (1061997773)));
                            elapsedDuration = simd_scvtf_2s(Memory.readFloat64(context, 184));
                            computedMetricFifth = simd_pack_f32x2((simd_lane_f32(computedMetricAux, 0) + simd_lane_f32(elapsedDuration, 0)), (simd_lane_f32(computedMetricAux, 1) + simd_lane_f32(elapsedDuration, 1)));
                            vl40_4_x = (simd_lane_f32(computedMetricAlt, 0) * (1061997773)) * (1053609165);
                            vl40_5_y = (simd_lane_f32(computedMetricAlt, 1) * (1061997773)) * (1053609165);
                            elapsedDuration = simd_fcvtzs_2s(computedMetricFifth);
                            computedMetricAlt = simd_fcvtzs_2s(simd_pack_f32x2(vl40_4_x, vl40_5_y));
                            Memory.writeFloat64(entityWeakRef, elapsedDuration);
                            Memory.writeFloat64(localDataAlt, computedMetricAlt);
                            Engine.executeHelperVariant187(target, workItemFifth, entityWeakRef, (context + 168), computedMetricAlt, elapsedDuration, simd_splat_gpr(1053609165));
                            Engine.executeHelperVariant177(entityWeakRef, 1);
                            Memory.writeBlock128((target + 56), Memory.readBlock128(entityWeakRef));
                            Memory.writeUint8(target, 84, 0);
                            resolvedEntity = WeakRef.resolve(context + 16);
                            elapsedDuration = simd_scvtf_2s(Memory.readFloat64(context, 160));
                            computedMetricAlt = simd_scvtf_2s(Memory.readFloat64(context, 152));
                            computedMetricSixth = simd_pack_f32x2((simd_lane_f32(computedMetricAlt, 0) * (1053609165)), (simd_lane_f32(computedMetricAlt, 1) * (1053609165)));
                            elapsedDuration = simd_fcvtzs_2s(simd_pack_f32x2((computedMetricNext + simd_lane_f32(elapsedDuration, 0)), (simd_lane_f32(computedMetricAux, 1) + simd_lane_f32(elapsedDuration, 1))));
                            computedMetricAlt = simd_fcvtzs_2s(computedMetricSixth);
                            Memory.writeFloat64(entityWeakRef, elapsedDuration);
                            Memory.writeFloat64(localDataAlt, computedMetricAlt);
                            queryResultSlot19 = Engine.executeHelperVariant187(target, resolvedEntity, entityWeakRef, (context + 144), computedMetricAlt, elapsedDuration, simd_splat_gpr(1053609165));
                            result = queryResultSlot19;
                        }
                    }
                }
            }
            if (!shouldJumpStep9) {
                enterBranchFifth = Boolean(shouldJumpFourth);
                if (!enterBranchFifth) {
                    localDataAlt = 0;
                }
                if (!enterBranchFifth) {
                    localDataAux = 0;
                }
                if (!enterBranchFifth) {
                    entityWeakRef = 0;
                }
                if (!enterBranchFifth) {
                    workItemNext = context + 192;
                }
                if (!enterBranchFifth) {
                    if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                        localDataAux = Memory.readInt64(workItemNext, 16);
                        Memory.writeBlock128(entityWeakRef, Memory.readBlock128(workItemNext));
                    } else {
                        queryResultSlot20 = Engine.executeHelperVariant7(entityWeakRef, Memory.readInt64(context, 208), Memory.readInt64(context, 200));
                        result = queryResultSlot20;
                    }
                }
                if (!enterBranchFifth) {
                    targetXNext = (((options.positionX) & 1) == 0) ? ((options.positionX) >> 1) : Memory.readInt64((options + 24) + 8);
                }
                if (!enterBranchFifth) {
                    workItem = targetXNext;
                }
                if (!enterBranchFifth) {
                    workItemNext = options + 24;
                }
                if (!enterBranchFifth) {
                    targetX = options.positionX;
                }
                if (!enterBranchFifth) {
                    if (entityWeakRef != workItemNext) {
                        if (workItem != 0) {
                            queryResultSlot21 = Engine.executeHelperVariant8(entityWeakRef, ((((targetX) & 1) == 0) ? (workItemNext + 4) : options.gridCol));
                            result = queryResultSlot21;
                        }
                    }
                }
                if (!enterBranchFifth) {
                    if ((((entityWeakRef & 1) == 0) ? (entityWeakRef >> 1) : localDataAlt) != 0) {
                        queryResultSixth = Engine.invokeExecuteHelperVariant39Helper(Memory.readInt64(EngineGlobals.staticSlot59));
                        queryResultSlot22 = Engine.executeHelperVariant39(Memory.readInt64(EngineGlobals.sexyAppInstance), 0);
                        queryResultSlot23 = Engine.executeHelperVariant39(Memory.readInt64(EngineGlobals.sexyAppInstance), 0);
                        localData = 0;
                        localDataNext = 0;
                        workItemAlt = queryResultSixth;
                        workItemAux = queryResultSlot22;
                        resolvedEntity = queryResultSlot23;
                        if ((entityWeakRef & 1) == 0) {
                            localDataNext = localDataAux;
                            Memory.writeBlock128(localData, Memory.readBlock128(entityWeakRef));
                        } else {
                            Engine.executeHelperVariant7(localData, localDataAux, localDataAlt);
                        }
                        Engine.executeHelperVariant176("MintHideFamilyIcon", 255, 255, 255, 255);
                        queryResultSlot24 = GridItemBombegranateSeeds.processBombegranateSeedsLogicSeventh(workItemAlt, target, localData, computedMetricSeventh, 0, workItemAux, resolvedEntity);
                        result = queryResultSlot24;
                        if ((localData & 1) != 0) {
                            queryResultSeventh = Memory.release(localDataNext);
                            result = queryResultSeventh;
                        }
                    }
                }
                if (!enterBranchFifth) {
                    if ((entityWeakRef & 1) != 0) {
                        queryResultEighth = Memory.release(localDataAux);
                        result = queryResultEighth;
                    }
                }
                if (!enterBranchFifth) {
                    return result;
                }
            }
            if (!enterBranchFifth) {
                localDataExtra = (workItem) + 1;
            }
            if (!enterBranchFifth) {
                workItem = (workItem) + 1;
            }
            if (enterBranchFifth || (workItem < (workItemNext))) {
                result.getObjectCategory(resolvedEntity);
                workItem = localDataExtra;
            }
            enterBranchStep16 = true; continue;
            break;
        }
    }

    static processVaseLogicVariant24(gridItem, target) {
        let result = 0;
        result = gridItem;
        if (target != 0) {
            GridItemVase.processVaseLogicVariant24(gridItem, Memory.readInt64(target));
            GridItemVase.processVaseLogicVariant24(gridItem, Memory.readInt64(target, 8));
            if (((Memory.readUint8(target, 248)) & 1) != 0) {
                Memory.release(target.gridCellX);
            }
            WeakRef.clear(target + 96);
            WeakRef.clear(target + 72);
            WeakRef.clear(target + 64);
            if (((target.positionZ) & 1) != 0) {
                Memory.release(target.prevPositionX);
            }
            return Memory.release(target);
        }
        return result;
    }

    static processVaseLogicVariant25(gridItem, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = gridItem + 8;
        workItemSixth = Memory.readInt64(gridItem, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = gridItem;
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
            if (workItemAux != gridItem) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return gridItem;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return gridItem;
    }

    static processVaseLogicVariant26(gridItem, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        result = gridItem;
        workItemAlt = context;
        workItemExtra = gridItem + 8;
        workItemSixth = Memory.readInt64(gridItem, 8);
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep18 = false;
        while (true) {
            if (enterBranchStep18 || (Memory.readInt64(result, 8) != 0)) {
                if (!enterBranchStep18) {
                    workItem = (((Memory.readUint8(workItemAlt)) & 1) == 0) ? ((Memory.readUint8(workItemAlt)) >> 1) : Memory.readInt64(workItemAlt, 8);
                    workItemExtra = result + 8;
                    workItemFifth = (((Memory.readUint8(workItemAlt)) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1);
                    workItemSeventh = workItem;
                }
                do {
                    enterBranchStep18 = false;
                    workItemNext = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                    workItemEighth = workItemNext;
                    workItemNinth = workItemSixth + 32;
                    workItemTenth = workItemSixth.positionZ;
                    shouldJumpThird = false;
                    shouldJumpEighth = false;
                    stepGuard: {
                        shouldJumpSecond = false;
                        shouldJumpSeventh = false;
                        enterBranchStep12 = false;
                        while (true) {
                            if (enterBranchStep12 || (((workItemEighth < workItemSeventh) ? workItemEighth : workItemSeventh) != 0)) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                if (!enterBranchStep13) {
                                    queryResult = Memory.compare(workItemFifth, ((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)));
                                    result = queryResult;
                                    shouldJumpFirst = false;
                                    shouldJumpSixth = false;
                                }
                                if (enterBranchStep13 || (result != 0)) {
                                    if (!enterBranchStep13) {
                                        if (((result) & BitUtils.bitMask(31)) != 0) break stepGuard;
                                    }
                                    enterBranchStep12 = false;
                                    if (((workItemSeventh < workItemEighth) ? workItemSeventh : workItemEighth) == 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        queryResultNext = Memory.compare(((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)), workItemFifth);
                                        result = queryResultNext;
                                        if (result == 0) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                                shouldJumpFirst = true;
                                            }
                                            if (!shouldJumpFirst) {
                                                Memory.writeInt64(target, workItemSixth);
                                                return workItemExtra;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            shouldJumpStep11 = false;
                            if (!shouldJumpEighth) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                                shouldJumpStep10 = false;
                                if (!shouldJumpThird) {
                                    if (workItemSeventh >= workItemEighth) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                            }
                            if (shouldJumpStep11) {
                                enterBranchStep12 = true;
                                continue;
                            }
                            break;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    shouldJumpStep15 = false;
                    if (!shouldJumpStep9) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        shouldJumpStep14 = false;
                        if (!shouldJumpFourth) {
                            workItemAux = Memory.readInt64(workItemSixth);
                            if (workItemAux == 0) {
                                Memory.writeInt64(target, workItemSixth);
                                return workItemSixth;
                            }
                            workItemExtra = workItemSixth;
                            workItemSixth = workItemAux;
                            shouldJumpStep14 = true;
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                    }
                } while (shouldJumpStep15);
            }
            if (!shouldJumpStep9) {
                enterBranchFifth = Boolean(shouldJumpFourth);
                if (!enterBranchFifth) {
                    Memory.writeInt64(target, gridItem);
                }
                if (!enterBranchFifth) {
                    return workItemExtra;
                }
            }
            shouldJumpStep17 = false;
            if (enterBranchFifth || (workItemEighth < workItemSeventh)) {
                workItemAux = Memory.readInt64(workItemSixth, 8);
                workItemExtra = workItemSixth + 8;
                shouldJumpStep16 = false;
                if (workItemAux != 0) {
                    workItemSixth = workItemAux;
                    shouldJumpStep16 = true;
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                }
            }
            if (shouldJumpStep17) {
                enterBranchStep18 = true;
                continue;
            }
            break;
        }
        Memory.writeInt64(target, workItemSixth);
        return workItemExtra;
    }

    static processVaseLogicVariant27(gridItem, context, outResult) {
        let queryResult = 0, allocatedBufferNext = 0;
        let workItem = 0, entityWeakRef = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let allocatedBuffer = Memory.allocate(272);
        Memory.writeInt64(outResult, allocatedBuffer);
        Memory.writeInt64(outResult, 8, (gridItem + 8));
        Memory.writeUint8(outResult, 16, 0);
        Memory.writeInt64((allocatedBuffer + 32), 0);
        Memory.writeInt64(allocatedBuffer, 40, 0);
        Memory.writeInt64(allocatedBuffer, 48, 0);
        workItem = Memory.readInt64(context);
        entityWeakRef = allocatedBuffer;
        workItemNext = allocatedBuffer + 32;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(workItem, 8);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                if (workItemAlt < 23) {
                    Memory.writeUint8(entityWeakRef, 32, (workItemAlt << 1));
                    workItemExtra = entityWeakRef + 33;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemExtra, workItemAux, workItemAlt);
                        Memory.writeUint8(workItemExtra + workItemAlt, 0);
                        Memory.fill((entityWeakRef + 56), 0, 216);
                        WeakRef.initEmpty(entityWeakRef + 64);
                        WeakRef.initEmpty(entityWeakRef + 72);
                        Engine.executeHelperVariant173(entityWeakRef + 80);
                        WeakRef.initEmpty(entityWeakRef + 96);
                        queryResult = Memory.fill((entityWeakRef + 104), 0, 168);
                        Memory.writeUint8(outResult, 16, 1);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                    Memory.fill((entityWeakRef + 56), 0, 216);
                    WeakRef.initEmpty(entityWeakRef + 64);
                    WeakRef.initEmpty(entityWeakRef + 72);
                    Engine.executeHelperVariant173(entityWeakRef + 80);
                    WeakRef.initEmpty(entityWeakRef + 96);
                    queryResult = Memory.fill((entityWeakRef + 104), 0, 168);
                    Memory.writeUint8(outResult, 16, 1);
                    return queryResult;
                }
                allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(entityWeakRef, 40, workItemAlt);
                Memory.writeInt64(entityWeakRef, 48, allocatedBufferNext);
                Memory.writeInt64(entityWeakRef, 32, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemExtra = allocatedBufferNext;
                Memory.copy(workItemExtra, workItemAux, workItemAlt);
                Memory.writeUint8(workItemExtra + workItemAlt, 0);
            }
            Memory.fill((entityWeakRef + 56), 0, 216);
            WeakRef.initEmpty(entityWeakRef + 64);
            WeakRef.initEmpty(entityWeakRef + 72);
            Engine.executeHelperVariant173(entityWeakRef + 80);
            WeakRef.initEmpty(entityWeakRef + 96);
            queryResult = Memory.fill((entityWeakRef + 104), 0, 168);
            Memory.writeUint8(outResult, 16, 1);
            return queryResult;
        }
        RuntimeError.throwLengthError(workItemNext);
    }

    static processVaseLogicVariant28(gridItem, target, context, duration, targetX) {
        (gridItem.facingDirection).onPostSerialize(gridItem + 104);
        let computedMetric = (gridItem.facingDirection).getShadowGroundY(target, context, (gridItem + 40), (((Memory.readUint8(gridItem, 84)) == 0) ? GridItemVase.staticDescriptorPrimary : (gridItem + 56)), Memory.readInt32(gridItem, 80), (Memory.readFloat32(gridItem, 16) + duration), (Memory.readFloat32(gridItem, 20) + targetX));
        return computedMetric;
    }

    static processVaseLogicVariant29(gridItem, duration, targetX, targetY, scaleFactor) {
        Memory.writeFloat32(gridItem, 24, duration);
        Memory.writeFloat32(gridItem, 28, targetX);
        let computedMetric = simd_pack_f32x2((targetY + Memory.readFloat32(gridItem, 16)), (scaleFactor + Memory.readFloat32(gridItem, 20)));
        Memory.writeFloat32(gridItem, 32, (targetY + Memory.readFloat32(gridItem, 16)));
        Memory.writeFloat32(gridItem, 36, (scaleFactor + Memory.readFloat32(gridItem, 20)));
        return;
    }

    static processVaseLogicVariant30(gridItem, target) {
        (Memory.readInt64(gridItem, 8)).onPostSerialize(gridItem + 16);
        return (Memory.readInt64(gridItem, 8)).getEntityTypeMask(target);
    }

}
