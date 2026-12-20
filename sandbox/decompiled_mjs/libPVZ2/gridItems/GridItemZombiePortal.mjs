/**
 * GridItemZombiePortal extends GridItemAnimation
 * Hierarchy: GridItemZombiePortal -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemZombiePortal extends GridItemAnimation {
    constructor() {
        super();
        this.nextSpawnTime = 3.4028235e+38;
        this.zombiesToSpawn = [];
        this.state = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.remainingCount = 0;
    }

    getRtClass() {
        if (!GridItemZombiePortal._cachedRtClass) {
            GridItemZombiePortal._cachedRtClass = RtClass.create("GridItemZombiePortal", GridItemAnimation.getStaticClass());
            GridItemZombiePortal.registerReflection();
        }
        return GridItemZombiePortal._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = GridItemZombiePortal.ClassDescriptor;
        this.secondaryInterface = GridItemZombiePortal.ClassDescriptor + 576;
        workItemNext = this.zombiesToSpawn;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.zombiesToSpawn;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = GridItemZombiePortal.ClassDescriptor;
        this.secondaryInterface = GridItemZombiePortal.ClassDescriptor + 576;
        workItemNext = this.zombiesToSpawn;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.zombiesToSpawn;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let allocatedBuffer = 0;
        let typeDirectory = 0, workItem = 0;
        let computedMetric = 0.0;
        if (this.state == 0) {
            this.processPortalLogicSecondary();
            this.startOpenAnimCompleted(1);
        }
        this.getCenterPosition(1);
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = this.nextSpawnTime;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItem, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        if (computedMetric <= typeDirectory.entityFlags) {
            if (this.state == 2) {
                this.processZombieSpawn();
            }
        }
        return super.update();
    }

    getTargetPriorityScore() {
        Board.getCurrent(this);
        return BoardEntity.computeRenderOrder(406990, this.gridLocationY, 0);
    }

    onZombieSteppedOnTile() {
        return 1;
    }

    setupAnimRig() {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, computedMetricAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, timeMgr = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        super.setupAnimRig();
        let props = this.getProps();
        workItem = props;
        resolvedEntity = this;
        timeMgr = TimeManager.getInstance();
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetric = (workItem.TimeBetweenSpawnsMax - workItem.TimeBetweenSpawnsMin) * randomUnit;
        let computedMetricNext = Engine.invokeGetGlobalHelperVariant3(0.0, (workItem.TimeBetweenSpawnsMin + computedMetric), workItem.TimeBetweenSpawnsMin, 0.0);
        this.nextSpawnTime = timeMgr.curTime + computedMetricNext;
        Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
        this.startOpenAnimCompleted(0);
        resolvedEntity = WeakRef.resolve(this.animRig);
        localDataNext = 0;
        localData = 0;
        stepGuard: {
            if (((workItem.World) & 1) == 0) {
                localDataNext = Memory.readInt64((workItem + 352) + 16);
                Memory.writeBlock128(localData, Memory.readBlock128(workItem + 352));
            } else {
                timeMgr = Memory.readInt64(workItem, 360);
                if (timeMgr >= -16) break stepGuard;
                workItem = workItem.cachedHandleSeventh;
                if (timeMgr < 23) {
                    localData = timeMgr << 1;
                    workItemNext = computedMetricAlt | 1;
                    if (timeMgr != 0) {
                        Memory.copy(workItemNext, workItem, timeMgr);
                        Memory.writeUint8(workItemNext + timeMgr, 0);
                        queryResult = GridItemZombiePortal.getCachedStringList(resolvedEntity, computedMetricAlt);
                        result = queryResult;
                        if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemNext + timeMgr, 0);
                    queryResult = GridItemZombiePortal.getCachedStringList(resolvedEntity, computedMetricAlt);
                    result = queryResult;
                    if ((localData & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                    }
                    return result;
                }
                allocatedBuffer = Memory.allocate((timeMgr + 16) & 18446744073709551600);
                localData = ((timeMgr + 16) & 18446744073709551600) | 1;
                workItemNext = allocatedBuffer;
                Memory.copy(workItemNext, workItem, timeMgr);
                Memory.writeUint8(workItemNext + timeMgr, 0);
            }
            queryResult = GridItemZombiePortal.getCachedStringList(resolvedEntity, computedMetricAlt);
            result = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetricAlt);
    }

    static processPortalLogic(gridItem, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0;
        let queryResult = Engine.executeHelperVariant19(gridItem, computedMetric, target);
        workItemNext = Memory.readInt64(queryResult);
        workItemAlt = queryResult;
        workItemExtra = target;
        shouldJumpFourth = false;
        stepGuard: {
            shouldJumpThird = false;
            if (workItemNext == 0) {
                allocatedBuffer = Memory.allocate(80);
                Memory.writeInt64((allocatedBuffer + 32), 0);
                Memory.writeInt64(allocatedBuffer, 40, 0);
                Memory.writeInt64(allocatedBuffer, 48, 0);
                result = allocatedBuffer + 32;
                workItemNext = allocatedBuffer;
                shouldJumpSecond = false;
                if (((Memory.readUint8(target)) & 1) == 0) {
                    Memory.writeInt64(result, 16, Memory.readInt64(target, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(target));
                } else {
                    workItemAux = Memory.readInt64(target, 8);
                    if (workItemAux >= -16) break stepGuard;
                    workItemExtra = Memory.readInt64(target, 16);
                    shouldJumpFirst = false;
                    if (workItemAux < 23) {
                        Memory.writeUint8(workItemNext, 32, (workItemAux << 1));
                        workItemFifth = workItemNext + 33;
                        if (workItemAux != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                        Memory.writeInt64(workItemNext, 40, workItemAux);
                        Memory.writeInt64(workItemNext, 48, allocatedBufferNext);
                        Memory.writeInt64(workItemNext, 32, (((workItemAux + 16) & 18446744073709551600) | 1));
                        workItemFifth = allocatedBufferNext;
                        Memory.copy(workItemFifth, workItemExtra, workItemAux);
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
                    Memory.writeInt64(workItemNext, 64, 0);
                    Memory.writeInt64(workItemNext, 72, 0);
                    Memory.writeInt64(workItemNext, 56, 0);
                    Memory.writeInt64(workItemNext, 0);
                    Memory.writeInt64(workItemNext, 8, 0);
                    Memory.writeInt64(workItemNext, 16, localData);
                    Memory.writeInt64(workItemAlt, workItemNext);
                    workItem = Memory.readInt64(Memory.readInt64(gridItem));
                    if (workItem != 0) {
                        Memory.writeInt64(gridItem, workItem);
                    }
                    Engine.executeHelperVariant3(Memory.readInt64(gridItem, 8));
                    Memory.writeInt64(gridItem, 16, (Memory.readInt64(gridItem, 16) + 1));
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                return workItemNext + 56;
            }
        }
        RuntimeError.throwLengthError();
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("NonRandomInOrder", 376);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemZombiePortal", 368);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemZombiePortalProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    startOpenAnimCompleted(target) {
        let queryResultExtra = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false;
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0, queryResultAlt = 0, allocatedBufferNext = 0, queryResultAux = 0;
        let result = 0, resolvedEntity = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0;
        result = this;
        computedMetric = target;
        if (result.state == computedMetric) {
            return result;
        }
        this.state = computedMetric;
        resolvedEntity = WeakRef.resolve(this.animRig);
        let props = this.getProps();
        result = props;
        workItemNext = localData;
        shouldJumpStep9 = false;
        shouldJumpStep14 = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            shouldJumpStep13 = false;
            stepGuard: {
                shouldJumpSecond = false;
                if ((computedMetric) != 1) {
                    shouldJumpFirst = false;
                    if ((computedMetric) != 2) {
                        if ((computedMetric) != 3) return result;
                        localDataExtra = 0;
                        localDataAux = 0;
                        if (((result.CloseAnimation) & 1) != 0) break stepGuard;
                        localDataExtra = Memory.readInt64((result + 328) + 16);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(result + 328));
                        shouldJumpFirst = true;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeInt32(resolvedEntity, 588, 2);
                        localDataSeventh = 0;
                        localDataSeventh = 8;
                        localDataEighth = 0;
                        localDataAlt = 0;
                        localData = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                        localDataNext = 0;
                        queryResultExtra = PopAnimRig.playClipWithCallback(resolvedEntity, localDataSeventh, 0, localData);
                        result = queryResultExtra;
                        if ((localDataSeventh & 1) == 0) return result;
                        result = localDataEighth;
                        queryResult = Memory.release(result);
                        return queryResult;
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                shouldJumpStep12 = false;
                if (!shouldJumpThird) {
                    localDataSixth = 0;
                    localDataFifth = 0;
                    shouldJumpStep11 = false;
                    if (((result.SpawnAnimation) & 1) == 0) {
                        localDataSixth = Memory.readInt64((result + 304) + 16);
                        Memory.writeBlock128(localDataFifth, Memory.readBlock128(result + 304));
                    } else {
                        computedMetric = result.animRigRef;
                        if (computedMetric >= -16) break stepGuardSecond;
                        computedMetricNext = result.cachedHandleFifth;
                        shouldJumpStep10 = false;
                        if (computedMetric < 23) {
                            localDataFifth = computedMetric << 1;
                            workItem = localDataFifth | 1;
                            if (computedMetric != 0) {
                                shouldJumpStep10 = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((computedMetric + 16) & 18446744073709551600);
                            localDataFifth = ((computedMetric + 16) & 18446744073709551600) | 1;
                            workItem = allocatedBuffer;
                            Memory.copy(workItem, computedMetricNext, computedMetric);
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep11 = true;
                        }
                        if (!shouldJumpStep11) {
                            Memory.writeUint8(workItem + computedMetric, 0);
                        }
                    }
                    if (shouldJumpStep11) {
                        shouldJumpStep12 = true;
                    }
                    if (!shouldJumpStep12) {
                        WeakRef.initEmpty(entityWeakRefAlt);
                        WeakRef.copyAssign(entityWeakRefAlt, this.thisPtr);
                        WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
                        localData = 0;
                        localDataNext = 0;
                        localDataAlt = 0;
                        localData = 38;
                        Memory.writeBlock128(workItemNext + 1, Memory.readBlock128("onOpenAnimCompleted"));
                        Memory.writeInt32(workItemNext, 17, StringUtils.packAscii("ted"));
                        PopAnimRig.bindCallbackDelegate(entityWeakRefFifth, entityWeakRefAux, localData);
                        GridItemZombiePortal.processPortalLogicSixth(resolvedEntity, localDataFifth, entityWeakRefFifth);
                        WeakRef.clear(entityWeakRefFifth);
                        WeakRef.clear(entityWeakRefAux);
                        queryResultNext = WeakRef.clear(entityWeakRefAlt);
                        result = queryResultNext;
                        if ((localDataFifth & 1) != 0) {
                            queryResultAlt = Memory.release(localDataSixth);
                            result = queryResultAlt;
                        }
                        this.realObjectFlags = this.realObjectFlags & 4294967294;
                        return result;
                    }
                }
                if (shouldJumpStep12) {
                    shouldJumpStep13 = true;
                }
            }
            if (shouldJumpStep13) {
                shouldJumpStep14 = true;
            }
            if (!shouldJumpStep14) {
                enterBranchFourth = Boolean(shouldJumpThird);
                if (!enterBranchFourth) {
                    computedMetric = result.activeStateId;
                }
                shouldJumpEighth = false;
                if (enterBranchFourth || (computedMetric < -16)) {
                    skipSectionFifth = Boolean(enterBranchFourth);
                    if (!skipSectionFifth) {
                        computedMetricNext = result.cachedHandleSixth;
                    }
                    shouldJumpSeventh = false;
                    if (!skipSectionFifth) {
                        shouldJumpSixth = false;
                        if (computedMetric < 23) {
                            localDataAux = computedMetric << 1;
                            workItem = localDataAux | 1;
                            if (computedMetric != 0) {
                                shouldJumpSixth = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate((computedMetric + 16) & 18446744073709551600);
                            localDataAux = ((computedMetric + 16) & 18446744073709551600) | 1;
                            workItem = allocatedBufferNext;
                            Memory.copy(workItem, computedMetricNext, computedMetric);
                        }
                        if (shouldJumpSixth) {
                            shouldJumpSeventh = true;
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        if (!skipSectionFifth) {
                            Memory.writeUint8(workItem + computedMetric, 0);
                        }
                        skipSectionFifth = false;
                        WeakRef.initEmpty(entityWeakRef);
                        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
                        WeakRef.copy(entityWeakRefNext, entityWeakRef);
                        localData = 0;
                        localDataNext = 0;
                        localDataAlt = 0;
                        localData = 40;
                        Memory.writeInt32(workItemNext, 17, StringUtils.packAscii("eted"));
                        Memory.writeBlock128(workItemNext + 1, Memory.readBlock128("onCloseAnimCompleted"));
                        PopAnimRig.bindCallbackDelegate(entityWeakRefExtra, entityWeakRefNext, localData);
                        GridItemZombiePortal.processPortalLogicSeventh(resolvedEntity, localDataAux, entityWeakRefExtra);
                        WeakRef.clear(entityWeakRefExtra);
                        WeakRef.clear(entityWeakRefNext);
                        queryResultAux = WeakRef.clear(entityWeakRef);
                        result = queryResultAux;
                        if ((localDataAux & 1) == 0) return result;
                        result = localDataExtra;
                        queryResult = Memory.release(result);
                        return queryResult;
                    }
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    RuntimeError.throwLengthError(localDataAux);
                }
            }
        }
        RuntimeError.throwLengthError(localDataFifth);
    }

    static getCachedStringList(gridItem, target) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, enterBranchStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, enterBranchStep23 = false, enterBranchStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false, shouldJumpStep43 = false, shouldJumpStep44 = false, shouldJumpStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, shouldJumpStep51 = false, shouldJumpStep52 = false, shouldJumpStep53 = false, shouldJumpStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false;
        let allocatedBuffer = 0, workItem = 0, workItemNext = 0, queryResult = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0;
        workItemTenth = target;
        shouldJumpStep34 = false;
        shouldJumpStep56 = false;
        stepGuard: {
            shouldJumpFourth = false;
            shouldJumpEighth = false;
            enterBranchStep21 = false;
            shouldJumpStep33 = false;
            shouldJumpStep55 = false;
            while (true) {
                shouldJumpStep32 = false;
                enterBranchStep46 = false;
                enterBranchStep47 = false;
                enterBranchStep48 = false;
                shouldJumpStep54 = false;
                while (true) {
                    shouldJumpStep53 = false;
                    while (enterBranchStep48 || true) {
                        enterBranchStep49 = Boolean(enterBranchStep48);
                        shouldJumpStep52 = false;
                        while (enterBranchStep49 || (enterBranchStep47 || true)) {
                            enterBranchStep50 = Boolean(enterBranchStep49);
                            shouldJumpStep51 = false;
                            if (!enterBranchStep50) {
                                if (enterBranchStep47) {
                                    shouldJumpStep51 = true;
                                }
                            }
                            if (shouldJumpStep51) {
                                shouldJumpStep52 = true;
                                break;
                            }
                            if (enterBranchStep50 || (enterBranchStep46 || (enterBranchStep21 || (((Memory.atomicLoad(GridItemZombiePortal.staticDescriptorPrimary)) & 1) != 0)))) {
                                if (!enterBranchStep50) {
                                    if (!enterBranchStep46) {
                                        enterBranchStep22 = Boolean(enterBranchStep21);
                                    }
                                }
                                enterBranchStep48 = false;
                                enterBranchStep47 = false;
                                enterBranchStep46 = false;
                                if (!enterBranchStep22) {
                                    queryResultAux = GridItemZombiePortal.processPortalLogic(GridItemZombiePortal.staticDescriptorSecondary, target);
                                }
                                if (!enterBranchStep22) {
                                    localDataSlot12 = 0;
                                }
                                if (!enterBranchStep22) {
                                    localDataSlot13 = 0;
                                }
                                if (!enterBranchStep22) {
                                    localDataSlot11 = 0;
                                }
                                if (!enterBranchStep22) {
                                    result = queryResultAux;
                                }
                                if (!enterBranchStep22) {
                                    workItemSlot11 = GridItemZombiePortal.staticDescriptorSecondary;
                                }
                                shouldJumpStep31 = false;
                                if (!enterBranchStep22) {
                                    shouldJumpStep30 = false;
                                    if (((Memory.readUint8(result)) & 1) == 0) {
                                        localDataSlot13 = Memory.readInt64(result, 16);
                                        Memory.writeBlock128(localDataSlot11, Memory.readBlock128(result));
                                    } else {
                                        workItemSlot12 = Memory.readInt64(result, 8);
                                        if (workItemSlot12 >= -16) break stepGuard;
                                        workItemSlot13 = Memory.readInt64(result, 16);
                                        shouldJumpStep29 = false;
                                        if (workItemSlot12 < 23) {
                                            localDataSlot11 = workItemSlot12 << 1;
                                            workItemSlot14 = localDataSlot11 | 1;
                                            if (workItemSlot12 != 0) {
                                                shouldJumpStep29 = true;
                                            }
                                        } else {
                                            allocatedBuffer = Memory.allocate((workItemSlot12 + 16) & 18446744073709551600);
                                            localDataSlot11 = ((workItemSlot12 + 16) & 18446744073709551600) | 1;
                                            workItemSlot14 = allocatedBuffer;
                                            Memory.copy(workItemSlot14, workItemSlot13, workItemSlot12);
                                        }
                                        if (shouldJumpStep29) {
                                            shouldJumpStep30 = true;
                                        }
                                        if (!shouldJumpStep30) {
                                            Memory.writeUint8(workItemSlot14 + workItemSlot12, 0);
                                        }
                                    }
                                    if (shouldJumpStep30) {
                                        shouldJumpStep31 = true;
                                    }
                                }
                                if (shouldJumpStep31) {
                                    shouldJumpStep32 = true;
                                }
                                if (!shouldJumpStep32) {
                                    if (!enterBranchStep22) {
                                        result = gridItem + 592;
                                    }
                                    if (!enterBranchStep22) {
                                        if (result != target) {
                                            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                                            queryResultExtra = StringUtils.assign(result, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItem);
                                            result = queryResultExtra;
                                        }
                                    }
                                    if (!enterBranchStep22) {
                                        workItemSlot13 = Memory.readInt64(workItemSlot11);
                                    }
                                    if (!enterBranchStep22) {
                                        shouldJumpThird = false;
                                    }
                                    if (!enterBranchStep22) {
                                        shouldJumpSeventh = false;
                                    }
                                    if (enterBranchStep22 || (workItemSlot13 != (workItemSlot11 + 8))) {
                                        enterBranchStep23 = Boolean(enterBranchStep22);
                                        if (!enterBranchStep23) {
                                            workItemSlot11 = workItemSlot11 + 8;
                                        }
                                        if (!enterBranchStep23) {
                                            workItemSlot12 = localDataSlot11 | 1;
                                        }
                                        do {
                                            if (!enterBranchStep23) {
                                                Engine.invokeExecuteHelperVariant27Helper("portal_window_", (workItemSlot13 + 56), localDataNinth);
                                            }
                                            if (!enterBranchStep23) {
                                                workItemNext = (((workItemSlot13.velocityX) & 1) == 0) ? ((workItemSlot13.velocityX) >> 1) : workItemSlot13.velocityZ;
                                            }
                                            if (!enterBranchStep23) {
                                                workItemSixth = workItemNext;
                                            }
                                            if (!enterBranchStep23) {
                                                workItemSeventh = workItemSlot13.velocityX;
                                            }
                                            if (!enterBranchStep23) {
                                                workItemEighth = (workItemSlot13.velocityX) >> 1;
                                            }
                                            if (!enterBranchStep23) {
                                                workItemNinth = localDataSlot11;
                                            }
                                            if (!enterBranchStep23) {
                                                workItemTenth = workItemSlot13 + 56;
                                            }
                                            if (!enterBranchStep23) {
                                                shouldJumpSecond = false;
                                            }
                                            if (!enterBranchStep23) {
                                                shouldJumpSixth = false;
                                            }
                                            if (!enterBranchStep23) {
                                                if (workItemSixth == (((workItemNinth & 1) == 0) ? (workItemNinth >> 1) : localDataSlot12)) {
                                                    workItemFifth = (((workItemNinth) & 1) == 0) ? workItemSlot12 : localDataSlot13;
                                                    if (((workItemSeventh) & 1) != 0) {
                                                        shouldJumpSixth = true;
                                                    }
                                                    if (!shouldJumpSixth) {
                                                        if (workItemSixth == 0) {
                                                            shouldJumpSecond = true;
                                                        }
                                                        if (!shouldJumpSecond) {
                                                            workItemSeventh = workItemTenth + 1;
                                                            workItemEighth = -workItemEighth;
                                                            do {
                                                                shouldJumpFirst = false;
                                                                shouldJumpStep25 = false;
                                                                if ((Memory.readUint8(workItemSeventh)) == (Memory.readUint8(workItemFifth))) {
                                                                    workItemFifth = workItemFifth + 1;
                                                                    workItemSeventh = workItemSeventh + 1;
                                                                    workItemEighth = workItemEighth + 1;
                                                                    if (workItemEighth != 0) {
                                                                        shouldJumpStep25 = true;
                                                                    }
                                                                    if (!shouldJumpStep25) {
                                                                        shouldJumpFirst = true;
                                                                    }
                                                                }
                                                            } while (shouldJumpStep25);
                                                            if (shouldJumpFirst) {
                                                                shouldJumpSecond = true;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!enterBranchStep23) {
                                                if (shouldJumpSixth) {
                                                    shouldJumpSeventh = true;
                                                }
                                            }
                                            shouldJumpStep28 = false;
                                            if (enterBranchStep23 || (!shouldJumpSeventh)) {
                                                enterBranchStep24 = Boolean(enterBranchStep23);
                                                if (!enterBranchStep24) {
                                                    if (shouldJumpSecond) {
                                                        shouldJumpThird = true;
                                                    }
                                                }
                                                shouldJumpStep27 = false;
                                                if (enterBranchStep24 || (!shouldJumpThird)) {
                                                    enterBranchStep21 = false;
                                                    queryResultFifth = PopAnimRig.setLayerVisible(gridItem, localDataNinth);
                                                    result = queryResultFifth;
                                                    if ((localDataNinth & 1) != 0) {
                                                        queryResult = Memory.release(localDataTenth);
                                                        result = queryResult;
                                                    }
                                                    workItemSeventh = Memory.readInt64(workItemSlot13, 8);
                                                    shouldJumpStep19 = false;
                                                    if (workItemSeventh != 0) {
                                                        do {
                                                            workItemAlt = workItemSeventh;
                                                            workItemSeventh = Memory.readInt64(workItemSeventh);
                                                            workItemSlot13 = workItemAlt;
                                                        } while (workItemSlot13 != 0);
                                                        shouldJumpStep19 = true;
                                                    }
                                                    enterBranchStep20 = Boolean(shouldJumpStep19);
                                                    if (!enterBranchStep20) {
                                                        workItemSeventh = workItemSlot13 + 16;
                                                        workItemEighth = Memory.readInt64(workItemSlot13, 16);
                                                    }
                                                    shouldJumpStep26 = false;
                                                    if (enterBranchStep20 || (Memory.readInt64(Memory.readInt64(workItemSeventh)) != workItemSlot13)) {
                                                        if (!enterBranchStep20) {
                                                            do {
                                                                workItemAux = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSeventh) + 16)) != Memory.readInt64(workItemSeventh);
                                                                workItemExtra = workItemSeventh;
                                                                workItemSeventh = Memory.readInt64(workItemSeventh) + 16;
                                                                workItemSlot13 = Memory.readInt64(Memory.readInt64(workItemExtra) + 16);
                                                            } while (workItemAux);
                                                        }
                                                        if (workItemSlot13 != workItemSlot11) {
                                                            shouldJumpStep26 = true;
                                                        }
                                                        if (!shouldJumpStep26) {
                                                            if ((localDataSlot11 & 1) != 0) {
                                                                queryResultNext = Memory.release(localDataSlot13);
                                                                result = queryResultNext;
                                                            }
                                                            return result;
                                                        }
                                                    }
                                                    if (shouldJumpStep26) {
                                                        shouldJumpStep27 = true;
                                                    }
                                                    if (!shouldJumpStep27) {
                                                        workItemSlot13 = workItemEighth;
                                                        if (workItemSlot13 != workItemSlot11) {
                                                            shouldJumpStep27 = true;
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep27) {
                                                    shouldJumpStep28 = true;
                                                }
                                            }
                                        } while (shouldJumpStep28);
                                    }
                                    if (shouldJumpSeventh) {
                                        shouldJumpEighth = true;
                                    }
                                    if (!shouldJumpEighth) {
                                        if (shouldJumpThird) {
                                            shouldJumpFourth = true;
                                        }
                                        if (!shouldJumpFourth) {
                                            if ((localDataSlot11 & 1) != 0) {
                                                queryResultNext = Memory.release(localDataSlot13);
                                                result = queryResultNext;
                                            }
                                            return result;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep32) {
                                shouldJumpStep33 = true;
                                break;
                            }
                            skipSectionStep9 = Boolean(shouldJumpEighth);
                            if (!skipSectionStep9) {
                                enterBranchFifth = Boolean(shouldJumpFourth);
                            }
                            if (!skipSectionStep9) {
                                if (!enterBranchFifth) {
                                    queryResultAlt = NativeRuntime.StaticInitGuard.acquire(GridItemZombiePortal.staticDescriptorPrimary);
                                }
                            }
                            shouldJumpStep36 = false;
                            if (!skipSectionStep9) {
                                shouldJumpStep35 = false;
                                if (!enterBranchFifth) {
                                    if (queryResultAlt == 0) {
                                        shouldJumpStep35 = true;
                                    }
                                }
                                if (shouldJumpStep35) {
                                    shouldJumpStep36 = true;
                                }
                            }
                            if (shouldJumpStep36) {
                                enterBranchStep46 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep52) {
                            shouldJumpStep53 = true;
                            break;
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataSlot11 = 0;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataSlot12 = 0;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataSlot13 = 0;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataSlot14 = 0;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataSlot16 = 0;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataSlot16 = 6;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataSlot11 = 10;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataSlot14 = 10;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataSlot15 = 0;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataSlot15 = 16;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeUint16(localDataSlot11, 73, 12344);
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataSlot17 = 0;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataSlot18 = 0;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataSlot17 = 10;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeInt32(localDataSlot11, 97, StringUtils.packAscii("beac"));
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataSlot18 = 10;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeInt32(localDataSlot11, 121, StringUtils.packAscii("beac"));
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataSlot19 = 0;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataSlot20 = 0;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataSlot19 = 8;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeInt32(localDataSlot11, 145, StringUtils.packAscii("dark"));
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataSlot20 = 16;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(localDataSlot11, 169, StringUtils.packAscii("darkages"));
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localData = 0;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataNext = 0;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localData = 8;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeInt32(localDataSlot11, 193, StringUtils.packAscii("dino"));
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataNext = 8;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeInt32(localDataSlot11, 217, StringUtils.packAscii("dino"));
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeUint16(localDataSlot11, 245, 25970);
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeInt32(localDataSlot11, 241, StringUtils.packAscii("futu"));
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataAlt = 0;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataAlt = 22;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeUint16((localDataSlot11 + 273), 27762);
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64((localDataSlot11 + 265), Memory.readInt64("futureworld"));
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeUint16((localDataSlot11 + 293), 25959);
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeInt32((localDataSlot11 + 289), StringUtils.packAscii("icea"));
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeUint16((localDataSlot11 + 317), 25959);
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeInt32((localDataSlot11 + 313), StringUtils.packAscii("icea"));
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataAux = 0;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataExtra = 0;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataAux = 16;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64((localDataSlot11 + 337), StringUtils.packAscii("lostcity"));
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataExtra = 16;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64((localDataSlot11 + 361), StringUtils.packAscii("lostcity"));
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeUint16((localDataSlot11 + 389), 25972);
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeInt32((localDataSlot11 + 385), StringUtils.packAscii("pira"));
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeUint16((localDataSlot11 + 413), 25972);
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeInt32((localDataSlot11 + 409), StringUtils.packAscii("pira"));
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64((GridItemZombiePortal.staticDescriptorSecondary + 8), 0);
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(GridItemZombiePortal.staticDescriptorSecondary, (GridItemZombiePortal.staticDescriptorSecondary + 8));
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataFifth = 0;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataFifth = 8;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64(GridItemZombiePortal.staticDescriptorSecondary + 16, 0);
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeInt32((localDataSlot11 + 433), StringUtils.packAscii("west"));
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataSixth = 0;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                localDataSixth = 16;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                Memory.writeInt64((localDataSlot11 + 457), StringUtils.packAscii("wildwest"));
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                workItemSlot11 = GridItemZombiePortal.staticDescriptorSecondary;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                workItemSlot14 = 0;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                workItemSlot15 = localDataSlot11;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                do {
                                    queryResultSixth = Engine.executeHelperVariant32(workItemSlot11, (workItemSlot11 + 8), localDataEighth, localDataSeventh, (workItemSlot15 + workItemSlot14));
                                    workItemSlot12 = queryResultSixth;
                                    workItemSlot13 = workItemSlot15 + workItemSlot14;
                                    if (Memory.readInt64(workItemSlot12) == 0) {
                                        Engine.executeHelperVariant33(workItemSlot11, workItemSlot13, localDataNinth);
                                        Memory.writeInt64(localDataNinth, 0);
                                        Memory.writeInt64(localDataNinth, 8, 0);
                                        Memory.writeInt64(localDataNinth, 16, localDataEighth);
                                        Memory.writeInt64(workItemSlot12, localDataNinth);
                                        workItemSeventh = Memory.readInt64(Memory.readInt64(workItemSlot16, 3736));
                                        if (workItemSeventh != 0) {
                                            Memory.writeInt64(workItemSlot16, 3736, workItemSeventh);
                                        }
                                        Engine.executeHelperVariant3(Memory.readInt64(workItemSlot11, 8));
                                        Memory.writeInt64(workItemSlot11, 16, (Memory.readInt64(workItemSlot11, 16) + 1));
                                    }
                                    workItemSlot14 = workItemSlot14 + 48;
                                } while (workItemSlot14 != 480);
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                workItemSlot11 = 480;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchFifth) {
                                workItemSlot12 = localDataSlot11;
                            }
                        }
                        shouldJumpStep43 = false;
                        repeatStep18: while (true) {
                            if (!skipSectionStep9) {
                                if (!enterBranchFifth) {
                                    workItemSlot13 = workItemSlot12 + workItemSlot11;
                                }
                            }
                            shouldJumpStep15 = false;
                            shouldJumpStep42 = false;
                            if (!skipSectionStep9) {
                                shouldJumpStep14 = false;
                                shouldJumpStep41 = false;
                                if (!enterBranchFifth) {
                                    shouldJumpStep13 = false;
                                    shouldJumpStep40 = false;
                                    stepGuardSecond: {
                                        enterBranchStep10 = false;
                                        shouldJumpStep12 = false;
                                        shouldJumpStep39 = false;
                                        while (true) {
                                            shouldJumpStep11 = false;
                                            shouldJumpStep38 = false;
                                            if (enterBranchStep10 || (((Memory.readUint8(workItemSlot13 - 24)) & 1) == 0)) {
                                                if (!enterBranchStep10) {
                                                    if (((Memory.readUint8(workItemSlot13 - 48)) & 1) != 0) break stepGuardSecond;
                                                }
                                                enterBranchStep10 = false;
                                                workItemSlot11 = workItemSlot11 - 48;
                                                if (workItemSlot11 != 0) {
                                                    shouldJumpStep11 = true;
                                                }
                                                shouldJumpStep37 = false;
                                                if (!shouldJumpStep11) {
                                                    NativeRuntime.StaticInitGuard.registerAtExit(GridItemZombiePortal.staticDescriptorTertiary, GridItemZombiePortal.staticDescriptorSecondary, GridItemZombiePortal.staticDescriptorFourth);
                                                    NativeRuntime.StaticInitGuard.release(GridItemZombiePortal.staticDescriptorPrimary);
                                                    shouldJumpStep37 = true;
                                                }
                                                if (shouldJumpStep37) {
                                                    shouldJumpStep38 = true;
                                                }
                                            }
                                            if (shouldJumpStep38) {
                                                shouldJumpStep39 = true;
                                                break;
                                            }
                                            if (shouldJumpStep11) {
                                                shouldJumpStep12 = true;
                                                break;
                                            }
                                            Memory.release(Memory.readInt64(workItemSlot13 - 8));
                                            if (((Memory.readUint8(workItemSlot13 - 48)) & 1) == 0) {
                                                enterBranchStep10 = true;
                                                continue;
                                            }
                                            break;
                                        }
                                        if (shouldJumpStep39) {
                                            shouldJumpStep40 = true;
                                        }
                                        if (!shouldJumpStep40) {
                                            if (shouldJumpStep12) {
                                                shouldJumpStep13 = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpStep40) {
                                        shouldJumpStep41 = true;
                                    }
                                    if (!shouldJumpStep41) {
                                        if (shouldJumpStep13) {
                                            shouldJumpStep14 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep41) {
                                    shouldJumpStep42 = true;
                                }
                                if (!shouldJumpStep42) {
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep42) {
                                shouldJumpStep43 = true;
                                break;
                            }
                            if (shouldJumpStep15) {
                                continue repeatStep18;
                            }
                            if (!skipSectionStep9) {
                                if (!enterBranchFifth) {
                                    Memory.release(Memory.readInt64((workItemSlot12 + workItemSlot11) - 32));
                                }
                            }
                            if (!skipSectionStep9) {
                                if (!enterBranchFifth) {
                                    workItemSlot11 = workItemSlot11 - 48;
                                }
                            }
                            shouldJumpStep17 = false;
                            if (!skipSectionStep9) {
                                shouldJumpStep16 = false;
                                if (!enterBranchFifth) {
                                    if (workItemSlot11 != 0) {
                                        shouldJumpStep16 = true;
                                    }
                                }
                                if (shouldJumpStep16) {
                                    shouldJumpStep17 = true;
                                }
                            }
                            if (shouldJumpStep17) {
                                continue repeatStep18;
                            }
                            break;
                        }
                        if (shouldJumpStep43) {
                            enterBranchStep47 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep53) {
                        shouldJumpStep54 = true;
                        break;
                    }
                    if (!skipSectionStep9) {
                        if (!enterBranchFifth) {
                            NativeRuntime.StaticInitGuard.registerAtExit(GridItemZombiePortal.staticDescriptorTertiary, GridItemZombiePortal.staticDescriptorSecondary, GridItemZombiePortal.staticDescriptorFourth);
                        }
                    }
                    if (!skipSectionStep9) {
                        if (!enterBranchFifth) {
                            NativeRuntime.StaticInitGuard.release(GridItemZombiePortal.staticDescriptorPrimary);
                        }
                    }
                    shouldJumpStep45 = false;
                    if (!skipSectionStep9) {
                        shouldJumpStep44 = false;
                        if (!enterBranchFifth) {
                            shouldJumpStep44 = true;
                        }
                        if (shouldJumpStep44) {
                            shouldJumpStep45 = true;
                        }
                    }
                    if (shouldJumpStep45) {
                        enterBranchStep48 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep54) {
                    shouldJumpStep55 = true;
                    break;
                }
                skipSectionStep9 = false;
                if (!enterBranchFifth && (workItemSixth != 0)) {
                    Memory.compare();
                }
                enterBranchStep21 = true; continue;
                break;
            }
            if (shouldJumpStep55) {
                shouldJumpStep56 = true;
            }
            if (!shouldJumpStep56) {
                if (shouldJumpStep33) {
                    shouldJumpStep34 = true;
                }
            }
        }
        RuntimeError.throwLengthError(localDataSlot11);
    }

    processPortalLogicSecondary() {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, computedMetricAlt = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, computedMetricNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        let props = this.getProps();
        result = props;
        computedMetric = this.cachedHandle;
        computedMetricNext = props;
        workItemAlt = this.zombiesToSpawn;
        if (computedMetric != workItemAlt) {
            workItemAux = computedMetric;
            do {
                workItemAux = workItemAux - 24;
                if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                    queryResult = Memory.release(Memory.readInt64(computedMetric - 8));
                    result = queryResult;
                }
                computedMetric = workItemAux;
            } while (workItemAlt != computedMetric);
        }
        this.cachedHandle = workItemAlt;
        computedMetric = computedMetricNext.ZombieSpawnMethod;
        stepGuard: {
            if (computedMetric != 2) {
                if ((computedMetric) != 1) {
                    if ((computedMetric) != 0) break stepGuard;
                    if ((computedMetricNext.ZombiesToSpawn) < 1) break stepGuard;
                    workItemAlt = this.zombiesToSpawn;
                    workItemAux = 0;
                    do {
                        queryResultNext = this.processPortalLogicTertiary(computedMetricAlt);
                        result = queryResultNext;
                        computedMetric = this.cachedHandle;
                        if (computedMetric < this.cachedHandleSecondary) {
                            Memory.writeInt64(computedMetric, 16, localDataNext);
                            Memory.writeBlock128(computedMetric, Memory.readBlock128(localData));
                            localDataNext = 0;
                            localData = 0;
                            this.cachedHandle = this.cachedHandle + 24;
                        } else {
                            queryResultAlt = ReflectionBuilder.registerField(workItemAlt, computedMetricAlt);
                            result = queryResultAlt;
                            if ((localData & 1) != 0) {
                                queryResultAux = Memory.release(localDataNext);
                                result = queryResultAux;
                            }
                        }
                        workItemAux = (workItemAux) + 1;
                    } while (workItemAux < (computedMetricNext.ZombiesToSpawn));
                    break stepGuard;
                }
                queryResultExtra = this.processPortalLogicFourth();
                result = queryResultExtra;
            } else {
                this.processPortalLogicFourth();
                queryResultFifth = GridItemZombiePortal.processPortalLogicFifth(this.zombiesToSpawn, this.cachedHandle);
                result = queryResultFifth;
            }
        }
        workItem = this.remainingCount;
        if (workItem != -1) {
            computedMetric = this.cachedHandle;
            workItemNext = this.zombiesToSpawn;
            if ((((computedMetric - workItemNext) >> 3) * 12297829382473034411) > workItem) {
                computedMetricNext = workItemNext + (workItem * 24);
                if (computedMetricNext != computedMetric) {
                    workItemAlt = computedMetric;
                    do {
                        workItemAlt = workItemAlt - 24;
                        if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                            queryResultSixth = Memory.release(Memory.readInt64(computedMetric - 8));
                            result = queryResultSixth;
                        }
                        computedMetric = workItemAlt;
                    } while (computedMetricNext != computedMetric);
                }
                this.cachedHandle = computedMetricNext;
            }
        }
        return result;
    }

    static processPortalLogicTertiary() {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        localDataSeventh = 0;
        localDataEighth = 0;
        localDataSixth = 0;
        localDataFifth = 0;
        let props = GridItemZombiePortal.getProps();
        workItemAlt = Memory.readInt64(props, 264);
        workItemEighth = Memory.readInt64(props, 272);
        shouldJumpFifth = false;
        stepGuard: {
            shouldJumpFourth = false;
            if (workItemAlt != workItemEighth) {
                workItemNext = BasicZombieWeights.ClassDescriptor;
                workItemSixth = localDataAlt + 32;
                workItemSeventh = localData | 1;
                shouldJumpThird = false;
                do {
                    GridItemZombiePortal.processTentLogic(localDataAlt, workItemAlt);
                    localData = 0;
                    localDataNext = 0;
                    shouldJumpSecond = false;
                    if ((localDataAux & 1) == 0) {
                        localDataNext = Memory.readInt64(workItemSixth, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemSixth));
                    } else {
                        if (workItemAux >= -16) break stepGuard;
                        shouldJumpFirst = false;
                        if (workItemAux < 23) {
                            localData = workItemAux << 1;
                            workItemFifth = workItemSeventh;
                            if (workItemAux != 0) {
                                shouldJumpFirst = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                            localData = ((workItemAux + 16) & 18446744073709551600) | 1;
                            workItemFifth = allocatedBuffer;
                            Memory.copy(workItemFifth, workItemExtra, workItemAux);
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
                        break;
                    }
                    PopAnim.hasLayerOrImage(localDataFifth, localData, localDataExtra);
                    Sexy_RtObject.prototype.destroy.call(localDataAlt);
                    workItemAlt = workItemAlt + 64;
                } while (workItemEighth != workItemAlt);
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
            if (!shouldJumpFifth) {
                queryResult = Engine.invokeGetGlobalHelper(localDataFifth);
                result = queryResult;
                if (localDataEighth != 0) {
                    result = localDataSeventh;
                    if (result != 0) {
                        queryResultNext = Memory.release(result);
                        result = queryResultNext;
                    }
                }
                localDataSeventh = 0;
                if (workItemNext != 0) {
                    workItem = localDataSixth;
                    if (workItem != workItemNext) {
                        workItemAlt = workItem;
                        do {
                            workItemAlt = workItemAlt - 32;
                            if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 16));
                            }
                            workItem = workItemAlt;
                        } while (workItemNext != workItem);
                        result = localDataFifth;
                        queryResultAlt = Memory.release(result);
                        return queryResultAlt;
                    }
                    result = workItemNext;
                    queryResultAlt = Memory.release(result);
                    result = queryResultAlt;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    static processPortalLogicFourth(gridItem) {
        let queryResult = 0, workItemSlot13 = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false;
        let computedMetric = 0, computedMetricNext = 0, allocatedBuffer = 0;
        let result = 0, computedMetricAlt = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricAux = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let props = GridItemZombiePortal.getProps(gridItem);
        let workItemTenth = ((Memory.readInt32(gridItem, 360)) == -1) ? 0 : (Memory.readInt32(gridItem, 360));
        result = props;
        workItem = workItemTenth;
        workItemNext = Memory.readInt32(gridItem, 364);
        workItemAux = props;
        if (workItemNext != -1) {
            computedMetric = ((workItemAux.gridItemTypeRef - workItemAux.gridCellX) >> 6) - 1;
            computedMetricAlt = workItemAux.gridCellX;
            workItemAlt = computedMetric;
        } else {
            computedMetricNext = ((workItemAux.gridItemTypeRef - workItemAux.gridCellX) >> 6) - 1;
            computedMetricAlt = workItemAux.gridCellX;
            workItemNext = computedMetricNext;
            workItemAlt = computedMetricNext;
        }
        let workItemSlot11 = ((workItem) > 0) ? (((workItem) < (workItemAlt)) ? (workItem) : (workItemAlt)) : 0;
        let workItemSlot12 = ((workItemNext) > 0) ? (((workItemNext) < (workItemAlt)) ? (workItemNext) : (workItemAlt)) : 0;
        workItem = workItemSlot11;
        workItemNext = workItemSlot12;
        shouldJumpSecond = false;
        shouldJumpStep9 = false;
        enterBranchStep16 = false;
        while (true) {
            if (enterBranchStep16 || (workItem <= workItemNext)) {
                if (!enterBranchStep16) {
                    workItemExtra = gridItem + 328;
                    workItemSeventh = workItem;
                    workItemEighth = workItemNext;
                    workItemNinth = (workItem << 32) >> 26;
                }
                do {
                    enterBranchStep16 = false;
                    workItem = computedMetricAlt + workItemNinth;
                    computedMetricAux = gridItem.activeStateId;
                    shouldJumpFirst = false;
                    shouldJumpEighth = false;
                    if (computedMetricAux != gridItem.stateElapsedTime) {
                        Memory.writeInt64(computedMetricAux, 8, 0);
                        Memory.writeInt64(computedMetricAux, 16, 0);
                        Memory.writeInt64(computedMetricAux, 0);
                        workItem = workItem + 32;
                        if (((Memory.readUint8(workItem)) & 1) != 0) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            Memory.writeInt64(computedMetricAux, 16, Memory.readInt64(workItem, 16));
                            Memory.writeBlock128(computedMetricAux, Memory.readBlock128(workItem));
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    shouldJumpStep12 = false;
                    if (!shouldJumpStep9) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        shouldJumpStep11 = false;
                        if (!shouldJumpSecond) {
                            queryResult = Engine.executeHelperVariant2(workItemExtra, (workItem + 32));
                            result = queryResult;
                            shouldJumpStep10 = false;
                            if (workItemSeventh < workItemEighth) {
                                computedMetricAlt = workItemAux.gridCellX;
                                workItemSeventh = workItemSeventh + 1;
                                workItemNinth = workItemNinth + 64;
                                shouldJumpStep10 = true;
                            }
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                            }
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                        }
                    }
                } while (shouldJumpStep12);
            }
            if (!shouldJumpStep9) {
                enterBranchThird = Boolean(shouldJumpSecond);
                if (!enterBranchThird) {
                    return result;
                }
            }
            if (!enterBranchThird) {
                workItemSlot13 = computedMetricAlt;
            }
            if (!enterBranchThird) {
                computedMetricAlt = computedMetricAlt + workItemNinth;
            }
            if (!enterBranchThird) {
                workItemFifth = Memory.readInt64((workItemSlot13 + workItemNinth) + 40);
            }
            shouldJumpSeventh = false;
            shouldJumpStep15 = false;
            if (enterBranchThird || ((computedMetricAlt.gridCol) < -16)) {
                skipSectionFourth = Boolean(enterBranchThird);
                if (!skipSectionFourth) {
                    workItemSixth = computedMetricAlt.prevPositionX;
                }
                shouldJumpSixth = false;
                if (!skipSectionFourth) {
                    shouldJumpFifth = false;
                    if (workItemFifth < 23) {
                        Memory.writeUint8(computedMetricAux, (workItemFifth << 1));
                        computedMetricAux = computedMetricAux + 1;
                        if (workItemFifth != 0) {
                            shouldJumpFifth = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                        Memory.writeInt64(computedMetricAux, 8, workItemFifth);
                        Memory.writeInt64(computedMetricAux, 16, allocatedBuffer);
                        Memory.writeInt64(computedMetricAux, (((workItemFifth + 16) & 18446744073709551600) | 1));
                        computedMetricAux = allocatedBuffer;
                        queryResultNext = Memory.copy(computedMetricAux, workItemSixth, workItemFifth);
                        result = queryResultNext;
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
                shouldJumpStep14 = false;
                if (!shouldJumpSeventh) {
                    if (!skipSectionFourth) {
                        Memory.writeUint8(computedMetricAux + workItemFifth, 0);
                    }
                    skipSectionFourth = false;
                    Memory.writeInt64(gridItem, 336, (gridItem.activeStateId + 24));
                    shouldJumpStep13 = false;
                    if (workItemSeventh < workItemEighth) {
                        computedMetricAlt = workItemAux.gridCellX;
                        workItemSeventh = workItemSeventh + 1;
                        workItemNinth = workItemNinth + 64;
                        shouldJumpStep13 = true;
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                    if (!shouldJumpStep14) {
                        return result;
                    }
                }
                if (shouldJumpStep14) {
                    shouldJumpStep15 = true;
                }
            }
            if (shouldJumpStep15) {
                enterBranchStep16 = true;
                continue;
            }
            break;
        }
        RuntimeError.throwLengthError(computedMetricAux);
    }

    static processPortalLogicFifth(gridItem, target) {
        let computedMetric = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = gridItem;
        workItem = gridItem;
        workItemNext = target;
        workItemAlt = target - gridItem;
        if ((workItemNext - result) >= 25) {
            Memory.writeBlock128(localData, Memory.readBlock128(GridItemZombiePortal.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localDataAlt);
            workItemNext = target - 24;
            if (workItemNext > gridItem) {
                computedMetric = (workItemAlt * (12297829382473034411)) >> 64;
                workItemAlt = (computedMetric >> 4) - 1;
                workItemAux = 24;
                do {
                    localDataNext = 0;
                    queryResult = Engine.executeHelperVariant25(localData, localDataAlt, localDataNext);
                    result = queryResult;
                    if (result != 0) {
                        Memory.writeBlock128(localDataNext, Memory.readBlock128(workItem));
                        Memory.writeInt64(workItem, 16, Memory.readInt64((workItem + (result * workItemAux)) + 16));
                        Memory.writeBlock128(workItem, Memory.readBlock128(workItem + (result * workItemAux)));
                        Memory.writeInt64((workItem + (result * workItemAux)) + 16, Memory.readInt64(workItem, 16));
                        Memory.writeBlock128((workItem + (result * workItemAux)), Memory.readBlock128(localDataNext));
                    }
                    workItem = workItem + 24;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > workItem);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localDataAlt);
            result = queryResultNext;
        }
        return result;
    }

    static processPortalLogicSixth(gridItem, target, context) {
        let queryResult = 0, allocatedBuffer = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Memory.writeInt32(gridItem, 588, 1);
        WeakRef.copy(entityWeakRef, context);
        localData = 0;
        localDataAux = 0;
        result = entityWeakRef + 8;
        workItem = context + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(context, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = context.positionX;
                if (workItemNext < 23) {
                    localDataAux = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAlt, targetX, workItemNext);
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(context + 52));
                        Memory.writeBlock128(localDataNext, Memory.readBlock128(context + 40));
                        PopAnimRig.playClipLooped(gridItem, target, 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(context + 52));
                    Memory.writeBlock128(localDataNext, Memory.readBlock128(context + 40));
                    PopAnimRig.playClipLooped(gridItem, target, 0, entityWeakRef);
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localDataAux = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(context + 52));
            Memory.writeBlock128(localDataNext, Memory.readBlock128(context + 40));
            PopAnimRig.playClipLooped(gridItem, target, 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    static processPortalLogicSeventh(gridItem, target, context) {
        let queryResult = 0, allocatedBuffer = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, targetX = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Memory.writeInt32(gridItem, 588, 3);
        WeakRef.copy(entityWeakRef, context);
        localData = 0;
        localDataAux = 0;
        result = entityWeakRef + 8;
        workItem = context + 8;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(context, 16);
                if (workItemNext >= -16) break stepGuard;
                targetX = context.positionX;
                if (workItemNext < 23) {
                    localDataAux = workItemNext << 1;
                    workItemAlt = result + 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAlt, targetX, workItemNext);
                        Memory.writeUint8(workItemAlt + workItemNext, 0);
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(context + 52));
                        Memory.writeBlock128(localDataNext, Memory.readBlock128(context + 40));
                        PopAnimRig.playClipLooped(gridItem, target, 0, entityWeakRef);
                        queryResult = WeakRef.clear(entityWeakRef);
                        return queryResult;
                    }
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(context + 52));
                    Memory.writeBlock128(localDataNext, Memory.readBlock128(context + 40));
                    PopAnimRig.playClipLooped(gridItem, target, 0, entityWeakRef);
                    queryResult = WeakRef.clear(entityWeakRef);
                    return queryResult;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localDataAux = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAlt = allocatedBuffer;
                Memory.copy(workItemAlt, targetX, workItemNext);
                Memory.writeUint8(workItemAlt + workItemNext, 0);
            }
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(context + 52));
            Memory.writeBlock128(localDataNext, Memory.readBlock128(context + 40));
            PopAnimRig.playClipLooped(gridItem, target, 0, entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRef);
            return queryResult;
        }
        RuntimeError.throwLengthError();
    }

    processZombieSpawn() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricAux = 0, workItemSixth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let props = 0, allocatedBuffer = 0, workItem = 0, board = 0, randomRoll = 0, computedMetricNext = 0, queryResult = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetricAlt = 0.0;
        let localData = 0, entityWeakRef = 0, entityWeakRefNext = 0, localDataNext = 0, localDataAlt = 0;
        result = this;
        shouldJumpSecond = false;
        stepGuard: {
            shouldJumpFirst = false;
            if (result.zombiesToSpawn != result.cachedHandle) {
                props = this.getProps();
                localDataAlt = 0;
                localDataNext = 0;
                workItemAux = props;
                workItemExtra = this.zombiesToSpawn;
                if (((Memory.readUint8(workItemExtra)) & 1) != 0) break stepGuard;
                localDataAlt = Memory.readInt64(workItemExtra, 16);
                Memory.writeBlock128(localDataNext, Memory.readBlock128(workItemExtra));
                shouldJumpFirst = true;
            }
            if (shouldJumpFirst) {
                shouldJumpSecond = true;
            }
            if (!shouldJumpSecond) {
                if (this.state == 2) {
                    queryResultNext = this.startOpenAnimCompleted(3);
                    result = queryResultNext;
                }
                return result;
            }
        }
        enterBranchThird = Boolean(shouldJumpSecond);
        if (!enterBranchThird) {
            typeDirectory = Memory.readInt64(workItemExtra, 8);
        }
        shouldJumpSeventh = false;
        if (enterBranchThird || (typeDirectory < -16)) {
            skipSectionFourth = Boolean(enterBranchThird);
            if (!skipSectionFourth) {
                workItemExtra = Memory.readInt64(workItemExtra, 16);
            }
            shouldJumpSixth = false;
            if (!skipSectionFourth) {
                shouldJumpFifth = false;
                if (typeDirectory < 23) {
                    localDataNext = typeDirectory << 1;
                    workItemFifth = localDataNext | 1;
                    if (typeDirectory != 0) {
                        shouldJumpFifth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((typeDirectory + 16) & 18446744073709551600);
                    localDataNext = ((typeDirectory + 16) & 18446744073709551600) | 1;
                    workItemFifth = allocatedBuffer;
                    Memory.copy(workItemFifth, workItemExtra, typeDirectory);
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                if (!skipSectionFourth) {
                    Memory.writeUint8(workItemFifth + typeDirectory, 0);
                }
                if (!skipSectionFourth) {
                    workItemExtra = this.zombiesToSpawn;
                }
                skipSectionFourth = false;
                workItemNext = workItemExtra + 24;
                workItemAlt = this.cachedHandle;
                stepGuardSecond: {
                    if (workItemNext != workItemAlt) {
                        typeDirectory = workItemExtra;
                        workItemFifth = workItemAlt - 24;
                        do {
                            if (((Memory.readUint8(typeDirectory)) & 1) == 0) {
                                Memory.writeUint16(typeDirectory, 0);
                            } else {
                                Memory.writeUint8(Memory.readInt64(typeDirectory, 16), 0);
                                Memory.writeInt64(typeDirectory, 8, 0);
                            }
                            Engine.executeHelperVariant11(typeDirectory, 0);
                            Memory.writeInt64(typeDirectory, 24, 0);
                            Memory.writeInt64(typeDirectory, 32, 0);
                            Memory.writeInt64(typeDirectory, 16, typeDirectory.gridCol);
                            Memory.writeBlock128(typeDirectory, Memory.readBlock128(typeDirectory + 24));
                            Memory.writeInt64(typeDirectory, 40, 0);
                            workItem = typeDirectory;
                            typeDirectory = typeDirectory + 24;
                            workItemExtra = workItem + 24;
                        } while (workItemFifth != typeDirectory);
                        workItemNext = this.cachedHandle;
                        if (workItemNext == workItemExtra) break stepGuardSecond;
                    }
                    typeDirectory = workItemNext;
                    do {
                        typeDirectory = typeDirectory - 24;
                        if (((Memory.readUint8(typeDirectory)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItemNext - 8));
                        }
                        workItemNext = typeDirectory;
                    } while (workItemExtra != workItemNext);
                }
                this.cachedHandle = workItemExtra;
                typeDirectory = Memory.readInt64(GridItemZombiePortal.staticDescriptorPrimary);
                if (typeDirectory == 0) typeDirectory = TypeDirectory.getZombieTypeDirectory();
                queryResultAlt = Engine.executeHelperVariant20((typeDirectory + 8), localDataNext);
                workItemExtra = queryResultAlt;
                if ((typeDirectory + 16) != workItemExtra) {
                    WeakRef.initEmpty(entityWeakRefNext);
                    WeakRef.copyAssign(entityWeakRefNext, (workItemExtra + 56));
                } else {
                    WeakRef.initEmpty(entityWeakRefNext);
                }
                typeDirectory = WeakRef.resolve(entityWeakRefNext);
                GridItemZombiePortal.processEightiesArcadeCabinetLogicFifth(typeDirectory);
                board = Board.getCurrent();
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
                queryResultAux = Board.spawnZombieByType(board, entityWeakRef, 0, 6, -1);
                WeakRef.clear(entityWeakRef);
                GridItemZombiePortal.processPortalLogicEighth(queryResultAux, 1.75);
                computedMetricAlt = simd_scvtf(workItemAux.ZombieSpawnPointOffset);
                Memory.writeFloat32(localData, (this.positionX + computedMetricAlt));
                BoardEntity.setPosition3D(queryResultAux, computedMetric, (this.positionX + computedMetricAlt), computedMetricAlt);
                randomRoll = RandomGenerator.nextUint32();
                computedMetricNext = (workItemAux.TimeBetweenSpawnsMax - workItemAux.TimeBetweenSpawnsMin) * ((workItemSixth * 2.3283064e-10) + 0.0);
                this.nextSpawnTime = this.nextSpawnTime + (workItemAux.TimeBetweenSpawnsMin + computedMetricNext);
                computedMetricAux = WeakRef.clear(entityWeakRefNext, (this.nextSpawnTime + (workItemAux.TimeBetweenSpawnsMin + computedMetricNext)), (workItemAux.TimeBetweenSpawnsMax - workItemAux.TimeBetweenSpawnsMin), workItemAux.TimeBetweenSpawnsMin, this.nextSpawnTime);
                result = computedMetricAux;
                if ((localDataNext & 1) != 0) {
                    queryResult = Memory.release(localDataAlt);
                    result = queryResult;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(localDataNext);
    }

    static processTentLogic(gridItem, target) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0;
        Memory.writeInt64(gridItem, ObjectTypeDescriptor.ClassDescriptor);
        Memory.writeInt64((gridItem + 8), 0);
        Memory.writeInt64(gridItem, 16, 0);
        Memory.writeInt64(gridItem, 24, 0);
        result = gridItem;
        workItem = target + 8;
        workItemNext = gridItem + 8;
        shouldJumpFourth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            stepGuard: {
                shouldJumpSecond = false;
                if (((Memory.readUint8(workItem)) & 1) == 0) {
                    Memory.writeInt64(gridItem, 16, Memory.readInt64(workItem, 16));
                    Memory.writeBlock128(gridItem, Memory.readBlock128(workItem));
                } else {
                    workItemAlt = Memory.readInt64(target, 16);
                    if (workItemAlt >= -16) break stepGuard;
                    targetX = target.positionX;
                    shouldJumpFirst = false;
                    if (workItemAlt < 23) {
                        Memory.writeUint8(gridItem, (workItemAlt << 1));
                        workItemNext = gridItem + 1;
                        if (workItemAlt != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                        Memory.writeInt64(gridItem, 16, workItemAlt);
                        Memory.writeInt64(gridItem, 24, allocatedBuffer);
                        Memory.writeInt64(gridItem, 8, (((workItemAlt + 16) & 18446744073709551600) | 1));
                        workItemNext = allocatedBuffer;
                        queryResult = Memory.copy(workItemNext, targetX, workItemAlt);
                        result = queryResult;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.writeInt64(gridItem, BasicZombieWeights.ClassDescriptor);
                    Memory.writeInt64((gridItem + 32), 0);
                    Memory.writeInt64(gridItem, 40, 0);
                    Memory.writeInt64(gridItem, 48, 0);
                    workItem = target + 32;
                    workItemNext = gridItem + 32;
                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                        Memory.writeInt64(workItemNext, 16, Memory.readInt64(workItem, 16));
                        Memory.writeBlock128(workItemNext, Memory.readBlock128(workItem));
                    } else {
                        workItemAlt = target.gridCol;
                        if (workItemAlt >= -16) break stepGuardSecond;
                        targetX = target.prevPositionX;
                        if (workItemAlt < 23) {
                            Memory.writeUint8(workItemNext, (workItemAlt << 1));
                            workItemNext = workItemNext + 1;
                            if (workItemAlt != 0) {
                                queryResultNext = Memory.copy(workItemNext, targetX, workItemAlt);
                                result = queryResultNext;
                                Memory.writeUint8(workItemNext + workItemAlt, 0);
                                Memory.writeInt32(gridItem, 56, (target.velocityX));
                                return result;
                            }
                            Memory.writeUint8(workItemNext + workItemAlt, 0);
                            Memory.writeInt32(gridItem, 56, (target.velocityX));
                            return result;
                        }
                        allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                        Memory.writeInt64(gridItem, 40, workItemAlt);
                        Memory.writeInt64(gridItem, 48, allocatedBufferNext);
                        Memory.writeInt64(gridItem, 32, (((workItemAlt + 16) & 18446744073709551600) | 1));
                        workItemNext = allocatedBufferNext;
                        queryResultNext = Memory.copy(workItemNext, targetX, workItemAlt);
                        result = queryResultNext;
                        Memory.writeUint8(workItemNext + workItemAlt, 0);
                    }
                    Memory.writeInt32(gridItem, 56, (target.velocityX));
                    return result;
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                RuntimeError.throwLengthError(gridItem);
            }
        }
        RuntimeError.throwLengthError(workItemNext);
    }

    static processGravestoneTimeSpawnerLogicEighth(gridItem, target) {
        Engine.invokeExecuteHelperVariant66Helper(Memory.readInt64(engine.app));
        return GridItemGravestoneZombieTimeSpawner.processGravestoneTimeSpawnerLogicSixth((gridItem + 296), gridItem.hasCustomAnimRig, Memory.readInt64(target), Memory.readInt64(target, 8));
    }

    static processPortalLogicEighth(gridItem, duration) {
        let queryResult = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let computedMetric = 0.0;
        result = gridItem;
        if (fx0 > 0.0) {
            workItem = Memory.readInt64(gridItem, 592);
            computedMetric = Number.MAX_VALUE;
            if (duration != computedMetric) {
                timeMgr = TimeManager.getInstance();
                computedMetric = timeMgr.curTime + duration;
            }
            if ((Memory.readUint8((Memory.readInt64(gridItem, 568)) + 13)) != 0) {
                if (Memory.readFloat32(workItem, 212) >= computedMetric) {
                    Memory.writeInt32(gridItem, 368, ((Memory.readInt32(gridItem, 368)) | 786432));
                    return result;
                }
            }
            timeMgr = TimeManager.getInstance();
            Memory.writeFloat32(workItem, 212, computedMetric);
            Memory.writeInt32(workItem, 208, (BitUtils.bitCast(timeMgr.curTime)));
            Memory.writeUint8(Memory.readInt64(gridItem, 640), 1);
            Memory.writeUint8((Memory.readInt64(gridItem, 568)) + 13, 1);
            queryResult = Engine.invokeProcessZombossSpawnLogicVariant11Helper(gridItem, 13);
            result = queryResult;
        }
        Memory.writeInt32(gridItem, 368, ((Memory.readInt32(gridItem, 368)) | 786432));
        return result;
    }

    static processEightiesArcadeCabinetLogicFifth(gridItem) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let queryResult = Engine.executeHelperVariant67(Memory.readInt64(engine.app), (gridItem + 176));
        workItem = gridItem;
        workItemNext = gridItem + 176;
        workItemAlt = engine.app;
        if ((queryResult & 1) == 0) {
            GridItemZombiePortal.processGravestoneTimeSpawnerLogicEighth(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472), workItemNext);
        }
        let queryResultNext = Engine.executeHelperVariant67(Memory.readInt64(workItemAlt), (gridItem + 200));
        result = queryResultNext;
        workItem = gridItem + 200;
        if ((result & 1) != 0) {
            return result;
        }
        return GridItemZombiePortal.processGravestoneTimeSpawnerLogicEighth(Memory.readInt64((Memory.readInt64(workItemAlt)) + 2472), workItem);
    }

}
