/**
 * GridItemGridRegionAreaOfEffectTrap extends GridItemTriggerTile
 * Hierarchy: GridItemGridRegionAreaOfEffectTrap -> GridItemTriggerTile -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemGridRegionAreaOfEffectTrap extends GridItemTriggerTile {
    constructor() {
        super();
        this.nextSpawnTime = null;
        this.currentState = null;
        this.gridLocationsLeftToSpawn = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!GridItemGridRegionAreaOfEffectTrap._cachedRtClass) {
            GridItemGridRegionAreaOfEffectTrap._cachedRtClass = RtClass.create("GridItemGridRegionAreaOfEffectTrap", GridItemTriggerTile.getStaticClass());
            GridItemGridRegionAreaOfEffectTrap.registerReflection();
        }
        return GridItemGridRegionAreaOfEffectTrap._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = GridItemGridRegionAreaOfEffectTrap.ClassDescriptor;
        this.secondaryInterface = GridItemGridRegionAreaOfEffectTrap.ClassDescriptor + 616;
        result = this.gridLocationsLeftToSpawn;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = GridItemGridRegionAreaOfEffectTrap.ClassDescriptor;
        this.secondaryInterface = GridItemGridRegionAreaOfEffectTrap.ClassDescriptor + 616;
        result = this.gridLocationsLeftToSpawn;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, computedMetric = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, workItem = 0, workItemNext = 0, queryResultExtra = 0, board = 0, workItemAlt = 0, workItemAux = 0, allocatedBuffer = 0, queryResultFifth = 0, isMatch = 0, queryResultSixth = 0;
        let result = 0, workItemExtra = 0, resolvedEntity = 0, timeMgr = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0;
        let queryResultSeventh = super.update();
        result = queryResultSeventh;
        workItemExtra = this.currentState;
        if (workItemExtra != 2) {
            if ((workItemExtra) != 1) {
                if ((workItemExtra) != 0) return result;
                queryResult = this.processGridRegionAreaOfEffectTrapLogicSecondary();
                result = queryResult;
                if ((result & 1) == 0) return result;
                this.setConditionTargetActive(localData);
                queryResultEighth = this.processGridRegionAreaOfEffectTrapLogicTertiary(localData);
                if ((queryResultEighth & 1) != 0) {
                    this.updateTargetConditionVisuals(localData);
                }
                result = localData;
                if (result == 0) return result;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            queryResultAlt = this.getPropsSecondary();
            result = queryResultAlt;
            resolvedEntity = queryResultAlt;
            workItemSixth = this.cachedHandle;
            if (this.gridLocationsLeftToSpawn == workItemSixth) {
                this.currentState = 2;
                queryResultAux = this.processGridRegionAreaOfEffectTrapLogicFourth();
                this.nextSpawnTime = Number.MAX_VALUE;
                return queryResultAux;
            }
            timeMgr = TimeManager.getInstance();
            if (timeMgr.curTime < this.nextSpawnTime) return result;
            workItem = (((Memory.readInt32(workItemSixth - 8)) - this.gridLocationX) >= 0) ? ((Memory.readInt32(workItemSixth - 8)) - this.gridLocationX) : (-((Memory.readInt32(workItemSixth - 8)) - this.gridLocationX));
            workItemNext = (((Memory.readInt32(workItemSixth - 4)) - this.gridLocationY) >= 0) ? ((Memory.readInt32(workItemSixth - 4)) - this.gridLocationY) : (-((Memory.readInt32(workItemSixth - 4)) - this.gridLocationY));
            workItemSeventh = (workItem < workItemNext) ? workItemNext : workItem;
            do {
                queryResultExtra = this.getPropsSecondary();
                board = Board.getCurrent();
                queryResultNinth = GridItemGridRegionAreaOfEffectTrap.processGridRegionAreaOfEffectTrapLogicFifth(board, (queryResultExtra + 304), Memory.readInt32(workItemSixth - 8), Memory.readInt32(workItemSixth - 4));
                this.cachedHandle = this.cachedHandle - 8;
                result = queryResultNinth;
                workItemExtra = this.cachedHandle;
                workItemSixth = this.cachedHandle - 8;
                shouldJumpFirst = false;
                if (this.gridLocationsLeftToSpawn != (workItemExtra - 8)) {
                    workItemAlt = (((Memory.readInt32(workItemExtra - 16)) - this.gridLocationX) >= 0) ? ((Memory.readInt32(workItemExtra - 16)) - this.gridLocationX) : (-((Memory.readInt32(workItemExtra - 16)) - this.gridLocationX));
                    workItemAux = (((Memory.readInt32(workItemExtra - 12)) - this.gridLocationY) >= 0) ? ((Memory.readInt32(workItemExtra - 12)) - this.gridLocationY) : (-((Memory.readInt32(workItemExtra - 12)) - this.gridLocationY));
                    if (((workItemAlt < workItemAux) ? workItemAux : workItemAlt) <= (workItemSeventh)) {
                        shouldJumpFirst = true;
                    }
                } else if (2147483647 <= (workItemSeventh)) {
                    shouldJumpFirst = true;
                }
            } while (shouldJumpFirst);
            timeMgr = Memory.readInt64(workItemFifth, 16);
            if (timeMgr == 0) {
                allocatedBuffer = Memory.allocate(104);
                queryResultTenth = Memory.fill(allocatedBuffer, 0, 104);
                Memory.writeInt64(workItemFifth, 16, allocatedBuffer);
                Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                result = queryResultTenth;
                timeMgr = allocatedBuffer;
            }
            this.nextSpawnTime = timeMgr.curTime + Memory.readFloat32(resolvedEntity, 360);
            return result;
        }
        let queryResultSlot11 = this.processGridRegionAreaOfEffectTrapLogicSecondary();
        result = queryResultSlot11;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(this.animRig);
            if (resolvedEntity != 0) {
                queryResultFifth = GridItemGridRegionAreaOfEffectTrap.getStaticClassVariant3();
                isMatch = resolvedEntity.isInstanceOf(queryResultFifth);
                resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
            }
            GridItemGridRegionAreaOfEffectTrap.processAnimationStep(resolvedEntity);
            computedMetric = BoardEntity.playSound(this, localData, 0.0);
            result = computedMetric;
            if ((localData & 1) != 0) {
                queryResultSixth = Memory.release(localDataNext);
                result = queryResultSixth;
            }
            this.currentState = 0;
        }
        return result;
    }

    isDestroyableObstacle() {
        return 0;
    }

    setupAnimRig() {
        let queryResultNext = 0, isMatch = 0;
        let workItem = 0, resolvedEntity = 0, timeMgr = 0;
        super.setupAnimRig();
        let queryResult = this.getPropsSecondary();
        this.teamFlags = 3;
        workItem = queryResult;
        resolvedEntity = this;
        timeMgr = TimeManager.getInstance();
        this.currentState = 0;
        this.nextSpawnTime = BitUtils.bitCast(timeMgr.curTime);
        resolvedEntity = WeakRef.resolve(this.animRig);
        if (resolvedEntity != 0) {
            queryResultNext = GridItemGridRegionAreaOfEffectTrap.getStaticClassVariant3();
            isMatch = resolvedEntity.isInstanceOf(queryResultNext);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        GridItemGridRegionAreaOfEffectTrap.processUp(resolvedEntity, (workItem + 328));
        let queryResultAlt = GridItemGridRegionAreaOfEffectTrap.processAnimationStep(resolvedEntity);
        return queryResultAlt;
    }

    triggerTileEffect() {
        let result = 0;
        let queryResult = this.processGridRegionAreaOfEffectTrapLogicSecondary();
        if ((queryResult & 1) != 0) {
            result = this.currentState == 0;
        } else {
            result = 0;
        }
        return result;
    }

    updateTargetConditionVisuals() {
        let workItemSeventh = 0, workItemEighth = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, targetY = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0;
        let queryResult = this.getPropsSecondary();
        let targetX = (Math.floor((this.positionX + -200.0) * 0.015625)) - (Memory.readInt32(queryResult, 352));
        let targetXNext = (Memory.readInt32(queryResult, 352)) + (Math.floor((this.positionX + -200.0) * 0.015625));
        let targetYNext = (Memory.readInt32(queryResult, 356)) + (Math.floor((this.positionY + -160.0) / 76.0));
        workItem = Memory.readInt32(queryResult, 356);
        targetY = Math.floor((this.positionY + -160.0) / 76.0);
        workItemNext = (targetXNext < 8) ? targetXNext : 8;
        workItemAlt = targetX & (~(targetX >> 31));
        workItemAux = (targetYNext < 4) ? targetYNext : 4;
        if (workItemAlt <= workItemNext) {
            workItemSeventh = ((targetY) - (workItem)) & (~(((targetY) - (workItem)) >> 31));
            timeMgr = this.gridLocationsLeftToSpawn;
            workItemExtra = workItemSeventh;
            workItemFifth = workItemSeventh - 1;
            do {
                workItemSixth = workItemFifth;
                if ((workItemExtra) <= (workItemAux)) {
                    do {
                        localData = workItemAlt;
                        workItem = (workItemSixth) + 1;
                        targetY = this.cachedHandle;
                        if (targetY < this.cachedHandleSecondary) {
                            Memory.writeInt32(targetY, (workItemAlt));
                            Memory.writeInt32(targetY, 4, (workItem));
                            this.cachedHandle = targetY + 8;
                        } else {
                            Engine.executeHelperVariant75(timeMgr, computedMetric);
                        }
                        workItemSixth = (workItemSixth) + 1;
                    } while (workItemSixth < (workItemAux));
                }
                workItemEighth = (workItemAlt) < (workItemNext);
                workItemAlt = (workItemAlt) + 1;
            } while (workItemEighth);
        }
        GridItemGridRegionAreaOfEffectTrap.processGridRegionAreaOfEffectTrapLogicSeventh(this.gridLocationsLeftToSpawn, this.cachedHandle, computedMetric);
        timeMgr = TimeManager.getInstance();
        this.currentState = 1;
        this.nextSpawnTime = BitUtils.bitCast(timeMgr.curTime);
        timeMgr = WeakRef.resolve(this.animRig);
        if (timeMgr != 0) {
            queryResultNext = GridItemGridRegionAreaOfEffectTrap.getStaticClassVariant3();
            isMatch = timeMgr.isInstanceOf(queryResultNext);
            timeMgr = ((isMatch & 1) != 0) ? timeMgr : 0;
        }
        GridItemGridRegionAreaOfEffectTrap.processAnimationStepSecondary(timeMgr);
        let computedMetricNext = BoardEntity.playSound(this, "Play_LostCity_Trap_TriggerPlate", 0.0);
        result = computedMetricNext;
        if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataNext);
            result = queryResultAlt;
        }
        return result;
    }

    static processGridRegionAreaOfEffectTrapLogic(gridItem, target) {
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
        if (!GridItemTriggerTileProps._cachedRtClass) {
            GridItemTriggerTileProps._cachedRtClass = RtClass.create("GridItemTriggerTileProps", GridItemTriggerTile.getStaticClass());
            GridItemTriggerTileProps.registerReflection();
        }
        return GridItemTriggerTileProps._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemTriggerTileProps", 304);
        }
    }

    static getStaticClassVariant2() {
        if (!GridItemTriggerTile._cachedRtClass) {
            GridItemTriggerTile._cachedRtClass = RtClass.create("GridItemTriggerTile", GridItemTriggerTile.getStaticClass());
            GridItemTriggerTile.registerReflection();
        }
        return GridItemTriggerTile._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemTriggerTile", 328);
        }
    }

    static processGridRegionAreaOfEffectTrapLogicSecondary(gridItem) {
        let timeMgr = 0;
        timeMgr = TimeManager.getInstance();
        return timeMgr.curTime >= Memory.readFloat32(gridItem, 320);
    }

    static getProps(gridItem) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 296);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemTriggerTileProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    processGridRegionAreaOfEffectTrapLogicTertiary(target) {
        let rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0;
        workItemNext = Memory.readInt64(target);
        workItemAlt = Memory.readInt64(target, 8);
        if (workItemNext != workItemAlt) {
            do {
                workItem = Memory.readInt64(workItemNext);
                if (workItem == 0) {
                    return 1;
                }
                rtClass = Zombie.getStaticClass();
                isMatch = workItem.isInstanceOf(rtClass);
                if ((isMatch & 1) == 0) {
                    return 1;
                }
                queryResult = Zombie.isDead(workItem);
                if ((queryResult & 1) == 0) {
                    queryResultNext = GridItemGridRegionAreaOfEffectTrap.processBombegranateSeedsLogicFourth(workItem);
                    if ((queryResultNext & 1) == 0) {
                        return 1;
                    }
                }
                workItemNext = workItemNext + 8;
            } while (workItemAlt != workItemNext);
        }
        return 0;
    }

    static processGridRegionAreaOfEffectTrapLogicFourth(gridItem) {
        let result = 0, workItem = 0, timeMgr = 0;
        let props = GridItemGridRegionAreaOfEffectTrap.getProps(gridItem);
        result = props;
        workItem = props;
        timeMgr = TimeManager.getInstance();
        Memory.writeFloat32(gridItem, 320, (timeMgr.curTime + workItem.gridItemPropsRef));
        return timeMgr.curTime + workItem.gridItemPropsRef;
    }

    static processGridRegionAreaOfEffectTrapLogicFifth(target, context, options) {
        let workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = options;
        workItemNext = context;
        workItemAlt = target;
        typeDirectory = Memory.readInt64(GridItemGridRegionAreaOfEffectTrap.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getEffectObjectTypeDirectory();
        let queryResult = GridItemGridRegionAreaOfEffectTrap.processGridRegionAreaOfEffectTrapLogic((typeDirectory + 8), target);
        workItemAlt = queryResult;
        if ((typeDirectory + 16) != workItemAlt) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
        } else {
            WeakRef.initEmpty();
        }
        WeakRef.initEmpty(entityWeakRefNext);
        let queryResultNext = WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let queryResultAlt = GridItemGridRegionAreaOfEffectTrap.processGridRegionAreaOfEffectTrapLogicSixth(queryResultNext, entityWeakRefNext, (workItemNext), (workItem), 0);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static processGridRegionAreaOfEffectTrapLogicSixth(target, context, options) {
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
        let queryResultNext = Engine.executeHelperVariant195();
        let queryResultAlt = Board.createBoardEffect(queryResultNext, 74, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        GridItemGridRegionAreaOfEffectTrap.processPopAnimRig(queryResultAlt, entityWeakRef, (workItemAlt), (workItemNext), (resolvedEntity));
        WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 368);
        }
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 360);
        }
    }

    getPropsSecondary() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemGridRegionAreaOfEffectTrapProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processGridRegionAreaOfEffectTrapLogicSeventh(gridItem, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, skipSectionEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, skipSectionStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, shouldJumpStep21 = false, enterBranchStep22 = false, skipSectionStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, shouldJumpStep42 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0, workItemSlot24 = 0, workItemSlot25 = 0, workItemSlot26 = 0, workItemSlot27 = 0, workItemSlot28 = 0, workItemSlot29 = 0, workItemSlot30 = 0, workItemSlot31 = 0, workItemSlot32 = 0, workItemSlot33 = 0, workItemSlot34 = 0, workItemSlot35 = 0, workItemSlot36 = 0, workItemSlot37 = 0, workItemSlot38 = 0, workItemSlot39 = 0, workItemSlot40 = 0, workItemSlot41 = 0, workItemSlot42 = 0, workItemSlot43 = 0, workItemSlot44 = 0, workItemSlot45 = 0, workItemSlot46 = 0;
        let result = 0, workItemSlot47 = 0, workItemSlot48 = 0, workItemSlot49 = 0, workItemSlot50 = 0, workItemSlot51 = 0, workItemSlot52 = 0, workItemSlot53 = 0, workItemSlot54 = 0, workItemSlot55 = 0, workItemSlot56 = 0, workItemSlot57 = 0, workItemSlot58 = 0, workItemSlot59 = 0, workItemSlot60 = 0, workItemSlot61 = 0, workItemSlot62 = 0;
        result = gridItem;
        workItemSlot54 = target;
        workItemSlot55 = gridItem;
        workItemSlot60 = 7993;
        workItemSlot61 = 1;
        do {
            workItemSlot56 = workItemSlot54 - 8;
            workItemSlot62 = workItemSlot54 - 16;
            shouldJumpStep42 = false;
            do {
                workItemSlot47 = (workItemSlot54 - workItemSlot55) >> 3;
                workItemSlot48 = workItemSlot54 - workItemSlot55;
                shouldJumpStep31 = false;
                shouldJumpStep41 = false;
                stepGuard: {
                    shouldJumpSixth = false;
                    shouldJumpStep30 = false;
                    shouldJumpStep37 = false;
                    stepGuardSecond: {
                        shouldJumpFifth = false;
                        shouldJumpStep12 = false;
                        enterBranchStep22 = false;
                        shouldJumpStep29 = false;
                        shouldJumpStep36 = false;
                        while (true) {
                            shouldJumpStep28 = false;
                            shouldJumpStep35 = false;
                            if (enterBranchStep22 || (workItemSlot47 > 5)) {
                                skipSectionStep23 = Boolean(enterBranchStep22);
                                if (!skipSectionStep23) {
                                    if (workItemSlot48 <= 55) break stepGuard;
                                }
                                if (!skipSectionStep23) {
                                    workItemSlot57 = workItemSlot55 + ((((workItemSlot47 >= 0) ? workItemSlot47 : (workItemSlot47 + 1)) >> 1) << 3);
                                }
                                if (!skipSectionStep23) {
                                    workItemSlot58 = ((workItemSlot47 >= 0) ? workItemSlot47 : (workItemSlot47 + 1)) >> 1;
                                }
                                if (!skipSectionStep23) {
                                    if (workItemSlot48 >= workItemSlot60) {
                                        queryResult = GridItemGridRegionAreaOfEffectTrap.processGridRegionAreaOfEffectTrapLogicTenth(workItemSlot55, (workItemSlot55 + ((((workItemSlot47 < 0) ? (workItemSlot47 + 3) : workItemSlot47) << 1) & 18446744073709551608)), workItemSlot57, (workItemSlot57 + ((((workItemSlot47 < 0) ? (workItemSlot47 + 3) : workItemSlot47) << 1) & 18446744073709551608)), workItemSlot56, context);
                                        result = queryResult;
                                    } else {
                                        queryResultNext = GridItemGridRegionAreaOfEffectTrap.processGridRegionAreaOfEffectTrapLogicEighth(workItemSlot55, workItemSlot57, workItemSlot56, context);
                                        result = queryResultNext;
                                    }
                                }
                                if (!skipSectionStep23) {
                                    workItem = (((Memory.readInt32(workItemSlot55)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) >= 0) ? ((Memory.readInt32(workItemSlot55)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) : (-((Memory.readInt32(workItemSlot55)) - (Memory.readInt32((Memory.readInt64(context)) + 288))));
                                }
                                if (!skipSectionStep23) {
                                    workItemNext = (Memory.readInt32(workItemSlot55, 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292));
                                }
                                if (!skipSectionStep23) {
                                    workItemAlt = (((Memory.readInt32(workItemSlot55, 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292))) >= 0) ? workItemNext : (-workItemNext);
                                }
                                if (!skipSectionStep23) {
                                    workItemAux = (((Memory.readInt32(workItemSlot57)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) >= 0) ? ((Memory.readInt32(workItemSlot57)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) : (-((Memory.readInt32(workItemSlot57)) - (Memory.readInt32((Memory.readInt64(context)) + 288))));
                                }
                                if (!skipSectionStep23) {
                                    workItemExtra = (Memory.readInt32((workItemSlot55 + (workItemSlot58 << 3)) + 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292));
                                }
                                if (!skipSectionStep23) {
                                    workItemFifth = (((Memory.readInt32((workItemSlot55 + (workItemSlot58 << 3)) + 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292))) >= 0) ? workItemExtra : (-workItemExtra);
                                }
                                if (!skipSectionStep23) {
                                    workItemSlot48 = Memory.readInt32((Memory.readInt64(context)) + 288);
                                }
                                if (!skipSectionStep23) {
                                    workItemSlot49 = Memory.readInt32((Memory.readInt64(context)) + 292);
                                }
                                if (!skipSectionStep23) {
                                    workItemSlot50 = (workItem < workItemAlt) ? workItemAlt : workItem;
                                }
                                if (!skipSectionStep23) {
                                    workItemSlot51 = Memory.readInt32(workItemSlot55);
                                }
                                if (!skipSectionStep23) {
                                    workItemSlot52 = Memory.readInt32(workItemSlot55, 4);
                                }
                                if (!skipSectionStep23) {
                                    workItemSlot53 = (workItemAux < workItemFifth) ? workItemFifth : workItemAux;
                                }
                                if (!skipSectionStep23) {
                                    if (workItemSlot50 > workItemSlot53) {
                                        workItemSlot47 = workItemSlot56;
                                    } else {
                                        workItemSlot47 = workItemSlot62;
                                        if (workItemSlot55 == workItemSlot47) break stepGuardSecond;
                                        do {
                                            workItemSixth = (((Memory.readInt32(workItemSlot47)) - (workItemSlot48)) >= 0) ? ((Memory.readInt32(workItemSlot47)) - (workItemSlot48)) : (-((Memory.readInt32(workItemSlot47)) - (workItemSlot48)));
                                            workItemSeventh = (((Memory.readInt32(workItemSlot47, 4)) - (workItemSlot49)) >= 0) ? ((Memory.readInt32(workItemSlot47, 4)) - (workItemSlot49)) : (-((Memory.readInt32(workItemSlot47, 4)) - (workItemSlot49)));
                                            shouldJumpStep24 = false;
                                            if (((workItemSixth < workItemSeventh) ? workItemSeventh : workItemSixth) <= (workItemSlot53)) {
                                                workItemSlot47 = workItemSlot47 - 8;
                                                if (workItemSlot55 != workItemSlot47) {
                                                    shouldJumpStep24 = true;
                                                }
                                                if (!shouldJumpStep24) {
                                                    break stepGuardSecond;
                                                }
                                            }
                                        } while (shouldJumpStep24);
                                        Memory.writeInt64(workItemSlot55, Memory.readInt64(workItemSlot47));
                                        Memory.writeInt64(workItemSlot47, (workItemSlot51 | (workItemSlot52 << 32)));
                                        result = (result) + 1;
                                    }
                                }
                                if (!skipSectionStep23) {
                                    workItemSlot58 = workItemSlot55 + 8;
                                }
                                if (!skipSectionStep23) {
                                    shouldJumpStep14 = false;
                                }
                                if (!skipSectionStep23) {
                                    shouldJumpStep17 = false;
                                }
                                if (!skipSectionStep23) {
                                    if (workItemSlot58 >= workItemSlot47) {
                                        if (workItemSlot58 != workItemSlot57) {
                                            shouldJumpStep17 = true;
                                        }
                                        if (!shouldJumpStep17) {
                                            shouldJumpStep14 = true;
                                        }
                                    }
                                }
                                if (!skipSectionStep23) {
                                    enterBranchStep18 = Boolean(shouldJumpStep17);
                                }
                                if (!skipSectionStep23) {
                                    if (!enterBranchStep18) {
                                        enterBranchStep15 = Boolean(shouldJumpStep14);
                                    }
                                }
                                skipSectionStep23 = false;
                                enterBranchStep22 = false;
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemEighth = (((Memory.readInt32(workItemSlot57)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) >= 0) ? ((Memory.readInt32(workItemSlot57)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) : (-((Memory.readInt32(workItemSlot57)) - (Memory.readInt32((Memory.readInt64(context)) + 288))));
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemNinth = (Memory.readInt32(workItemSlot57, 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292));
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemTenth = (((Memory.readInt32(workItemSlot57, 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292))) >= 0) ? workItemNinth : (-workItemNinth);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemSlot48 = workItemSlot58 - 8;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemSlot49 = Memory.readInt32((Memory.readInt64(context)) + 288);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemSlot51 = Memory.readInt32((Memory.readInt64(context)) + 292);
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemSlot52 = (workItemEighth < workItemTenth) ? workItemTenth : workItemEighth;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        do {
                                            workItemSlot11 = (((Memory.readInt32(workItemSlot48, 8)) - (workItemSlot49)) >= 0) ? ((Memory.readInt32(workItemSlot48, 8)) - (workItemSlot49)) : (-((Memory.readInt32(workItemSlot48, 8)) - (workItemSlot49)));
                                            workItemSlot12 = (((Memory.readInt32((workItemSlot48 + 8) + 4)) - (workItemSlot51)) >= 0) ? ((Memory.readInt32((workItemSlot48 + 8) + 4)) - (workItemSlot51)) : (-((Memory.readInt32((workItemSlot48 + 8) + 4)) - (workItemSlot51)));
                                            workItemSlot13 = workItemSlot48;
                                            workItemSlot48 = workItemSlot48 + 8;
                                            workItemSlot50 = Memory.readInt32(workItemSlot13, 8);
                                            workItemSlot53 = Memory.readInt32((workItemSlot13 + 8) + 4);
                                        } while (((workItemSlot11 < workItemSlot12) ? workItemSlot12 : workItemSlot11) > (workItemSlot52));
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        workItemSlot58 = workItemSlot48 + 8;
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        do {
                                            workItemSlot14 = (((Memory.readInt32(workItemSlot47 - 8)) - (workItemSlot49)) >= 0) ? ((Memory.readInt32(workItemSlot47 - 8)) - (workItemSlot49)) : (-((Memory.readInt32(workItemSlot47 - 8)) - (workItemSlot49)));
                                            workItemSlot15 = (((Memory.readInt32((workItemSlot47 - 8) + 4)) - (workItemSlot51)) >= 0) ? ((Memory.readInt32((workItemSlot47 - 8) + 4)) - (workItemSlot51)) : (-((Memory.readInt32((workItemSlot47 - 8) + 4)) - (workItemSlot51)));
                                            workItemSlot47 = workItemSlot47 - 8;
                                        } while (((workItemSlot14 < workItemSlot15) ? workItemSlot15 : workItemSlot14) <= (workItemSlot52));
                                    }
                                }
                                if (!enterBranchStep18) {
                                    if (!enterBranchStep15) {
                                        if (workItemSlot48 <= workItemSlot47) {
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                }
                                shouldJumpStep27 = false;
                                shouldJumpStep34 = false;
                                if (enterBranchStep18 || (enterBranchStep15 || (!shouldJumpStep12))) {
                                    enterBranchStep19 = Boolean(enterBranchStep18);
                                    if (!enterBranchStep19) {
                                        skipSectionStep16 = Boolean(enterBranchStep15);
                                        if (!skipSectionStep16) {
                                            workItemSlot58 = workItemSlot48;
                                        }
                                    }
                                    if (enterBranchStep19 || (!skipSectionStep16)) {
                                        enterBranchStep20 = Boolean(enterBranchStep19);
                                        if (enterBranchStep20 || (workItemSlot58 != workItemSlot57)) {
                                            workItemSlot16 = (((Memory.readInt32(workItemSlot57)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) >= 0) ? ((Memory.readInt32(workItemSlot57)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) : (-((Memory.readInt32(workItemSlot57)) - (Memory.readInt32((Memory.readInt64(context)) + 288))));
                                            workItemSlot17 = (Memory.readInt32(workItemSlot57, 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292));
                                            workItemSlot18 = (((Memory.readInt32(workItemSlot57, 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292))) >= 0) ? workItemSlot17 : (-workItemSlot17);
                                            workItemSlot19 = (((Memory.readInt32(workItemSlot58)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) >= 0) ? ((Memory.readInt32(workItemSlot58)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) : (-((Memory.readInt32(workItemSlot58)) - (Memory.readInt32((Memory.readInt64(context)) + 288))));
                                            workItemSlot20 = (Memory.readInt32(workItemSlot58, 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292));
                                            workItemSlot21 = (((Memory.readInt32(workItemSlot58, 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292))) >= 0) ? workItemSlot20 : (-workItemSlot20);
                                            workItemSlot47 = Memory.readInt32(workItemSlot58);
                                            workItemSlot48 = Memory.readInt32(workItemSlot58, 4);
                                            if (((workItemSlot16 < workItemSlot18) ? workItemSlot18 : workItemSlot16) > ((workItemSlot19 < workItemSlot21) ? workItemSlot21 : workItemSlot19)) {
                                                Memory.writeInt64(workItemSlot58, Memory.readInt64(workItemSlot57));
                                                Memory.writeInt64(workItemSlot57, (workItemSlot47 | (workItemSlot48 << 32)));
                                                result = (result) + 1;
                                            }
                                        }
                                    }
                                    skipSectionStep16 = false;
                                    shouldJumpFourth = false;
                                    if ((result) == 0) {
                                        queryResultAlt = GridItemGridRegionAreaOfEffectTrap.processGridRegionAreaOfEffectTrapLogicVariant10(workItemSlot55, workItemSlot58, context);
                                        queryResultAux = GridItemGridRegionAreaOfEffectTrap.processGridRegionAreaOfEffectTrapLogicVariant10((workItemSlot58 + 8), workItemSlot54, context);
                                        result = queryResultAux;
                                        workItemSlot57 = workItemSlot58 + 8;
                                        workItemSlot59 = queryResultAlt;
                                        shouldJumpSecond = false;
                                        if ((result & 1) != 0) {
                                            workItemSlot47 = (((workItemSlot59) & 1) != 0) ? (workItemSlot61) : ((workItemSlot61) + 1);
                                            workItemSlot54 = (((workItemSlot59) & 1) != 0) ? workItemSlot54 : workItemSlot58;
                                            shouldJumpSecond = true;
                                        }
                                        if (shouldJumpSecond) {
                                            shouldJumpFourth = true;
                                        }
                                        if (!shouldJumpFourth) {
                                            shouldJumpThird = false;
                                            if (((workItemSlot59) & 1) != 0) {
                                                workItemSlot47 = 2;
                                                workItemSlot55 = workItemSlot57;
                                                shouldJumpThird = true;
                                            }
                                            if (shouldJumpThird) {
                                                shouldJumpFourth = true;
                                            }
                                        }
                                    }
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                    shouldJumpStep26 = false;
                                    shouldJumpStep33 = false;
                                    if (!shouldJumpFifth) {
                                        shouldJumpStep25 = false;
                                        if ((workItemSlot58 - workItemSlot55) < (workItemSlot54 - workItemSlot58)) {
                                            queryResultExtra = GridItemGridRegionAreaOfEffectTrap.processGridRegionAreaOfEffectTrapLogicSeventh(workItemSlot55, workItemSlot58, context);
                                            result = queryResultExtra;
                                            workItemSlot55 = workItemSlot58 + 8;
                                            shouldJumpStep25 = true;
                                        }
                                        if (shouldJumpStep25) {
                                            shouldJumpStep26 = true;
                                        }
                                        shouldJumpStep32 = false;
                                        if (!shouldJumpStep26) {
                                            queryResultFifth = GridItemGridRegionAreaOfEffectTrap.processGridRegionAreaOfEffectTrapLogicSeventh((workItemSlot58 + 8), workItemSlot54, context);
                                            result = queryResultFifth;
                                            workItemSlot54 = workItemSlot58;
                                            shouldJumpStep32 = true;
                                        }
                                        if (shouldJumpStep32) {
                                            shouldJumpStep33 = true;
                                        }
                                    }
                                    if (shouldJumpStep33) {
                                        shouldJumpStep34 = true;
                                    }
                                    if (!shouldJumpStep34) {
                                        if (shouldJumpStep26) {
                                            shouldJumpStep27 = true;
                                        }
                                    }
                                }
                                if (shouldJumpStep34) {
                                    shouldJumpStep35 = true;
                                }
                                if (!shouldJumpStep35) {
                                    if (shouldJumpStep27) {
                                        shouldJumpStep28 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep35) {
                                shouldJumpStep36 = true;
                                break;
                            }
                            if (shouldJumpStep28) {
                                shouldJumpStep29 = true;
                                break;
                            }
                            enterBranchStep13 = Boolean(shouldJumpStep12);
                            if (!enterBranchStep13) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                            shouldJumpStep21 = false;
                            if (enterBranchStep13 || (!shouldJumpSixth)) {
                                if (!enterBranchStep13) {
                                    return (Memory.readInt32(GridItemGridRegionAreaOfEffectTrap.staticDescriptorPrimary + (workItemSlot47 << 2)) + GridItemGridRegionAreaOfEffectTrap.staticDescriptorPrimary)(result);
                                }
                                Memory.writeInt64(workItemSlot48, Memory.readInt64(workItemSlot47));
                                Memory.writeInt64(workItemSlot47, (workItemSlot50 | (workItemSlot53 << 32)));
                                result = (result) + 1;
                                workItemSlot57 = (workItemSlot57 == workItemSlot48) ? workItemSlot47 : workItemSlot57;
                                shouldJumpStep21 = true;
                            }
                            if (shouldJumpStep21) {
                                enterBranchStep22 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep36) {
                            shouldJumpStep37 = true;
                        }
                        if (!shouldJumpStep37) {
                            if (shouldJumpStep29) {
                                shouldJumpStep30 = true;
                            }
                        }
                    }
                    if (shouldJumpStep37) {
                        shouldJumpStep41 = true;
                    }
                    if (!shouldJumpStep41) {
                        if (shouldJumpStep30) {
                            shouldJumpStep31 = true;
                        }
                        shouldJumpStep40 = false;
                        if (!shouldJumpStep31) {
                            enterBranchSeventh = Boolean(shouldJumpSixth);
                            if (!enterBranchSeventh) {
                                workItemSlot22 = (((Memory.readInt32(workItemSlot54 - 8)) - (workItemSlot48)) >= 0) ? ((Memory.readInt32(workItemSlot54 - 8)) - (workItemSlot48)) : (-((Memory.readInt32(workItemSlot54 - 8)) - (workItemSlot48)));
                            }
                            if (!enterBranchSeventh) {
                                workItemSlot23 = (((Memory.readInt32(workItemSlot54 - 4)) - (workItemSlot49)) >= 0) ? ((Memory.readInt32(workItemSlot54 - 4)) - (workItemSlot49)) : (-((Memory.readInt32(workItemSlot54 - 4)) - (workItemSlot49)));
                            }
                            if (!enterBranchSeventh) {
                                workItemSlot47 = workItemSlot55 + 8;
                            }
                            if (!enterBranchSeventh) {
                                if ((workItemSlot50) <= ((workItemSlot22 < workItemSlot23) ? workItemSlot23 : workItemSlot22)) {
                                    if (workItemSlot47 == workItemSlot56) {
                                        return result;
                                    }
                                    workItemSlot47 = workItemSlot55 + 16;
                                    do {
                                        workItemSlot24 = (((Memory.readInt32(workItemSlot47 - 8)) - (workItemSlot48)) >= 0) ? ((Memory.readInt32(workItemSlot47 - 8)) - (workItemSlot48)) : (-((Memory.readInt32(workItemSlot47 - 8)) - (workItemSlot48)));
                                        workItemSlot25 = (((Memory.readInt32((workItemSlot47 - 8) + 4)) - (workItemSlot49)) >= 0) ? ((Memory.readInt32((workItemSlot47 - 8) + 4)) - (workItemSlot49)) : (-((Memory.readInt32((workItemSlot47 - 8) + 4)) - (workItemSlot49)));
                                        workItemSlot51 = Memory.readInt32(workItemSlot47 - 8);
                                        workItemSlot52 = workItemSlot47 - 8;
                                        workItemSlot53 = Memory.readInt32((workItemSlot47 - 8) + 4);
                                        shouldJumpStep11 = false;
                                        if ((workItemSlot50) <= ((workItemSlot24 < workItemSlot25) ? workItemSlot25 : workItemSlot24)) {
                                            workItemSlot47 = workItemSlot47 + 8;
                                            if ((workItemSlot52 + 8) != workItemSlot56) {
                                                shouldJumpStep11 = true;
                                            }
                                            if (!shouldJumpStep11) {
                                                return result;
                                            }
                                        }
                                    } while (shouldJumpStep11);
                                    Memory.writeInt64(workItemSlot47 - 8, Memory.readInt64(workItemSlot56));
                                    Memory.writeInt64(workItemSlot56, (workItemSlot51 | (workItemSlot53 << 32)));
                                }
                            }
                            shouldJumpStep39 = false;
                            if (!enterBranchSeventh && (workItemSlot47 == workItemSlot56)) {
                            } else {
                                skipSectionEighth = Boolean(enterBranchSeventh);
                                do {
                                    if (!skipSectionEighth) {
                                        workItemSlot26 = (((Memory.readInt32(workItemSlot55)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) >= 0) ? ((Memory.readInt32(workItemSlot55)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) : (-((Memory.readInt32(workItemSlot55)) - (Memory.readInt32((Memory.readInt64(context)) + 288))));
                                    }
                                    if (!skipSectionEighth) {
                                        workItemSlot27 = (Memory.readInt32(workItemSlot55, 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292));
                                    }
                                    if (!skipSectionEighth) {
                                        workItemSlot28 = (((Memory.readInt32(workItemSlot55, 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292))) >= 0) ? workItemSlot27 : (-workItemSlot27);
                                    }
                                    if (!skipSectionEighth) {
                                        workItemSlot48 = Memory.readInt32((Memory.readInt64(context)) + 288);
                                    }
                                    if (!skipSectionEighth) {
                                        workItemSlot50 = Memory.readInt32((Memory.readInt64(context)) + 292);
                                    }
                                    if (!skipSectionEighth) {
                                        workItemSlot51 = (workItemSlot26 < workItemSlot28) ? workItemSlot28 : workItemSlot26;
                                    }
                                    if (!skipSectionEighth) {
                                        do {
                                            workItemSlot29 = (((Memory.readInt32(workItemSlot47)) - (workItemSlot48)) >= 0) ? ((Memory.readInt32(workItemSlot47)) - (workItemSlot48)) : (-((Memory.readInt32(workItemSlot47)) - (workItemSlot48)));
                                            workItemSlot30 = (((Memory.readInt32(workItemSlot47, 4)) - (workItemSlot50)) >= 0) ? ((Memory.readInt32(workItemSlot47, 4)) - (workItemSlot50)) : (-((Memory.readInt32(workItemSlot47, 4)) - (workItemSlot50)));
                                            workItemSlot31 = workItemSlot47;
                                            workItemSlot47 = workItemSlot47 + 8;
                                            workItemSlot49 = Memory.readInt32(workItemSlot31);
                                            workItemSlot52 = Memory.readInt32(workItemSlot31, 4);
                                        } while ((workItemSlot51) <= ((workItemSlot29 < workItemSlot30) ? workItemSlot30 : workItemSlot29));
                                    }
                                    if (!skipSectionEighth) {
                                        workItemSlot53 = workItemSlot47 - 8;
                                    }
                                    if (!skipSectionEighth) {
                                        do {
                                            workItemSlot32 = (((Memory.readInt32(workItemSlot56 - 8)) - (workItemSlot48)) >= 0) ? ((Memory.readInt32(workItemSlot56 - 8)) - (workItemSlot48)) : (-((Memory.readInt32(workItemSlot56 - 8)) - (workItemSlot48)));
                                            workItemSlot33 = (((Memory.readInt32((workItemSlot56 - 8) + 4)) - (workItemSlot50)) >= 0) ? ((Memory.readInt32((workItemSlot56 - 8) + 4)) - (workItemSlot50)) : (-((Memory.readInt32((workItemSlot56 - 8) + 4)) - (workItemSlot50)));
                                            workItemSlot56 = workItemSlot56 - 8;
                                        } while ((workItemSlot51) > ((workItemSlot32 < workItemSlot33) ? workItemSlot33 : workItemSlot32));
                                    }
                                    shouldJumpStep10 = false;
                                    if (!skipSectionEighth) {
                                        shouldJumpStep9 = false;
                                        if (workItemSlot53 < workItemSlot56) {
                                            Memory.writeInt64(workItemSlot47 - 8, Memory.readInt64(workItemSlot56));
                                            Memory.writeInt64(workItemSlot56, (workItemSlot49 | (workItemSlot52 << 32)));
                                            shouldJumpStep9 = true;
                                        }
                                        if (shouldJumpStep9) {
                                            shouldJumpStep10 = true;
                                        }
                                    }
                                } while (shouldJumpStep10);
                                if (!skipSectionEighth) {
                                    workItemSlot47 = 4;
                                }
                                if (!skipSectionEighth) {
                                    workItemSlot55 = workItemSlot53;
                                }
                                skipSectionEighth = false;
                                workItemSlot47 = (workItemSlot47) & 7;
                                shouldJumpStep38 = false;
                                if (workItemSlot47 <= 4) {
                                    if ((((workItemSlot61) << ((workItemSlot47) & 31)) & 21) != 0) {
                                        shouldJumpStep38 = true;
                                    }
                                }
                                if (shouldJumpStep38) {
                                    shouldJumpStep39 = true;
                                }
                            }
                            if (shouldJumpStep39) {
                                shouldJumpStep40 = true;
                            }
                            if (!shouldJumpStep40) {
                                return result;
                            }
                        }
                        if (shouldJumpStep40) {
                            shouldJumpStep41 = true;
                        }
                    }
                }
                if (shouldJumpStep41) {
                    shouldJumpStep42 = true;
                    break;
                }
            } while (shouldJumpStep31);
        } while (shouldJumpStep42);
        let queryResultSixth = GridItemGridRegionAreaOfEffectTrap.processGridRegionAreaOfEffectTrapLogicEighth(workItemSlot55, (workItemSlot55 + 8), (workItemSlot55 + 16), context);
        result = queryResultSixth;
        workItemSlot48 = workItemSlot55 + 24;
        workItemSlot56 = workItemSlot55 + 16;
        if (workItemSlot48 != workItemSlot54) {
            workItemSlot47 = 0;
            do {
                workItemSlot34 = (((Memory.readInt32(workItemSlot48)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) >= 0) ? ((Memory.readInt32(workItemSlot48)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) : (-((Memory.readInt32(workItemSlot48)) - (Memory.readInt32((Memory.readInt64(context)) + 288))));
                workItemSlot35 = (Memory.readInt32(workItemSlot48, 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292));
                workItemSlot36 = (((Memory.readInt32(workItemSlot48, 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292))) >= 0) ? workItemSlot35 : (-workItemSlot35);
                workItemSlot37 = (((Memory.readInt32(workItemSlot56)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) >= 0) ? ((Memory.readInt32(workItemSlot56)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) : (-((Memory.readInt32(workItemSlot56)) - (Memory.readInt32((Memory.readInt64(context)) + 288))));
                workItemSlot38 = (Memory.readInt32(workItemSlot56, 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292));
                workItemSlot39 = (((Memory.readInt32(workItemSlot56, 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292))) >= 0) ? workItemSlot38 : (-workItemSlot38);
                workItemSlot40 = workItemSlot48;
                workItemSlot48 = Memory.readInt32(workItemSlot48);
                workItemSlot49 = Memory.readInt32(workItemSlot40, 4);
                workItemSlot56 = workItemSlot40;
                if (((workItemSlot34 < workItemSlot36) ? workItemSlot36 : workItemSlot34) > ((workItemSlot37 < workItemSlot39) ? workItemSlot39 : workItemSlot37)) {
                    workItemSlot51 = workItemSlot47;
                    do {
                        Memory.writeInt64((workItemSlot55 + workItemSlot51) + 24, Memory.readInt64((workItemSlot55 + workItemSlot51) + 16));
                        workItemSlot50 = workItemSlot55 + workItemSlot51;
                        shouldJumpFirst = false;
                        if (workItemSlot51 != -16) {
                            workItemSlot41 = (((workItemSlot48) - (Memory.readInt32((Memory.readInt64(context)) + 288))) >= 0) ? ((workItemSlot48) - (Memory.readInt32((Memory.readInt64(context)) + 288))) : (-((workItemSlot48) - (Memory.readInt32((Memory.readInt64(context)) + 288))));
                            workItemSlot42 = (((workItemSlot49) - (Memory.readInt32((Memory.readInt64(context)) + 292))) >= 0) ? ((workItemSlot49) - (Memory.readInt32((Memory.readInt64(context)) + 292))) : (-((workItemSlot49) - (Memory.readInt32((Memory.readInt64(context)) + 292))));
                            workItemSlot43 = (Memory.readInt32(workItemSlot50, 8)) - (Memory.readInt32((Memory.readInt64(context)) + 288));
                            workItemSlot44 = (((Memory.readInt32(workItemSlot50, 8)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) >= 0) ? workItemSlot43 : (-workItemSlot43);
                            workItemSlot45 = (Memory.readInt32(workItemSlot50, 12)) - (Memory.readInt32((Memory.readInt64(context)) + 292));
                            workItemSlot46 = (((Memory.readInt32(workItemSlot50, 12)) - (Memory.readInt32((Memory.readInt64(context)) + 292))) >= 0) ? workItemSlot45 : (-workItemSlot45);
                            workItemSlot51 = workItemSlot51 - 8;
                            if (((workItemSlot41 < workItemSlot42) ? workItemSlot42 : workItemSlot41) > ((workItemSlot44 < workItemSlot46) ? workItemSlot46 : workItemSlot44)) {
                                shouldJumpFirst = true;
                            }
                        }
                    } while (shouldJumpFirst);
                    Memory.writeInt64(workItemSlot50, 16, (workItemSlot48 | (workItemSlot49 << 32)));
                }
                workItemSlot47 = workItemSlot47 + 8;
                workItemSlot48 = workItemSlot56 + 8;
            } while (workItemSlot48 != workItemSlot54);
        }
        return result;
    }

    static processGridRegionAreaOfEffectTrapLogicEighth(gridItem, target, context, options) {
        let workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let workItemNinth = (((Memory.readInt32(target)) - (Memory.readInt32((Memory.readInt64(options)) + 288))) >= 0) ? ((Memory.readInt32(target)) - (Memory.readInt32((Memory.readInt64(options)) + 288))) : (-((Memory.readInt32(target)) - (Memory.readInt32((Memory.readInt64(options)) + 288))));
        let workItemTenth = (Memory.readInt32(target, 4)) - (Memory.readInt32((Memory.readInt64(options)) + 292));
        let workItemSlot11 = (((Memory.readInt32(target, 4)) - (Memory.readInt32((Memory.readInt64(options)) + 292))) >= 0) ? workItemTenth : (-workItemTenth);
        let workItemSlot12 = (((Memory.readInt32(gridItem)) - (Memory.readInt32((Memory.readInt64(options)) + 288))) >= 0) ? ((Memory.readInt32(gridItem)) - (Memory.readInt32((Memory.readInt64(options)) + 288))) : (-((Memory.readInt32(gridItem)) - (Memory.readInt32((Memory.readInt64(options)) + 288))));
        let workItemSlot13 = (Memory.readInt32(gridItem, 4)) - (Memory.readInt32((Memory.readInt64(options)) + 292));
        let workItemSlot14 = (((Memory.readInt32(gridItem, 4)) - (Memory.readInt32((Memory.readInt64(options)) + 292))) >= 0) ? workItemSlot13 : (-workItemSlot13);
        let workItemSlot15 = (((Memory.readInt32(context)) - (Memory.readInt32((Memory.readInt64(options)) + 288))) >= 0) ? ((Memory.readInt32(context)) - (Memory.readInt32((Memory.readInt64(options)) + 288))) : (-((Memory.readInt32(context)) - (Memory.readInt32((Memory.readInt64(options)) + 288))));
        let workItemSlot16 = (Memory.readInt32(context, 4)) - (Memory.readInt32((Memory.readInt64(options)) + 292));
        let workItemSlot17 = (((Memory.readInt32(context, 4)) - (Memory.readInt32((Memory.readInt64(options)) + 292))) >= 0) ? workItemSlot16 : (-workItemSlot16);
        result = gridItem;
        workItem = target;
        workItemNext = context;
        workItemAlt = options;
        workItemAux = Memory.readInt32(gridItem);
        workItemExtra = Memory.readInt32(gridItem, 4);
        workItemFifth = Memory.readInt32(target);
        workItemSixth = Memory.readInt32(target, 4);
        workItemSeventh = (workItemNinth < workItemSlot11) ? workItemSlot11 : workItemNinth;
        workItemEighth = (workItemSlot15 < workItemSlot17) ? workItemSlot17 : workItemSlot15;
        stepGuard: {
            if (workItemSeventh > ((workItemSlot12 < workItemSlot14) ? workItemSlot14 : workItemSlot12)) {
                if ((workItemEighth) <= (workItemSeventh)) break stepGuard;
                Memory.writeInt64(result, Memory.readInt64(workItemNext));
                Memory.writeInt64(workItemNext, (workItemAux | (workItemExtra << 32)));
                return 1;
            }
            if ((workItemEighth) > (workItemSeventh)) {
                Memory.writeInt64(workItem, Memory.readInt64(workItemNext));
                Memory.writeInt64(workItemNext, (workItemFifth | (workItemSixth << 32)));
                workItemSlot18 = (((Memory.readInt32(workItem)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) >= 0) ? ((Memory.readInt32(workItem)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) : (-((Memory.readInt32(workItem)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))));
                workItemSlot19 = (Memory.readInt32(workItem, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292));
                workItemSlot20 = (((Memory.readInt32(workItem, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292))) >= 0) ? workItemSlot19 : (-workItemSlot19);
                workItemSlot21 = (((Memory.readInt32(result)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) >= 0) ? ((Memory.readInt32(result)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) : (-((Memory.readInt32(result)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))));
                workItemSlot22 = (Memory.readInt32(result, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292));
                workItemSlot23 = (((Memory.readInt32(result, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292))) >= 0) ? workItemSlot22 : (-workItemSlot22);
                workItemAux = Memory.readInt32(result);
                workItemExtra = Memory.readInt32(result, 4);
                if (((workItemSlot18 < workItemSlot20) ? workItemSlot20 : workItemSlot18) <= ((workItemSlot21 < workItemSlot23) ? workItemSlot23 : workItemSlot21)) {
                    return 1;
                }
                Memory.writeInt64(result, Memory.readInt64(workItem));
                Memory.writeInt64(workItem, (workItemAux | (workItemExtra << 32)));
                return 2;
            }
            return 0;
        }
        Memory.writeInt64(result, Memory.readInt64(workItem));
        Memory.writeInt64(workItem, (workItemAux | (workItemExtra << 32)));
        let workItemSlot24 = (((Memory.readInt32(workItemNext)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) >= 0) ? ((Memory.readInt32(workItemNext)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) : (-((Memory.readInt32(workItemNext)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))));
        let workItemSlot25 = (Memory.readInt32(workItemNext, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292));
        let workItemSlot26 = (((Memory.readInt32(workItemNext, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292))) >= 0) ? workItemSlot25 : (-workItemSlot25);
        let workItemSlot27 = (((workItemAux) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) >= 0) ? ((workItemAux) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) : (-((workItemAux) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))));
        let workItemSlot28 = (((workItemExtra) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292))) >= 0) ? ((workItemExtra) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292))) : (-((workItemExtra) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292))));
        workItemAux = workItemAux | (workItemExtra << 32);
        if (((workItemSlot24 < workItemSlot26) ? workItemSlot26 : workItemSlot24) > ((workItemSlot27 < workItemSlot28) ? workItemSlot28 : workItemSlot27)) {
            Memory.writeInt64(workItem, Memory.readInt64(workItemNext));
            Memory.writeInt64(workItemNext, workItemAux);
            return 2;
        }
        return 1;
    }

    static processGridRegionAreaOfEffectTrapLogicNinth(gridItem, target, context, options) {
        let workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0;
        let workItemSlot19 = 0, workItemSlot20 = 0, workItemAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = GridItemGridRegionAreaOfEffectTrap.processGridRegionAreaOfEffectTrapLogicEighth(gridItem, target, context, workItemAlt);
        let workItemAux = (((Memory.readInt32(options)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) >= 0) ? ((Memory.readInt32(options)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) : (-((Memory.readInt32(options)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))));
        let workItemExtra = (Memory.readInt32(options, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292));
        let workItemFifth = (((Memory.readInt32(options, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292))) >= 0) ? workItemExtra : (-workItemExtra);
        let workItemSixth = (((Memory.readInt32(context)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) >= 0) ? ((Memory.readInt32(context)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) : (-((Memory.readInt32(context)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))));
        let workItemSeventh = (Memory.readInt32(context, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292));
        let workItemEighth = (((Memory.readInt32(context, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292))) >= 0) ? workItemSeventh : (-workItemSeventh);
        result = queryResult;
        workItem = Memory.readInt32(context);
        workItemNext = Memory.readInt32(context, 4);
        if (((workItemAux < workItemFifth) ? workItemFifth : workItemAux) > ((workItemSixth < workItemEighth) ? workItemEighth : workItemSixth)) {
            Memory.writeInt64(context, Memory.readInt64(options));
            Memory.writeInt64(options, (workItem | (workItemNext << 32)));
            workItemNinth = (((Memory.readInt32(context)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) >= 0) ? ((Memory.readInt32(context)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) : (-((Memory.readInt32(context)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))));
            workItemTenth = (Memory.readInt32(context, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292));
            workItemSlot11 = (((Memory.readInt32(context, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292))) >= 0) ? workItemTenth : (-workItemTenth);
            workItemSlot12 = (((Memory.readInt32(target)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) >= 0) ? ((Memory.readInt32(target)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) : (-((Memory.readInt32(target)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))));
            workItemSlot13 = (Memory.readInt32(target, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292));
            workItemSlot14 = (((Memory.readInt32(target, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292))) >= 0) ? workItemSlot13 : (-workItemSlot13);
            workItem = Memory.readInt32(target);
            workItemNext = Memory.readInt32(target, 4);
            if (((workItemNinth < workItemSlot11) ? workItemSlot11 : workItemNinth) > ((workItemSlot12 < workItemSlot14) ? workItemSlot14 : workItemSlot12)) {
                Memory.writeInt64(target, Memory.readInt64(context));
                Memory.writeInt64(context, (workItem | (workItemNext << 32)));
                workItemSlot15 = (((Memory.readInt32(target)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) >= 0) ? ((Memory.readInt32(target)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) : (-((Memory.readInt32(target)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))));
                workItemSlot16 = (Memory.readInt32(target, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292));
                workItemSlot17 = (((Memory.readInt32(target, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292))) >= 0) ? workItemSlot16 : (-workItemSlot16);
                workItemSlot18 = (((Memory.readInt32(gridItem)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) >= 0) ? ((Memory.readInt32(gridItem)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) : (-((Memory.readInt32(gridItem)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))));
                workItemSlot19 = (Memory.readInt32(gridItem, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292));
                workItemSlot20 = (((Memory.readInt32(gridItem, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292))) >= 0) ? workItemSlot19 : (-workItemSlot19);
                workItem = Memory.readInt32(gridItem);
                workItemNext = Memory.readInt32(gridItem, 4);
                if (((workItemSlot15 < workItemSlot17) ? workItemSlot17 : workItemSlot15) <= ((workItemSlot18 < workItemSlot20) ? workItemSlot20 : workItemSlot18)) {
                    return (result) + 2;
                }
                Memory.writeInt64(gridItem, Memory.readInt64(target));
                Memory.writeInt64(target, (workItem | (workItemNext << 32)));
                return (result) + 3;
            }
            result = (result) + 1;
        }
        return result;
    }

    static processGridRegionAreaOfEffectTrapLogicTenth(gridItem, target, context, options) {
        let workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0;
        let workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0, workItemSlot24 = 0, workItemSlot25 = 0, workItemSlot26 = 0, workItemSlot27 = 0, workItemAlt = 0, workItemExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = GridItemGridRegionAreaOfEffectTrap.processGridRegionAreaOfEffectTrapLogicNinth(gridItem, target, context, options, workItemAlt);
        let workItemAux = (((Memory.readInt32(workItemExtra)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) >= 0) ? ((Memory.readInt32(workItemExtra)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) : (-((Memory.readInt32(workItemExtra)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))));
        let workItemFifth = (Memory.readInt32(workItemExtra, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292));
        let workItemSixth = (((Memory.readInt32(workItemExtra, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292))) >= 0) ? workItemFifth : (-workItemFifth);
        let workItemSeventh = (((Memory.readInt32(options)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) >= 0) ? ((Memory.readInt32(options)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) : (-((Memory.readInt32(options)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))));
        let workItemEighth = (Memory.readInt32(options, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292));
        let workItemNinth = (((Memory.readInt32(options, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292))) >= 0) ? workItemEighth : (-workItemEighth);
        result = queryResult;
        workItem = Memory.readInt32(options);
        workItemNext = Memory.readInt32(options, 4);
        if (((workItemAux < workItemSixth) ? workItemSixth : workItemAux) > ((workItemSeventh < workItemNinth) ? workItemNinth : workItemSeventh)) {
            Memory.writeInt64(options, Memory.readInt64(workItemExtra));
            Memory.writeInt64(workItemExtra, (workItem | (workItemNext << 32)));
            workItemTenth = (((Memory.readInt32(options)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) >= 0) ? ((Memory.readInt32(options)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) : (-((Memory.readInt32(options)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))));
            workItemSlot11 = (Memory.readInt32(options, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292));
            workItemSlot12 = (((Memory.readInt32(options, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292))) >= 0) ? workItemSlot11 : (-workItemSlot11);
            workItemSlot13 = (((Memory.readInt32(context)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) >= 0) ? ((Memory.readInt32(context)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) : (-((Memory.readInt32(context)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))));
            workItemSlot14 = (Memory.readInt32(context, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292));
            workItemSlot15 = (((Memory.readInt32(context, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292))) >= 0) ? workItemSlot14 : (-workItemSlot14);
            workItem = Memory.readInt32(context);
            workItemNext = Memory.readInt32(context, 4);
            if (((workItemTenth < workItemSlot12) ? workItemSlot12 : workItemTenth) > ((workItemSlot13 < workItemSlot15) ? workItemSlot15 : workItemSlot13)) {
                Memory.writeInt64(context, Memory.readInt64(options));
                Memory.writeInt64(options, (workItem | (workItemNext << 32)));
                workItemSlot16 = (((Memory.readInt32(context)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) >= 0) ? ((Memory.readInt32(context)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) : (-((Memory.readInt32(context)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))));
                workItemSlot17 = (Memory.readInt32(context, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292));
                workItemSlot18 = (((Memory.readInt32(context, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292))) >= 0) ? workItemSlot17 : (-workItemSlot17);
                workItemSlot19 = (((Memory.readInt32(target)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) >= 0) ? ((Memory.readInt32(target)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) : (-((Memory.readInt32(target)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))));
                workItemSlot20 = (Memory.readInt32(target, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292));
                workItemSlot21 = (((Memory.readInt32(target, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292))) >= 0) ? workItemSlot20 : (-workItemSlot20);
                workItem = Memory.readInt32(target);
                workItemNext = Memory.readInt32(target, 4);
                if (((workItemSlot16 < workItemSlot18) ? workItemSlot18 : workItemSlot16) <= ((workItemSlot19 < workItemSlot21) ? workItemSlot21 : workItemSlot19)) {
                    return (result) + 2;
                }
                Memory.writeInt64(target, Memory.readInt64(context));
                Memory.writeInt64(context, (workItem | (workItemNext << 32)));
                workItemSlot22 = (((Memory.readInt32(target)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) >= 0) ? ((Memory.readInt32(target)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) : (-((Memory.readInt32(target)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))));
                workItemSlot23 = (Memory.readInt32(target, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292));
                workItemSlot24 = (((Memory.readInt32(target, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292))) >= 0) ? workItemSlot23 : (-workItemSlot23);
                workItemSlot25 = (((Memory.readInt32(gridItem)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) >= 0) ? ((Memory.readInt32(gridItem)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))) : (-((Memory.readInt32(gridItem)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 288))));
                workItemSlot26 = (Memory.readInt32(gridItem, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292));
                workItemSlot27 = (((Memory.readInt32(gridItem, 4)) - (Memory.readInt32((Memory.readInt64(workItemAlt)) + 292))) >= 0) ? workItemSlot26 : (-workItemSlot26);
                workItem = Memory.readInt32(gridItem);
                workItemNext = Memory.readInt32(gridItem, 4);
                if (((workItemSlot22 < workItemSlot24) ? workItemSlot24 : workItemSlot22) <= ((workItemSlot25 < workItemSlot27) ? workItemSlot27 : workItemSlot25)) {
                    return (result) + 3;
                }
                Memory.writeInt64(gridItem, Memory.readInt64(target));
                Memory.writeInt64(target, (workItem | (workItemNext << 32)));
                return (result) + 4;
            }
            result = (result) + 1;
        }
        return result;
    }

    static processGridRegionAreaOfEffectTrapLogicVariant10(gridItem, target, context) {
        let shouldJumpFirst = false;
        let computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let result = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0;
        workItemSlot13 = (target - gridItem) >> 3;
        stepGuard: {
            if (workItemSlot13 <= 5) {
                result = 1;
                computedMetric = Memory.readInt32(GridItemGridRegionAreaOfEffectTrap.staticDescriptorPrimary + (workItemSlot13 << 2)) + GridItemGridRegionAreaOfEffectTrap.staticDescriptorPrimary;
                if ((computedMetric == 0) || (computedMetric == 1)) return result;
                if (computedMetric == 2) break stepGuard;
                if (computedMetric == 3) {
                    GridItemGridRegionAreaOfEffectTrap.processGridRegionAreaOfEffectTrapLogicEighth(gridItem, (gridItem + 8), (target - 8), context);
                    return 1;
                }
                if (computedMetric == 4) {
                    GridItemGridRegionAreaOfEffectTrap.processGridRegionAreaOfEffectTrapLogicNinth(gridItem, (gridItem + 8), (gridItem + 16), (target - 8), context);
                    return 1;
                }
                if (computedMetric == 5) {
                    GridItemGridRegionAreaOfEffectTrap.processGridRegionAreaOfEffectTrapLogicTenth(gridItem, (gridItem + 8), (gridItem + 16), (gridItem + 24), (target - 8), context);
                    return 1;
                }
            }
            GridItemGridRegionAreaOfEffectTrap.processGridRegionAreaOfEffectTrapLogicEighth(gridItem, (gridItem + 8), (gridItem + 16), context);
            workItemSlot15 = gridItem + 24;
            workItemSlot19 = gridItem + 16;
            if (workItemSlot15 != target) {
                workItemSlot13 = 0;
                workItemSlot14 = 0;
                do {
                    workItem = (((Memory.readInt32(workItemSlot15)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) >= 0) ? ((Memory.readInt32(workItemSlot15)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) : (-((Memory.readInt32(workItemSlot15)) - (Memory.readInt32((Memory.readInt64(context)) + 288))));
                    workItemNext = (Memory.readInt32(workItemSlot15, 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292));
                    workItemAlt = (((Memory.readInt32(workItemSlot15, 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292))) >= 0) ? workItemNext : (-workItemNext);
                    workItemAux = (((Memory.readInt32(workItemSlot19)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) >= 0) ? ((Memory.readInt32(workItemSlot19)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) : (-((Memory.readInt32(workItemSlot19)) - (Memory.readInt32((Memory.readInt64(context)) + 288))));
                    workItemExtra = (Memory.readInt32(workItemSlot19, 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292));
                    workItemFifth = (((Memory.readInt32(workItemSlot19, 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292))) >= 0) ? workItemExtra : (-workItemExtra);
                    workItemSixth = workItemSlot15;
                    workItemSlot15 = Memory.readInt32(workItemSlot15);
                    workItemSlot16 = Memory.readInt32(workItemSixth, 4);
                    workItemSlot19 = workItemSixth;
                    if (((workItem < workItemAlt) ? workItemAlt : workItem) > ((workItemAux < workItemFifth) ? workItemFifth : workItemAux)) {
                        workItemSlot18 = workItemSlot13;
                        do {
                            Memory.writeInt64((gridItem + workItemSlot18) + 24, Memory.readInt64((gridItem + workItemSlot18) + 16));
                            workItemSlot17 = gridItem + workItemSlot18;
                            shouldJumpFirst = false;
                            if (workItemSlot18 != -16) {
                                workItemSeventh = (((workItemSlot15) - (Memory.readInt32((Memory.readInt64(context)) + 288))) >= 0) ? ((workItemSlot15) - (Memory.readInt32((Memory.readInt64(context)) + 288))) : (-((workItemSlot15) - (Memory.readInt32((Memory.readInt64(context)) + 288))));
                                workItemEighth = (((workItemSlot16) - (Memory.readInt32((Memory.readInt64(context)) + 292))) >= 0) ? ((workItemSlot16) - (Memory.readInt32((Memory.readInt64(context)) + 292))) : (-((workItemSlot16) - (Memory.readInt32((Memory.readInt64(context)) + 292))));
                                workItemNinth = (Memory.readInt32(workItemSlot17, 8)) - (Memory.readInt32((Memory.readInt64(context)) + 288));
                                workItemTenth = (((Memory.readInt32(workItemSlot17, 8)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) >= 0) ? workItemNinth : (-workItemNinth);
                                workItemSlot11 = (Memory.readInt32(workItemSlot17, 12)) - (Memory.readInt32((Memory.readInt64(context)) + 292));
                                workItemSlot12 = (((Memory.readInt32(workItemSlot17, 12)) - (Memory.readInt32((Memory.readInt64(context)) + 292))) >= 0) ? workItemSlot11 : (-workItemSlot11);
                                workItemSlot18 = workItemSlot18 - 8;
                                if (((workItemSeventh < workItemEighth) ? workItemEighth : workItemSeventh) > ((workItemTenth < workItemSlot12) ? workItemSlot12 : workItemTenth)) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } while (shouldJumpFirst);
                        Memory.writeInt64(workItemSlot17, 16, (workItemSlot15 | (workItemSlot16 << 32)));
                        result = (workItemSlot19 + 8) == target;
                        workItemSlot14 = (workItemSlot14) + 1;
                        if (workItemSlot14 == 8) return result;
                    }
                    workItemSlot13 = workItemSlot13 + 8;
                    workItemSlot15 = workItemSlot19 + 8;
                } while (workItemSlot15 != target);
            }
            return 1;
        }
        let workItemSlot20 = (Memory.readInt32(target - 8)) - (Memory.readInt32((Memory.readInt64(context)) + 288));
        let workItemSlot21 = (((Memory.readInt32(target - 8)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) >= 0) ? workItemSlot20 : (-workItemSlot20);
        let workItemSlot22 = (Memory.readInt32(target - 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292));
        let workItemSlot23 = (((Memory.readInt32(target - 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292))) >= 0) ? workItemSlot22 : (-workItemSlot22);
        let workItemSlot24 = (((Memory.readInt32(gridItem)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) >= 0) ? ((Memory.readInt32(gridItem)) - (Memory.readInt32((Memory.readInt64(context)) + 288))) : (-((Memory.readInt32(gridItem)) - (Memory.readInt32((Memory.readInt64(context)) + 288))));
        let workItemSlot25 = (Memory.readInt32(gridItem, 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292));
        let workItemSlot26 = (((Memory.readInt32(gridItem, 4)) - (Memory.readInt32((Memory.readInt64(context)) + 292))) >= 0) ? workItemSlot25 : (-workItemSlot25);
        workItemSlot13 = Memory.readInt32(gridItem);
        workItemSlot14 = Memory.readInt32(gridItem, 4);
        if (((workItemSlot21 < workItemSlot23) ? workItemSlot23 : workItemSlot21) > ((workItemSlot24 < workItemSlot26) ? workItemSlot26 : workItemSlot24)) {
            Memory.writeInt64(gridItem, Memory.readInt64(target - 8));
            Memory.writeInt64(target - 8, (workItemSlot13 | (workItemSlot14 << 32)));
        }
        return 1;
    }

    static processBombegranateSeedsLogicFourth(gridItem) {
        return (Memory.readInt32(gridItem, 176)) == 8;
    }

    static getStaticClassVariant3() {
        if (!EffectAnimRig_SwitchTile._cachedRtClass) {
            EffectAnimRig_SwitchTile._cachedRtClass = RtClass.create("EffectAnimRig_SwitchTile", GridItemTriggerTile.getStaticClass());
            EffectAnimRig_SwitchTile.registerReflection();
        }
        return EffectAnimRig_SwitchTile._cachedRtClass;
    }

    static registerReflectionVariant5() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("EffectAnimRig_SwitchTile", 640);
        }
    }

    static processUp(gridItem, target) {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        let workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = gridItem;
        workItem = target;
        if (workItemAlt != 0) {
            Engine.invokeExecuteHelperVariant27HelperVariant2(target, "_up", computedMetric);
            workItemNext = gridItem + 592;
            if (((Memory.readUint8(gridItem, 592)) & 1) == 0) {
                Memory.writeUint16(workItemNext, 0);
            } else {
                Memory.writeUint8(Memory.readInt64(gridItem, 608), 0);
                Memory.writeInt64(gridItem, 600, 0);
            }
            Engine.executeHelperVariant11(workItemNext, 0);
            Memory.writeInt64(workItemNext, 16, localDataNext);
            Memory.writeBlock128(workItemNext, Memory.readBlock128(localData));
            Engine.invokeExecuteHelperVariant27HelperVariant2(target, "_down", computedMetric);
            workItem = gridItem + 616;
            if (((Memory.readUint8(gridItem, 616)) & 1) == 0) {
                Memory.writeUint16(workItem, 0);
            } else {
                Memory.writeUint8(Memory.readInt64(gridItem, 632), 0);
                Memory.writeInt64(gridItem, 624, 0);
            }
            queryResult = Engine.executeHelperVariant11(workItem, 0);
            Memory.writeInt64(workItem, 16, localDataNext);
            Memory.writeBlock128(workItem, Memory.readBlock128(localData));
            result = queryResult;
        }
        return result;
    }

    static processAnimationStep(gridItem) {
        let localData = 0;
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(gridItem, (gridItem + 592), 0, localData);
        return queryResult;
    }

    static processAnimationStepSecondary(gridItem) {
        let localData = 0;
        localData = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(gridItem, (gridItem + 616), 0, localData);
        return queryResult;
    }

    static processPopAnimRig(gridItem, target, context) {
        let queryResultNext = 0, workItemExtra = 0, queryResult = 0, entityWeakRefNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, localData = 0;
        WeakRef.copyAssign(gridItem + 280);
        Plant.getAnimRig(gridItem, entityWeakRef);
        workItem = context;
        workItemNext = workItemExtra;
        workItemAlt = queryResult;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        if ((Memory.readUint8(workItemAlt, 120)) != 0) {
            EffectPopAnim.setCentered(gridItem, 1);
        }
        gridItem.getRenderLayer(Memory.readFloat32(workItemAlt, 124), Memory.readFloat32(workItemAlt, 128));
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
                    GridItemLava.processLavaLogicTertiary((workItem), (resolvedEntity), 1, 1, localData);
                    computedMetric = simd_splat_imm(1);
                }
            } else {
                workItemAux = -1;
                if ((Memory.readUint8(workItemAlt, 121)) != 0) {
                    GridItemLava.processLavaLogicTertiary((workItem), (resolvedEntity), 1, 1, localData);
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
        EffectPopAnim.setPosition3D(gridItem, localData, (workItemAux), computedMetric, workItemAlt.velocityZ);
        Engine.invokeInvokeIsValidHelperVariant2Helper(gridItem, (workItemAlt + 40), "PopAnimRig");
        gridItem.onScaleOrStateChanged(workItemNext);
        WeakRef.initEmpty("PopAnimRig");
        WeakRef.copyAssign(entityWeakRefNext, target);
        gridItem.getRenderSortOrder(entityWeakRefNext, (workItem), (resolvedEntity));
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
