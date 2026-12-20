/**
 * GridItemWisp extends GridItemAnimation
 * Hierarchy: GridItemWisp -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemWisp extends GridItemAnimation {
    constructor() {
        super();
        this.creationTime = 3.4028235e+38;
        this.state = 0;
        this.remainingCount = 0;
    }

    getRtClass() {
        if (!GridItemWisp._cachedRtClass) {
            GridItemWisp._cachedRtClass = RtClass.create("GridItemWisp", GridItemAnimation.getStaticClass());
            GridItemWisp.registerReflection();
        }
        return GridItemWisp._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let props = 0;
        let result = 0, timeMgr = 0;
        super.update();
        let queryResult = this.processJackolantern();
        result = queryResult;
        if (this.state == 3) {
            timeMgr = TimeManager.getInstance();
            props = this.getProps(timeMgr.curTime, this.creationTime);
            result = props;
            if ((timeMgr.curTime - this.creationTime) > result.Lifetime) {
                return this.startSplatFaded(4);
            }
        }
        return result;
    }

    getTargetPriorityScore() {
        return BoardEntity.computeRenderOrder(412000, (Math.floor((this.positionY + -160.0) / 76.0)), (Math.floor((this.positionX + -200.0) * 0.015625)), ((this.positionX + -200.0) * 0.015625), ((this.positionY + -160.0) / 76.0), -160.0, -200.0);
    }

    isDestroyableObstacle() {
        return 0;
    }

    setupAnimRig() {
        let result = 0, timeMgr = 0;
        Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
        let queryResult = this.startSplatFaded(2);
        result = queryResult;
        timeMgr = TimeManager.getInstance();
        this.creationTime = BitUtils.bitCast(timeMgr.curTime);
        return result;
    }

    static processLavaLogicTertiary(gridItem, target, context, options, outResult) {
        Memory.writeInt32(outResult, 8, (context << 6));
        Memory.writeInt32(outResult, 12, (options * 76));
        Memory.writeInt32(outResult, ((gridItem << 6) + 200));
        Memory.writeInt32(outResult, 4, ((target * 76) + 160));
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemWisp", 336);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemWispProps", 264);
        }
    }

    startSplatFaded(target) {
        let queryResultSixth = 0, queryResultSeventh = 0, computedMetric = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, isMatch = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0;
        result = this;
        workItem = target;
        shouldJumpFirst = false;
        if (workItem != 4) {
            if ((workItem) != 2) {
                if ((workItem) != 1) {
                    this.state = workItem;
                    return result;
                }
                queryResult = this.processWispLogic();
                result = queryResult;
                workItem = 3;
                this.state = workItem;
                return result;
            }
            localDataAlt = 0;
            localDataFifth = 0;
            localDataSixth = 0;
            localDataAlt = 10;
            localDataAux = StringUtils.packAscii("birt");
            localDataExtra = 104;
            queryResultNext = Engine.invokeGetGlobalHelperVariant4(0);
            result = queryResultNext;
            if (result >= 1) {
                Engine.executeHelperVariant155("%d", ((result) + 1), entityWeakRefFifth);
                Engine.executeHelperVariant27(localDataAlt, (((entityWeakRefFifth & 1) == 0) ? (entityWeakRefFifth | 1) : localDataNext), (((entityWeakRefFifth & 1) == 0) ? (entityWeakRefFifth >> 1) : localData));
            }
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, this.animRig);
            queryResultAlt = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefExtra, entityWeakRefFifth);
            isMatch = WeakRef.isNull(entityWeakRefFifth);
            resolvedEntity = queryResultAlt;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultAux = WeakRef.getTableId(entityWeakRefFifth);
                queryResultSixth = ObjectIdManager.getTable(resolvedEntity, queryResultAux);
                result = queryResultSixth;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultSeventh = ObjectIdTable.resolveWeakRef(result, entityWeakRefFifth);
                    resolvedEntity = queryResultSeventh;
                }
            }
        } else {
            resolvedEntity = WeakRef.resolve(this.animRig);
            localDataAlt = 0;
            localDataFifth = 0;
            localDataSixth = 0;
            localDataAlt = 8;
            localDataAux = StringUtils.packAscii("fade");
            localDataExtra = 0;
            WeakRef.initEmpty(entityWeakRefSeventh);
            WeakRef.copyAssign(entityWeakRefSeventh, this.thisPtr);
            WeakRef.copy(entityWeakRef, entityWeakRefSeventh);
            PopAnimRig.bindCallbackDelegate(entityWeakRefSixth, entityWeakRef, "onSplatFaded");
            PopAnimRig.playClipLooped(resolvedEntity, localDataAlt, 0, entityWeakRefSixth);
            WeakRef.clear(entityWeakRefSixth);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefSeventh);
            queryResultExtra = WeakRef.clear(entityWeakRefNext);
            result = queryResultExtra;
            workItem = 4;
            this.state = workItem;
            return result;
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRefFifth);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, this.thisPtr);
        WeakRef.copy(entityWeakRefAux, entityWeakRefAlt);
        computedMetric = "onSplatFinished";
        PopAnimRig.bindCallbackDelegate(entityWeakRefEighth, entityWeakRefAux, computedMetric);
        PopAnimRig.playClipLooped(resolvedEntity, localDataAlt, 0, entityWeakRefEighth);
        WeakRef.clear(entityWeakRefEighth);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefAlt);
        let queryResultEighth = WeakRef.clear(entityWeakRefExtra);
        result = queryResultEighth;
        if ((localDataAlt & 1) != 0) {
            queryResultFifth = Memory.release(localDataSixth);
            result = queryResultFifth;
        }
        workItem = 2;
        this.state = workItem;
        return result;
    }

    processJackolantern() {
        let queryResultAux = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let allocatedBuffer = 0, gridRow = 0, rtClass = 0, isMatch = 0, rtClassNext = 0, isMatchNext = 0, workItem = 0, workItemNext = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, typeDirectory = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0;
        typeDirectory = Memory.readInt64(GridItemWisp.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResultAlt = Engine.executeHelperVariant9((typeDirectory + 8), "jackolantern");
        workItemExtra = queryResultAlt;
        if ((typeDirectory + 16) != workItemExtra) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemExtra + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        localDataAux = 0;
        localDataExtra = 0;
        let isMatchAlt = WeakRef.isValid(entityWeakRef);
        if ((isMatchAlt & 1) != 0) {
            typeDirectory = WeakRef.resolve(entityWeakRef);
            if (localDataAux != (typeDirectory + 120)) {
                Engine.invokeAssignHelperVariant2(localDataAux, Memory.readInt64(typeDirectory, 120), Memory.readInt64(typeDirectory, 128));
            }
        }
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        workItemExtra = this.remainingCount;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemFifth, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        Engine.executeHelperVariant26(localDataNext, localDataAux);
        Memory.writeFloat32(localDataSixth, (typeDirectory.gridCol * workItemExtra));
        Memory.fill((localDataFifth + 24), 0, 72);
        Engine.executeHelperVariant26((localDataFifth + 96), localDataNext);
        typeDirectory = localDataFifth + 96;
        if (typeDirectory != 0) {
            workItemAlt = localDataAlt;
            if (workItemAlt != typeDirectory) {
                workItemExtra = workItemAlt;
                do {
                    workItemExtra = workItemExtra - 24;
                    if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemAlt - 8));
                    }
                    workItemAlt = workItemExtra;
                } while (typeDirectory != workItemAlt);
                result = localDataNext;
            } else {
                result = typeDirectory;
            }
            Memory.release(result);
        }
        localData = 0;
        GridItemWisp.processLavaLogicTertiary(this.gridLocationX, this.gridLocationY, 1, 1, localDataSeventh);
        Engine.invokeInvokeGetCurrentHelperHelperVariant2(localData, 6, localDataSeventh, -1, -1);
        if (typeDirectory != workItemSixth) {
            do {
                gridRow = Board.pixelToRow(Memory.readFloat32((Memory.readInt64(typeDirectory)) + 28));
                workItemExtra = Memory.readInt64(typeDirectory);
                if (this.gridLocationY == gridRow) {
                    if (workItemExtra != 0) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = workItemExtra.isInstanceOf(rtClass);
                        rtClassNext = GridItem.getStaticClass();
                        isMatchNext = workItemExtra.isInstanceOf(rtClassNext);
                        workItem = (((isMatch & 1) != 0) ? workItemExtra : 0) == 0;
                        workItemNext = workItemExtra;
                        workItemExtra = ((isMatchNext & 1) != 0) ? workItemExtra : 0;
                        workItemFifth = ((isMatch & 1) != 0) ? workItemNext : 0;
                        if (!workItem) {
                            queryResultAux = Zombie.hasMovementBlockingCondition(workItemFifth, 9);
                            if ((queryResultAux & 1) == 0) {
                                workItemAlt = workItemFifth.entityFlags;
                                workItemAux = this.teamFlags;
                                shouldJumpFirst = false;
                                if ((workItemAux & BitUtils.bitMask(1)) != 0) {
                                    if (((workItemAlt) & 1) != 0) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                enterBranchSecond = Boolean(shouldJumpFirst);
                                if (enterBranchSecond || (((workItemAux) & 1) != 0)) {
                                    enterBranchThird = Boolean(enterBranchSecond);
                                    if (enterBranchThird || (((workItemAlt) & BitUtils.bitMask(1)) != 0)) {
                                        workItemFifth.takeDamage(localDataFifth);
                                    }
                                }
                            }
                        }
                        if (workItemExtra != 0) {
                            queryResult = workItemExtra.isCrushableObstacle();
                            if ((queryResult & 1) != 0) {
                                workItemExtra.takeDamage(localDataFifth);
                            }
                        }
                    }
                }
                typeDirectory = typeDirectory + 8;
            } while (workItemSixth != typeDirectory);
        }
        if (typeDirectory != 0) {
            Memory.release(typeDirectory);
        }
        if (this != 0) {
            workItemAlt = localDataSlot12;
            if (workItemAlt != this) {
                typeDirectory = workItemAlt;
                do {
                    typeDirectory = typeDirectory - 24;
                    if (((Memory.readUint8(typeDirectory)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemAlt - 8));
                    }
                    workItemAlt = typeDirectory;
                } while (this != workItemAlt);
                result = localDataSlot11;
            } else {
                result = this;
            }
            Memory.release(result);
        }
        result = localDataTenth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataNinth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataEighth;
        if (result != 0) {
            Memory.release(result);
        }
        if (this != 0) {
            workItemAlt = localDataExtra;
            if (workItemAlt != this) {
                typeDirectory = workItemAlt;
                do {
                    typeDirectory = typeDirectory - 24;
                    if (((Memory.readUint8(typeDirectory)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItemAlt - 8));
                    }
                    workItemAlt = typeDirectory;
                } while (this != workItemAlt);
                result = localDataAux;
                Memory.release(result);
                queryResultNext = WeakRef.clear(entityWeakRef);
                return queryResultNext;
            }
            result = this;
            Memory.release(result);
        }
        queryResultNext = WeakRef.clear(entityWeakRef);
        return queryResultNext;
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemWispProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processWispLogic(gridItem) {
        let queryResultAlt = 0;
        let result = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataAux = 8;
        let queryResult = Engine.invokeGetGlobalHelperVariant4(0, 1);
        result = queryResult;
        if (result >= 1) {
            Engine.executeHelperVariant155("%d", ((result) + 1), localData);
            Engine.executeHelperVariant27(localDataAux, (((localData & 1) == 0) ? (localData | 1) : localDataAlt), (((localData & 1) == 0) ? (localData >> 1) : localDataNext));
        }
        resolvedEntity = WeakRef.resolve(gridItem + 312);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, (gridItem + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefAux);
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        localData = 16;
        PopAnimRig.bindCallbackDelegate(entityWeakRefAlt, entityWeakRef, localData);
        PopAnimRig.playClipLooped(resolvedEntity, localDataAux, 0, entityWeakRefAlt);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefAux);
        let queryResultNext = WeakRef.clear(entityWeakRefNext);
        result = queryResultNext;
        if ((localDataAux & 1) != 0) {
            queryResultAlt = Memory.release(localDataExtra);
            result = queryResultAlt;
        }
        return result;
    }

}
