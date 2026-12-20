/**
 * GridItemLava extends GridItemAnimation
 * Hierarchy: GridItemLava -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemLava extends GridItemAnimation {
    constructor() {
        super();
        this.creationTime = 3.4028235e+38;
        this.state = 0;
        this.warmingRadius = null;
    }

    getRtClass() {
        if (!GridItemLava._cachedRtClass) {
            GridItemLava._cachedRtClass = RtClass.create("GridItemLava", GridItemAnimation.getStaticClass());
            GridItemLava.registerReflection();
        }
        return GridItemLava._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = GridItemLava.ClassDescriptor;
        this.secondaryInterface = GridItemLava.ClassDescriptor + 576;
        WeakRef.clear(this.warmingRadius);
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = GridItemLava.ClassDescriptor;
        this.secondaryInterface = GridItemLava.ClassDescriptor + 576;
        WeakRef.clear(this.warmingRadius);
        super.destroy();
        return Memory.release(this);
    }

    update() {
        let props = 0;
        let result = 0, timeMgr = 0;
        super.update();
        let queryResult = this.processLavaguava();
        result = queryResult;
        if (this.state == 2) {
            timeMgr = TimeManager.getInstance();
            props = this.getProps(timeMgr.curTime, this.creationTime);
            result = props;
            if ((timeMgr.curTime - this.creationTime) > result.Lifetime) {
                return this.startSplatFaded(3);
            }
        }
        return result;
    }

    getTargetPriorityScore() {
        return BoardEntity.computeRenderOrder(400010, (Math.floor((this.positionY + -160.0) / 76.0)), (Math.floor((this.positionX + -200.0) * 0.015625)), ((this.positionX + -200.0) * 0.015625), ((this.positionY + -160.0) / 76.0), -160.0, -200.0);
    }

    isDestroyableObstacle() {
        return 0;
    }

    evaluatePlantingRestrictions(context) {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        let queryResult = GridItem.prototype.evaluatePlantingRestrictions.call();
        localData = 8;
        result = queryResult;
        workItem = 8;
        workItemNext = Memory.readInt64(context, 8);
        if (workItemNext < (Memory.readInt64(context, 16))) {
            Memory.writeInt32(workItemNext, (workItem));
            Memory.writeInt64(context, 8, (workItemNext + 4));
        } else {
            queryResultNext = Engine.executeHelperVariant51(context, localData);
            result = queryResultNext;
        }
        return result;
    }

    cleanupLoopingAudio() {
        let result = 0, audioMgr = 0;
        result = this;
        if (result.state == 3) {
            return result;
        }
        GridItemLava.startSplatFaded(result, 3);
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        return AudioSystem.playEvent(audioMgr, "Play_Plant_LavaGuava_Attack_Stop", 0);
    }

    setupAnimRig() {
        let queryResultNext = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        this.getProps();
        let rtClass = GridItemLava.getStaticClass();
        let queryResult = Board.createBoardEffect(rtClass, 65, 1);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResult + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(this.warmingRadius, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        workItem = queryResultNext;
        timeMgr = WeakRef.resolve(this.warmingRadius);
        GridItemLava.processLavaLogic(workItem, (timeMgr + 264));
        Engine.invokeInvokeInitEmptyHelperVariant6Helper(this);
        let queryResultAlt = this.startSplatFaded(1);
        result = queryResultAlt;
        timeMgr = TimeManager.getInstance();
        this.creationTime = BitUtils.bitCast(timeMgr.curTime);
        return result;
    }

    static getStaticClass() {
        if (!ComponentWarmingRadius._cachedRtClass) {
            ComponentWarmingRadius._cachedRtClass = RtClass.create("ComponentWarmingRadius", GridItemAnimation.getStaticClass());
            ComponentWarmingRadius.registerReflection();
        }
        return ComponentWarmingRadius._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentWarmingRadiusProps", 760);
        }
    }

    static processLavaLogic(gridItem, target) {
        Engine.invokeAssignHelperVariant6(gridItem);
        return GridItemLava.processLavaLogicSecondary((gridItem + 376), target);
    }

    static processLavaLogicSecondary(gridItem, target) {
        let targetX = 0, targetXNext = 0;
        Memory.writeInt32(gridItem, 16, (Memory.readInt32(target, 16)));
        Memory.writeBlock128(gridItem, Memory.readBlock128(target));
        if (gridItem != target) {
            targetX = (((target.positionX) & 1) != 0) ? target.gridCol : ((target + 24) + 1);
            targetXNext = (((target.positionX) & 1) == 0) ? ((target.positionX) >> 1) : target.positionZ;
            StringUtils.assign((gridItem + 24), targetX, targetXNext);
            Memory.writeBlock128(gridItem + 48, Memory.readBlock128(target + 48));
            Memory.writeInt32(gridItem, 64, (target.velocityZ));
            WeakRef.copyAssign((gridItem + 80), (target + 80));
            Engine.invokeAssignHelperVariant3((gridItem + 88), target.renderScale, target.facingDirection);
            Memory.writeInt64(gridItem, 112, Memory.readInt64(target, 112));
            Engine.executeHelperVariant46((gridItem + 120), Memory.readInt64(target, 120), Memory.readInt64(target, 128));
            Engine.executeHelperVariant47((gridItem + 144), Memory.readInt64(target, 144), Memory.readInt64(target, 152));
        } else {
            Memory.writeInt32(gridItem, 64, (target.velocityZ));
            Memory.writeBlock128(gridItem + 48, Memory.readBlock128(target + 48));
            WeakRef.copyAssign((gridItem + 80), (target + 80));
        }
        Memory.writeUint8(gridItem, 168, (Memory.readUint8(target, 168)));
        WeakRef.copyAssign((gridItem + 176), (target + 176));
        Memory.writeInt32(gridItem, 184, (Memory.readInt32(target, 184)));
        WeakRef.copyAssign((gridItem + 200), (target + 200));
        if (gridItem != target) {
            Engine.invokeAssignHelperVariant3((gridItem + 208), Memory.readInt64(target, 208), Memory.readInt64(target, 216));
            Memory.writeInt32(gridItem, 232, (Memory.readInt32(target, 232)));
            Engine.executeHelperVariant44((gridItem + 240), Memory.readInt64(target, 240), Memory.readInt64(target, 248));
            Engine.executeHelperVariant45((gridItem + 264), target.gridCellX, target.gridItemTypeRef);
            WeakRef.copyAssign((gridItem + 296), (target + 296));
            Engine.invokeAssignHelperVariant3((gridItem + 304), target.hasCustomAnimRig, target.animRigRef);
            Memory.writeInt32(gridItem, 328, (target.zombieRuntimeFlags));
            Engine.executeHelperVariant44((gridItem + 336), target.activeStateId, target.stateElapsedTime);
            Engine.executeHelperVariant45((gridItem + 360), Memory.readInt64(target, 360), Memory.readInt64(target, 368));
        } else {
            WeakRef.copyAssign((gridItem + 296), (target + 296));
        }
        return gridItem;
    }

    static processLavaLogicTertiary(gridItem, target, context, options, outResult) {
        Memory.writeInt32(outResult, 8, (context << 6));
        Memory.writeInt32(outResult, 12, (options * 76));
        Memory.writeInt32(outResult, ((gridItem << 6) + 200));
        Memory.writeInt32(outResult, 4, ((target * 76) + 160));
        return;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemLava", 336);
        }
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemLavaProps", 672);
        }
    }

    getProps() {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.gridItemPropsRef);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemLavaProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    startSplatFaded(target) {
        let queryResultAux = 0, queryResultExtra = 0, computedMetric = 0;
        let shouldJumpFirst = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0;
        result = this;
        workItem = target;
        shouldJumpFirst = false;
        if (workItem != 3) {
            if ((workItem) != 1) {
                this.state = workItem;
                return result;
            }
            WeakRef.initEmpty(entityWeakRefExtra);
            WeakRef.copyAssign(entityWeakRefExtra, this.animRig);
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, entityWeakRefExtra, entityWeakRefAux);
            isMatch = WeakRef.isNull(entityWeakRefAux);
            resolvedEntity = queryResult;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAux);
                queryResultAux = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAux;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefAux);
                    resolvedEntity = queryResultExtra;
                }
            }
        } else {
            resolvedEntity = WeakRef.resolve(this.animRig);
            entityWeakRefAux = 0;
            localDataNext = 0;
            localDataAlt = 0;
            entityWeakRefAux = 6;
            localData = StringUtils.packAscii("end");
            WeakRef.initEmpty(entityWeakRefSixth);
            WeakRef.copyAssign(entityWeakRefSixth, this.thisPtr);
            WeakRef.copy(entityWeakRef, entityWeakRefSixth);
            PopAnimRig.bindCallbackDelegate(entityWeakRefFifth, entityWeakRef, "onSplatFaded");
            PopAnimRig.playClipLooped(resolvedEntity, entityWeakRefAux, 0, entityWeakRefFifth);
            WeakRef.clear(entityWeakRefFifth);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefSixth);
            queryResultAlt = WeakRef.clear();
            result = queryResultAlt;
            this.state = workItem;
            return result;
            resolvedEntity = 0;
        }
        WeakRef.clear(entityWeakRefAux);
        entityWeakRefAux = 0;
        localDataNext = 0;
        localDataAlt = 0;
        entityWeakRefAux = 10;
        localData = StringUtils.packAscii("spaw");
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
        WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
        computedMetric = "onSplatFinished";
        PopAnimRig.bindCallbackDelegate(entityWeakRefSeventh, entityWeakRefAlt, computedMetric);
        PopAnimRig.playClipLooped(resolvedEntity, entityWeakRefAux, 0, entityWeakRefSeventh);
        WeakRef.clear(entityWeakRefSeventh);
        WeakRef.clear(entityWeakRefAlt);
        WeakRef.clear(entityWeakRefNext);
        queryResultAlt = WeakRef.clear();
        result = queryResultAlt;
        this.state = workItem;
        return result;
    }

    processLavaguava() {
        let queryResultAux = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let allocatedBuffer = 0, rtClass = 0, isMatch = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, typeDirectory = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRef = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0;
        let props = this.getProps();
        workItemAlt = props;
        typeDirectory = Memory.readInt64(GridItemLava.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResultAlt = Engine.executeHelperVariant9((typeDirectory + 8), "lavaguava");
        workItemAux = queryResultAlt;
        if ((typeDirectory + 16) != workItemAux) {
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (workItemAux + 56));
        } else {
            WeakRef.initEmpty(entityWeakRef);
        }
        localDataAux = 0;
        localDataExtra = 0;
        let isMatchNext = WeakRef.isValid(entityWeakRef);
        if ((isMatchNext & 1) != 0) {
            typeDirectory = WeakRef.resolve(entityWeakRef);
            if (localDataAux != (typeDirectory + 120)) {
                Engine.invokeAssignHelperVariant2(localDataAux, Memory.readInt64(typeDirectory, 120), Memory.readInt64(typeDirectory, 128));
            }
        }
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        computedMetric = workItemAlt.DamagePerSecond;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(workItemAux, 16, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            typeDirectory = allocatedBuffer;
        }
        Engine.executeHelperVariant26(localDataNext, localDataAux);
        Memory.writeFloat32(localDataSixth, (computedMetric * typeDirectory.Hitpoints));
        Memory.fill((localDataFifth + 24), 0, 72);
        Engine.executeHelperVariant26((localDataFifth + 96), localDataNext);
        workItemAlt = localDataFifth + 96;
        if (workItemAlt != 0) {
            workItem = localDataAlt;
            if (workItem != workItemAlt) {
                typeDirectory = workItem;
                do {
                    typeDirectory = typeDirectory - 24;
                    if (((Memory.readUint8(typeDirectory)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = typeDirectory;
                } while (workItemAlt != workItem);
                result = localDataNext;
            } else {
                result = workItemAlt;
            }
            Memory.release(result);
        }
        localData = 0;
        GridItemLava.processLavaLogicTertiary(this.gridLocationX, this.gridLocationY, 1, 1, localDataSeventh);
        Engine.invokeInvokeGetCurrentHelperHelperVariant2(localData, 2, localDataSeventh, this.gridLocationY, this.gridLocationY);
        if (workItemAlt != workItemAux) {
            do {
                typeDirectory = Memory.readInt64(workItemAlt);
                if (typeDirectory != 0) {
                    rtClass = Zombie.getStaticClass();
                    isMatch = typeDirectory.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        queryResultAux = Zombie.hasMovementBlockingCondition(typeDirectory, 9);
                        if ((queryResultAux & 1) == 0) {
                            queryResult = Zombie.isDead(typeDirectory);
                            if ((queryResult & 1) == 0) {
                                workItem = typeDirectory.entityFlags;
                                workItemNext = this.teamFlags;
                                shouldJumpFirst = false;
                                if ((workItemNext & BitUtils.bitMask(1)) != 0) {
                                    if (((workItem) & 1) != 0) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                enterBranchSecond = Boolean(shouldJumpFirst);
                                if (enterBranchSecond || (((workItemNext) & 1) != 0)) {
                                    enterBranchThird = Boolean(enterBranchSecond);
                                    if (enterBranchThird || (((workItem) & BitUtils.bitMask(1)) != 0)) {
                                        typeDirectory.takeDamage(localDataFifth);
                                    }
                                }
                            }
                        }
                    }
                }
                workItemAlt = workItemAlt + 8;
            } while (workItemAux != workItemAlt);
        }
        if (workItemAlt != 0) {
            Memory.release(workItemAlt);
        }
        if (this != 0) {
            workItem = localDataSlot12;
            if (workItem != this) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (this != workItem);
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
            workItem = localDataExtra;
            if (workItem != this) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (this != workItem);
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

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ComponentRadiusBurstProps", 184);
        }
    }

}
