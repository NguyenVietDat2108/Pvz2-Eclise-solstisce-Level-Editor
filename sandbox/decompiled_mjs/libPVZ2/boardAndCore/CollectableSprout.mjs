/**
 * CollectableSprout extends Collectable
 * Hierarchy: CollectableSprout -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class CollectableSprout extends Collectable {
    constructor() {
        super();
    }

    getRtClass() {
        if (!CollectableSprout._cachedRtClass) {
            CollectableSprout._cachedRtClass = RtClass.create("CollectableSprout", Collectable.getStaticClass());
            CollectableSprout.registerReflection();
        }
        return CollectableSprout._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onSpawned() {
        let queryResultAlt = 0, board = 0, rtClass = 0, queryResultAux = 0, queryResultExtra = 0, computedMetric = 0, computedMetricNext = 0;
        let result = 0, workItem = 0;
        this.processCollectableCoinStepTertiary();
        Engine.executeHelperVariant92(this);
        this.processCollectableCoinStep();
        Engine.executeHelperVariant91(this, 1);
        let queryResult = Engine.executeHelperVariant143();
        let queryResultNext = Engine.executeHelperVariant144(queryResult, "SproutTutorialInLevel");
        result = queryResultNext;
        workItem = queryResultNext;
        if (((workItem) & 1) != 0) {
            computedMetric = "nar_sprout_tutorial";
            queryResultAlt = CollectableSprout.processCollectableSproutStepTertiary(computedMetricNext);
            result = queryResultAlt;
            workItem = queryResultAlt;
            if (((workItem) & 1) != 0) {
                board = Board.getCurrent();
                rtClass = CollectableSprout.getStaticClass();
                queryResultAux = CollectableSprout.processCollectableSproutStepFifth(board, rtClass);
                queryResultExtra = CollectableSprout.processCollectableSproutStepSecondary(queryResultAux, this);
                result = queryResultExtra;
            }
        }
        return result;
    }

    handleVirtualCollectableStepFourth() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot62);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(this);
                result = queryResultNext;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) != 0) {
            return result;
        }
        return MessageRouter.flushDeferred(workItemNext);
    }

    handleVirtualPOPANIMEFFECTSPRIZE() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        super.handleVirtualPOPANIMEFFECTSPRIZE();
        let queryResult = engine.messageRouter.destroyAndFree(CollectableSprout.staticDescriptorPrimary);
        Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
        result = queryResult;
        workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
        workItemNext = engine.messageRouter;
        workItemAlt = Memory.readInt64(queryResult);
        workItemAux = Memory.readInt64(queryResult, 8);
        if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
            do {
                queryResultNext = workItemAlt.registerOrSerializeFields(this);
                result = queryResultNext;
                workItemAlt = workItemAlt + 48;
            } while (workItemAux != workItemAlt);
            workItem = Memory.readInt32(workItemNext, 80);
        }
        Memory.writeInt32(workItemNext, 80, ((workItem) - 1));
        if (((workItem) - 1) != 0) {
            return result;
        }
        return MessageRouter.flushDeferred(workItemNext);
    }

    static processCollectableSproutStep(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 136)) | 64) : ((Memory.readInt32(zombie, 136)) & 4294967231);
        Memory.writeInt32(zombie, 136, workItem);
        return;
    }

    static processCollectableCoinStep(zombie) {
        let props = 0;
        let result = 0, resolvedEntity = 0, workItem = 0;
        let isMatch = WeakRef.isValid(zombie + 328);
        result = isMatch;
        workItem = zombie + 328;
        if ((result & 1) != 0) {
            resolvedEntity = WeakRef.resolve(workItem);
            props = PropsResolver.getPlant(resolvedEntity);
            result = props;
        }
        return result;
    }

    static processCollectableCoinStepSecondary(zombie, target, context, targetY) {
        let allocatedBuffer = 0, queryResultExtra = 0;
        let result = 0, typeDirectory = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0, computedMetricExtra = 0.0;
        let localData = 0, targetX = 0;
        targetX = zombie.positionX;
        let queryResult = Engine.executeHelperVariant701(zombie);
        Memory.writeFloat32(localData, (queryResult + zombie.positionZ));
        zombie.handleVirtualRealObjectStep(targetX);
        let queryResultNext = Engine.executeHelperVariant701(Memory.readFloat32(target), Memory.readFloat32(context));
        let queryResultAlt = Engine.executeHelperVariant701(Memory.readFloat32(target, 4), Memory.readFloat32(context, 4), Memory.readFloat32(target, 4));
        let queryResultAux = Engine.executeHelperVariant701(Memory.readFloat32(target, 8), Memory.readFloat32(context, 8), Memory.readFloat32(target, 8));
        Memory.writeInt32(zombie, 360, 1);
        result = queryResultAux;
        typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
        workItem = 1;
        computedMetricAux = queryResultNext;
        elapsedDuration = queryResultAlt;
        computedMetricExtra = queryResultAux;
        if (typeDirectory == 0) {
            allocatedBuffer = Memory.allocate(104);
            queryResultExtra = Memory.fill(allocatedBuffer, 0, 104);
            Memory.writeInt64(engine.plantTypeDirectory, allocatedBuffer);
            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
            result = queryResultExtra;
            typeDirectory = allocatedBuffer;
        }
        Memory.writeFloat32(zombie, 368, computedMetric);
        Memory.writeFloat32(zombie, 372, computedMetricNext);
        Memory.writeFloat32(zombie, 376, computedMetricAlt);
        Memory.writeInt32(zombie, 384, 0);
        Memory.writeInt32(zombie, 380, 0);
        Memory.writeFloat32(zombie, 388, targetY);
        Memory.writeUint8(zombie, 392, (workItem));
        Memory.writeInt32(zombie, 364, (typeDirectory.entityFlags));
        return result;
    }

    static processCollectableCoinStepTertiary(zombie) {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        Memory.writeFloat32(localData, -50.0);
        Memory.writeFloat32(localDataNext, 0.0);
        Memory.writeFloat32(localDataAlt, 50.0);
        Memory.writeFloat32(localDataAux, 0.0);
        let computedMetric = CollectableSprout.processCollectableCoinStepSecondary(zombie, localData, localDataAlt, 45.0, 65.0, -600.0);
        return computedMetric;
    }

    static getStaticClass() {
        if (!SproutTutorial._cachedRtClass) {
            SproutTutorial._cachedRtClass = RtClass.create("SproutTutorial", Collectable.getStaticClass());
            SproutTutorial.registerReflection();
        }
        return SproutTutorial._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SproutTutorial", 40);
        }
    }

    static processCollectableSproutStepSecondary(zombie, target) {
        let result = 0, timeMgr = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 24), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        timeMgr = WeakRef.resolve(zombie + 24);
        let queryResult = CollectableSprout.processCollectableSproutStep(timeMgr, 1);
        Memory.writeInt32(zombie, 32, 1);
        result = queryResult;
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(zombie, 36, (timeMgr.positionX));
        return result;
    }

    static processCollectableSproutStepTertiary(zombie) {
        let queryResult = 0, boardNext = 0, queryResultNext = 0, queryResultAlt = 0;
        let workItem = 0;
        let board = Board.getCurrent(zombie);
        if (board != 0) {
            Board.getCurrent();
            queryResult = CollectableSprout.processCollectableSproutStepFourth();
            if ((queryResult & 1) == 0) {
                boardNext = Board.getCurrent();
                if ((Memory.readInt32(boardNext, 224)) == 5) {
                    queryResultNext = Engine.executeHelperVariant212();
                    queryResultAlt = Engine.executeHelperVariant565(queryResultNext, zombie);
                    workItem = queryResultAlt ^ 1;
                    return (workItem) & 1;
                }
            }
        }
        workItem = 0;
        return (workItem) & 1;
    }

    static getStaticClassVariant2() {
        if (!DynamicTutorialBase._cachedRtClass) {
            DynamicTutorialBase._cachedRtClass = RtClass.create("DynamicTutorialBase", Collectable.getStaticClass());
            DynamicTutorialBase.registerReflection();
        }
        return DynamicTutorialBase._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("DynamicTutorialBase", 24);
        }
    }

    static processCollectableSproutStepFourth(zombie) {
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let queryResultNext = CollectableSprout.getStaticClassVariant2(zombie);
        workItemFifth = queryResultNext;
        workItemSixth = zombie;
        if ((Memory.readInt32(workItemSixth, 224)) != 13) {
            workItemSixth = zombie + 1208;
            workItemSeventh = Memory.readInt64(zombie, 1200);
            if (workItemSeventh != workItemSixth) {
                repeatStep4: while (true) {
                    queryResult = (workItemSeventh.positionZ).handleVirtualGameObjectStep(workItemFifth);
                    if ((queryResult & 1) != 0) {
                        return workItemSeventh.gridCol != 0;
                    }
                    workItemAux = Memory.readInt64(workItemSeventh, 8);
                    shouldJumpFirst = false;
                    if (workItemAux != 0) {
                        do {
                            workItem = workItemAux;
                            workItemAux = Memory.readInt64(workItemAux);
                            workItemSeventh = workItem;
                        } while (workItemSeventh != 0);
                        shouldJumpFirst = true;
                    }
                    enterBranchSecond = Boolean(shouldJumpFirst);
                    if (!enterBranchSecond) {
                        workItemAux = workItemSeventh + 16;
                        workItemExtra = Memory.readInt64(workItemSeventh, 16);
                    }
                    shouldJumpThird = false;
                    if (enterBranchSecond || (Memory.readInt64(Memory.readInt64(workItemAux)) != workItemSeventh)) {
                        if (!enterBranchSecond) {
                            do {
                                workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemAux) + 16)) != Memory.readInt64(workItemAux);
                                workItemAlt = workItemAux;
                                workItemAux = Memory.readInt64(workItemAux) + 16;
                                workItemSeventh = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                            } while (workItemNext);
                        }
                        if (workItemSeventh != workItemSixth) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            return 0;
                        }
                    }
                    if (shouldJumpThird) {
                        continue repeatStep4;
                    }
                    workItemSeventh = workItemExtra;
                    if (workItemSeventh != workItemSixth) {
                        continue repeatStep4;
                    }
                    break;
                }
            }
        }
        return 0;
    }

    static processCollectableSproutStepFifth(zombie) {
        return Board.spawnGridItemAtCell(zombie);
    }

}
