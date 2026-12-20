/**
 * CollectableLawnMower extends Collectable
 * Hierarchy: CollectableLawnMower -> Collectable -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class CollectableLawnMower extends Collectable {
    constructor() {
        super();
        this.rowToFill = -1;
        this.isStateFlagActive = false;
        this.stateCounter = 0;
    }

    getRtClass() {
        if (!CollectableLawnMower._cachedRtClass) {
            CollectableLawnMower._cachedRtClass = RtClass.create("CollectableLawnMower", Collectable.getStaticClass());
            CollectableLawnMower.registerReflection();
        }
        return CollectableLawnMower._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    onSpawned() {
        this.processCollectableCoinStepTertiary();
        Engine.executeHelperVariant92(this);
        return this.processCollectableCoinStep();
    }

    handleVirtualCollectableStepSecondary() {
        let board = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, targetX = 0;
        let queryResult = this.processCollectableLawnMowerStepSecondary();
        result = queryResult;
        if ((result & 1) == 0) {
            board = Board.getCurrent();
            queryResultNext = CollectableLawnMower.getStaticClassVariant2();
            queryResultAlt = Engine.executeHelperVariant334(Memory.readInt64(board, 992), queryResultNext);
            queryResultAux = CollectableLawnMower.processCollectableLawnMowerStepVariant13();
            this.rowToFill = queryResultAux;
            result = queryResultAux;
            workItem = queryResultAlt;
            if ((result & BitUtils.bitMask(7)) == 0) {
                super.handleVirtualCollectableStepSecondary();
                CollectableLawnMower.processCollectableLawnMowerStepVariant14(workItem, this.rowToFill);
                queryResultExtra = CollectableLawnMower.processCollectableLawnMowerStepEighth(this.rowToFill);
                Memory.writeFloat32(localData, queryResultExtra);
                Memory.writeFloat32(localDataAlt, computedMetric);
                Board.getCurrent();
                queryResultFifth = this.getElevationHeight();
                Memory.writeFloat32(localDataNext, (computedMetricNext - ((queryResultFifth * -0.5) + 38.0)));
                targetX = this.positionX;
                this.processCollectableLawnMowerStepFifth(targetX, localData, 3, 0.8, (queryResultFifth * -0.5), -0.5);
                this.processCollectableLawnMowerStepFourth(0.25);
                queryResultSixth = this.processPOPANIMEFFECTSPRIZE(1);
                result = queryResultSixth;
            }
        }
        return result;
    }

    handleVirtualCollectableStepTertiary() {
        let board = Board.getCurrent(this);
        let queryResult = CollectableLawnMower.getStaticClassVariant2();
        let queryResultNext = Engine.executeHelperVariant334(Memory.readInt64(board, 992), queryResult);
        CollectableLawnMower.processCollectableLawnMowerStepVariant15(queryResultNext, this.rowToFill);
        return super.handleVirtualCollectableStepTertiary();
    }

    static registerStates() {
        StateMachineTableBuilder.registerClassStates(CollectableLawnMower.getStaticClass(), [
        ]);
    }

    static processCollectableStepSecondary(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, computedMetric = 0, workItem = 0, computedMetricNext = 0;
        workItem = zombie + 40;
        computedMetricNext = zombie.gridCol;
        if (Memory.readInt64(workItem) != 0) {
            computedMetric = workItem;
            do {
                computedMetric = ((computedMetricNext.positionZ) < target) ? computedMetric : computedMetricNext;
                computedMetricNext = Memory.readInt64(((computedMetricNext.positionZ) < target) ? (computedMetricNext + 8) : computedMetricNext);
            } while (computedMetricNext != 0);
            if (computedMetric != workItem) {
                if ((computedMetric.positionZ) <= target) {
                    return computedMetric.gridCol;
                }
            }
        }
        if (Memory.readInt64(target, 16) != 0) {
            queryResult = CollectableLawnMower.processCollectableStepSecondary(zombie);
            result = queryResult;
            if (result == 0) {
                return result;
            }
            queryResultNext = Engine.executeHelperVariant87(zombie, target);
            return queryResultNext;
        }
        return 0;
    }

    static processCollectableLawnMowerStep(zombie, target) {
        let workItemAlt = 0, workItemAux = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        workItem = Memory.readInt32(target);
        workItemNext = Memory.readInt32(zombie);
        if (workItemNext == workItem) {
            result = 0;
        } else {
            if (((workItemNext) & BitUtils.bitMask(31)) == 0) {
                if (!(Memory.readInt64(zombie, 128) == 0) || !(Memory.readInt64(zombie, 112) == 0)) {
                    (zombie + 104).handleVirtualRealObjectStepSixth();
                    workItem = Memory.readInt32(target);
                }
            }
            Memory.writeInt32(zombie, (workItem));
            Memory.writeBlock128(zombie + 28, Memory.readBlock128(target + 28));
            Memory.writeBlock128(zombie + 16, Memory.readBlock128(target + 16));
            Memory.writeInt64(zombie, 48, target.prevPositionX);
            Memory.writeBlock128(zombie + 76, Memory.readBlock128(target + 76));
            Memory.writeBlock128(zombie + 64, Memory.readBlock128(target + 64));
            Memory.writeInt64(zombie, 96, target.facingDirection);
            Memory.writeBlock128(zombie + 124, Memory.readBlock128(target + 124));
            Memory.writeBlock128(zombie + 112, Memory.readBlock128(target + 112));
            Memory.writeInt64(zombie, 144, Memory.readInt64(target, 144));
            if (zombie != target) {
                workItemAlt = (((Memory.readUint8(target, 152)) & 1) != 0) ? Memory.readInt64(target, 168) : ((target + 152) + 1);
                workItemAux = (((Memory.readUint8(target, 152)) & 1) == 0) ? ((Memory.readUint8(target, 152)) >> 1) : Memory.readInt64(target, 160);
                StringUtils.assign((zombie + 152), workItemAlt, workItemAux);
            }
            if (zombie.positionZ == 0) {
                if (Memory.readInt64(zombie, 16) == 0) {
                    return 1;
                }
            }
            (zombie + 8).onPostSerialize(workItemNext);
            result = 1;
        }
        return result;
    }

    static processCollectableLawnMowerStepSecondary(zombie) {
        return (Memory.readInt32(zombie, 144)) == 1;
    }

    processPOPANIMEFFECTSPRIZE(target) {
        let workItemAlt = 0, queryResult = 0, isMatch = 0, queryResultAux = 0, rtClass = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultNext = 0, queryResultAlt = 0;
        let queryResultExtra = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0;
        result = this;
        resolvedEntity = target;
        if (result.stateCounter != 1) {
            this.registerStates(1);
            this.processCollectableLawnMowerStepTertiary();
            workItemAlt = (((resolvedEntity) & 1) != 0) ? ((this.collectableFlags & -35) | 2) : (this.collectableFlags & -35);
            this.collectableFlags = workItemAlt;
            queryResult = engine.messageRouter.destroyAndFree(CollectableLawnMower.staticDescriptorPrimary);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            resolvedEntity = engine.messageRouter;
            resolvedEntityNext = Memory.readInt64(queryResult);
            workItemNext = Memory.readInt64(queryResult, 8);
            if (resolvedEntityNext != workItemNext) {
                do {
                    resolvedEntityNext.registerOrSerializeFields(this);
                    resolvedEntityNext = resolvedEntityNext + 48;
                } while (workItemNext != resolvedEntityNext);
                workItem = Memory.readInt32(resolvedEntity, 80);
            }
            Memory.writeInt32(resolvedEntity, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(resolvedEntity);
            }
            resolvedEntityNext = queryResultNext;
            resolvedEntity = WeakRef.resolve(this.type);
            result = queryResultAlt;
            if ((resolvedEntityNext.stateElapsedTime) != 0) {
                isMatch = WeakRef.isValid(this.rewardSparkleEffect);
                result = isMatch;
                workItemNext = this.rewardSparkleEffect;
                if ((result & 1) != 0) {
                    resolvedEntityNext = WeakRef.resolve(workItemNext);
                    queryResultAux = Board.attachEffectToEntity(resolvedEntityNext);
                    result = queryResultAux;
                }
            }
            if ((this.isStateFlagActive & 1) != 0) {
                resolvedEntityNext = WeakRef.resolve(resolvedEntity);
                result = queryResultExtra;
                if ((resolvedEntity.stateElapsedTime) != 0) {
                    rtClass = Effect_PopAnim.getStaticClass();
                    queryResultFifth = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
                    Engine.executeHelperVariant468(entityWeakRef, entityWeakRefNext);
                    resolvedEntity = queryResultFifth;
                    resolvedEntityNext = WeakRef.resolve(entityWeakRefNext);
                    EffectPopAnim.attachRig(resolvedEntity, resolvedEntityNext, 0);
                    EffectPopAnim.setCentered(resolvedEntity, 1);
                    EffectPopAnim.playLoopedEffectClip(resolvedEntity, "animation", 0, Number.MAX_VALUE);
                    queryResultSixth = Engine.executeHelperVariant62(resolvedEntity);
                    CollectableLawnMower.processCollectableLawnMowerStepSixth(queryResultSixth, 1);
                    if (resolvedEntity != 0) {
                        WeakRef.initEmpty(entityWeakRefAlt);
                        WeakRef.copyAssign(entityWeakRefAlt, (resolvedEntity + 8));
                        WeakRef.copy(entityWeakRef, entityWeakRefAlt);
                        WeakRef.assign(this.rewardRaysEffect, entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        WeakRef.clear(entityWeakRefAlt);
                        entityWeakRef = 0;
                        CollectableLawnMower.processElectricCurrantStepFourth(resolvedEntity, this, entityWeakRef, 4294967294);
                        CollectableLawnMower.processZoybeanPodStep(resolvedEntity, 1);
                        resolvedEntity.handleVirtualRealObjectStepSecondary(0.0);
                    }
                    queryResultSeventh = WeakRef.clear(entityWeakRefNext);
                    result = queryResultSeventh;
                }
            }
        }
        return result;
    }

    static processCollectableLawnMowerStepTertiary(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        ObjectIdManager.lookupHandle(queryResult, (zombie + 128), entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = zombie + 128;
        resolvedEntity = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRef);
                queryResultAlt = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                    resolvedEntity = queryResultAux;
                    break stepGuard;
                }
            }
            resolvedEntity = 0;
        }
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        result = queryResultExtra;
        workItem = Memory.readUint8(resolvedEntity, 128);
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItemNext);
                computedMetric = BoardEntity.playSound(zombie, (workItemNext + 128), 0.0);
                return computedMetric;
            }
            return result;
        }
        if (Memory.readInt64(resolvedEntity, 136) != 0) {
            resolvedEntity = WeakRef.resolve(workItemNext);
            computedMetric = BoardEntity.playSound(zombie, (workItemNext + 128), 0.0);
            result = computedMetric;
        }
        return result;
    }

    processCollectableLawnMowerStepFourth(duration) {
        this.fadeOutOnCollectTime = duration;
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
        let computedMetric = CollectableLawnMower.processCollectableCoinStepSecondary(zombie, localData, localDataAlt, 45.0, 65.0, -600.0);
        return computedMetric;
    }

    static processCollectableLawnMowerStepFifth(zombie, target, context, options, duration) {
        let result = 0, workItem = 0, timeMgr = 0;
        Memory.writeInt32(zombie, 360, 3);
        result = zombie;
        workItem = options;
        timeMgr = TimeManager.getInstance();
        Memory.writeInt32(zombie, 364, (BitUtils.toInt32Bits(timeMgr.curTime)));
        Memory.writeInt64((zombie + 396), Memory.readInt64(target));
        Memory.writeInt32(zombie, 404, (Memory.readInt32(target, 8)));
        Memory.writeInt64(zombie, 408, Memory.readInt64(context));
        Memory.writeInt32(zombie, 432, (workItem));
        Memory.writeFloat32(zombie, 428, duration);
        Memory.writeInt32(zombie, 416, (Memory.readInt32(context, 8)));
        return result;
    }

    static processCollectableLawnMowerStepSixth(zombie, target) {
        let workItemNinth = 0, workItemTenth = 0;
        let computedMetric = 0, workItem = 0, workItemNext = 0, computedMetricNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricAlt = 0, workItemSixth = 0, computedMetricAux = 0, workItemSeventh = 0, computedMetricExtra = 0, workItemEighth = 0;
        let computedMetricFifth = Memory.readInt64((Memory.readInt64((Memory.readInt64((zombie.positionZ) + 96)) + 24)) + 32);
        let computedMetricSixth = Memory.readInt64((Memory.readInt64((Memory.readInt64((zombie.positionZ) + 96)) + 24)) + 40);
        computedMetric = zombie;
        workItem = target;
        computedMetricNext = Memory.readInt64((Memory.readInt64((zombie.positionZ) + 96)) + 24);
        workItemAlt = computedMetricFifth;
        workItemFifth = computedMetricSixth - computedMetricFifth;
        if ((computedMetricSixth - workItemAlt) != 0) {
            workItemAux = 0;
            workItemExtra = (workItem) & 1;
            workItemNinth = workItemFifth;
            workItemFifth = 56;
            computedMetricAlt = (workItemNinth >> 3) * 7905747460161236407;
            workItemSixth = 36;
            do {
                computedMetricAux = Memory.readInt64(workItemAlt + (workItemAux * workItemFifth));
                computedMetricExtra = Memory.readInt64((workItemAlt + (workItemAux * workItemFifth)) + 8) - Memory.readInt64(workItemAlt + (workItemAux * workItemFifth));
                stepGuard: {
                    if (((Memory.readInt64((workItemAlt + (workItemAux * workItemFifth)) + 8) - computedMetricAux) >> 2) >= 1) {
                        workItemTenth = (((computedMetricExtra << 30) >> 32) > 1) ? ((computedMetricExtra << 30) >> 32) : (0 + 1);
                        computedMetric = workItemTenth;
                        workItemSeventh = Memory.readInt64(computedMetricNext, 112);
                        computedMetricExtra = (computedMetricExtra << 30) >> 32;
                        if (computedMetric <= 1) {
                            workItemEighth = 0;
                        } else {
                            workItem = computedMetricAux + 4;
                            workItemNext = computedMetric & 9223372036854775806;
                            workItemEighth = computedMetric & 9223372036854775806;
                            do {
                                Memory.writeUint8((workItemSeventh + (Memory.readInt32(workItem - 4) * workItemSixth)) + 7, (workItemExtra));
                                Memory.writeUint8((workItemSeventh + (Memory.readInt32(workItem) * workItemSixth)) + 7, (workItemExtra));
                                workItem = workItem + 8;
                                workItemNext = workItemNext - 2;
                            } while (workItemNext != 0);
                            if (computedMetric == workItemEighth) break stepGuard;
                        }
                        do {
                            Memory.writeUint8((workItemSeventh + (Memory.readInt32(computedMetricAux + (workItemEighth << 2)) * workItemSixth)) + 7, (workItemExtra));
                            computedMetric = workItemSeventh + (Memory.readInt32(computedMetricAux + (workItemEighth << 2)) * workItemSixth);
                            workItemEighth = workItemEighth + 1;
                        } while (workItemEighth < computedMetricExtra);
                    }
                }
                workItemAux = workItemAux + 1;
            } while (workItemAux < computedMetricAlt);
        }
        return computedMetric;
    }

    static processElectricCurrantStepFourth(zombie, target, context, options) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 40), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(zombie, 56, options);
        Memory.writeInt64(zombie, 48, Memory.readInt64(context));
        Memory.writeInt32(zombie, 16, ((Memory.readInt32(zombie, 16)) | 2));
        return queryResult;
    }

    static processZoybeanPodStep(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 16)) | 256) : ((Memory.readInt32(zombie, 16)) & 4294967039);
        Memory.writeInt32(zombie, 16, workItem);
        return;
    }

    static getStaticClass() {
        if (!LawnMower._cachedRtClass) {
            LawnMower._cachedRtClass = RtClass.create("LawnMower", Collectable.getStaticClass());
            LawnMower.registerReflection();
        }
        return LawnMower._cachedRtClass;
    }

    static processCollectableLawnMowerStepSeventh(zombie, target, context, options) {
        let workItemNinth = 0, allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, workItemEighth = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeInt32(zombie, 152, context);
        Memory.writeInt32(zombie, 156, 1);
        result = zombie + 176;
        workItem = context;
        workItemNext = options;
        workItemAux = target;
        workItemExtra = workItemEighth;
        if (result != workItemNext) {
            workItemNinth = (((Memory.readUint8(workItemNext)) & 1) == 0) ? ((Memory.readUint8(workItemNext)) >> 1) : Memory.readInt64(workItemNext, 8);
            StringUtils.assign(result, ((((Memory.readUint8(workItemNext)) & 1) != 0) ? Memory.readInt64(workItemNext, 16) : (workItemNext + 1)), workItemNinth);
            workItem = Memory.readInt32(zombie, 152);
        }
        localDataAlt = 1126694912;
        Memory.writeFloat32(localDataAux, ((((workItem) * 76) + 222) + 22.0));
        zombie.handleVirtualRealObjectStep(localDataAlt, ((((workItem) * 76) + 222) + 22.0), (((workItem) * 76) + 222));
        Memory.writeUint8(zombie, 200, 0);
        Memory.writeInt32(zombie, 208, -1.0);
        localData = 0;
        localDataExtra = 0;
        localDataNext = 0;
        workItemExtra = Memory.readInt64(workItemEighth, 8) - Memory.readInt64(workItemEighth);
        workItemFifth = Memory.readInt64(workItemEighth);
        stepGuard: {
            if (workItemExtra != 0) {
                workItemSeventh = workItemExtra >> 2;
                if ((workItemSeventh >> 62) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(workItemExtra);
                localDataNext = allocatedBuffer + (workItemSeventh << 2);
                workItemSixth = allocatedBuffer;
                if (workItemExtra >= 1) {
                    Memory.copy(workItemSixth, workItemFifth, workItemExtra);
                    localDataExtra = workItemSixth + workItemExtra;
                }
            }
            Engine.executeHelperVariant401(zombie, target, computedMetric);
            result = localData;
            if (result != 0) {
                localDataExtra = result;
                Memory.release(result);
            }
            queryResult = engine.messageRouter.destroyAndFree(CollectableLawnMower.staticDescriptorPrimary);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            result = queryResult;
            workItemAlt = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemAux = engine.messageRouter;
            workItemExtra = Memory.readInt64(queryResult);
            workItemFifth = Memory.readInt64(queryResult, 8);
            if (Memory.readInt64(result) != Memory.readInt64(result, 8)) {
                do {
                    queryResultNext = workItemExtra.registerOrSerializeFields(zombie);
                    result = queryResultNext;
                    workItemExtra = workItemExtra + 48;
                } while (workItemFifth != workItemExtra);
                workItemAlt = Memory.readInt32(workItemAux, 80);
            }
            Memory.writeInt32(workItemAux, 80, ((workItemAlt) - 1));
            if (((workItemAlt) - 1) == 0) {
                queryResultAlt = MessageRouter.flushDeferred(workItemAux);
                result = queryResultAlt;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processCollectableLawnMowerStepEighth() {
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CollectableLawnMower", 456);
        }
    }

    static getStaticClassVariant2() {
        if (!LawnMowerModule._cachedRtClass) {
            LawnMowerModule._cachedRtClass = RtClass.create("LawnMowerModule", Collectable.getStaticClass());
            LawnMowerModule.registerReflection();
        }
        return LawnMowerModule._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LawnMowerModule", 72);
        }
    }

    static processCollectableLawnMowerStepVariant9() {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false;
        let allocatedBuffer = 0, queryResult = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, entityWeakRef = 0;
        let queryResultNext = Engine.executeHelperVariant64();
        localDataFifth = 0;
        localDataSixth = 0;
        localDataExtra = 0;
        result = queryResultNext;
        workItem = queryResultNext + 128;
        shouldJumpFifth = false;
        shouldJumpStep9 = false;
        stepGuardSecond: {
            shouldJumpFourth = false;
            shouldJumpEighth = false;
            stepGuard: {
                shouldJumpSeventh = false;
                if (((Memory.readUint8(result, 128)) & 1) == 0) {
                    localDataSixth = Memory.readInt64(workItem, 16);
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(workItem));
                } else {
                    resolvedEntity = Memory.readInt64(result, 136);
                    if (resolvedEntity >= -16) break stepGuard;
                    workItemNext = Memory.readInt64(result, 144);
                    shouldJumpSixth = false;
                    if (resolvedEntity < 23) {
                        localDataExtra = resolvedEntity << 1;
                        workItemAlt = localDataExtra | 1;
                        if (resolvedEntity != 0) {
                            shouldJumpSixth = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                        localDataExtra = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                        workItemAlt = allocatedBuffer;
                        Memory.copy(workItemAlt, workItemNext, resolvedEntity);
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        Memory.writeUint8(workItemAlt + resolvedEntity, 0);
                    }
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                }
                if (!shouldJumpEighth) {
                    resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 984);
                    shouldJumpThird = false;
                    if ((Memory.readUint8(resolvedEntity, 437)) != 0) {
                        Engine.executeHelperVariant615();
                        queryResult = Engine.executeHelperVariant616();
                        localData = 0;
                        localDataNext = 0;
                        resolvedEntity = queryResult;
                        shouldJumpSecond = false;
                        if ((localDataExtra & 1) == 0) {
                            localDataNext = localDataSixth;
                            Memory.writeBlock128(localData, Memory.readBlock128(localDataExtra));
                        } else {
                            if (workItemNext >= -16) break stepGuardSecond;
                            shouldJumpFirst = false;
                            if (workItemNext < 23) {
                                localData = workItemNext << 1;
                                workItemAux = localData | 1;
                                if (workItemNext != 0) {
                                    shouldJumpFirst = true;
                                }
                            } else {
                                allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                                workItemAux = allocatedBufferNext;
                                Memory.copy(workItemAux, workItemAlt, workItemNext);
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                Memory.writeUint8(workItemAux + workItemNext, 0);
                            }
                        }
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            Engine.executeHelperVariant528(resolvedEntity, localData, localDataAlt);
                            if ((localDataExtra & 1) == 0) {
                                localDataExtra = 0;
                            } else {
                                Memory.writeUint8(localDataSixth, 0);
                                localDataFifth = 0;
                            }
                            Engine.executeHelperVariant46(localDataExtra, 0);
                            localDataAlt = 0;
                            localDataSixth = localDataAux;
                            Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAlt));
                            localDataAux = 0;
                        }
                    }
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        Engine.executeHelperVariant468(localDataExtra, entityWeakRef);
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        WeakRef.clear(entityWeakRef);
                        return resolvedEntity;
                    }
                }
            }
            if (shouldJumpEighth) {
                shouldJumpStep9 = true;
            }
            if (!shouldJumpStep9) {
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                if (!shouldJumpFifth) {
                    RuntimeError.throwLengthError(localDataExtra);
                }
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    static processCollectableLawnMowerStepVariant10(outResult) {
        let allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let queryResult = Engine.executeHelperVariant64();
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        Memory.writeInt64(outResult, 0);
        result = Memory.readInt64(queryResult, 184) - Memory.readInt64(queryResult, 176);
        workItemNext = queryResult;
        stepGuard: {
            if (result != 0) {
                workItemAux = result >> 2;
                if ((workItemAux >> 62) != 0) break stepGuard;
                allocatedBuffer = Memory.allocate(result);
                Memory.writeInt64(outResult, allocatedBuffer);
                Memory.writeInt64(outResult, 8, allocatedBuffer);
                Memory.writeInt64(outResult, 16, (allocatedBuffer + (workItemAux << 2)));
                result = allocatedBuffer;
                workItem = Memory.readInt64(workItemNext, 176);
                workItemNext = Memory.readInt64(workItemNext, 184) - Memory.readInt64(workItemNext, 176);
                workItemAlt = allocatedBuffer;
                if ((Memory.readInt64(workItemNext, 184) - workItem) >= 1) {
                    queryResultNext = Memory.copy(workItemAlt, workItem, workItemNext);
                    Memory.writeInt64(outResult, 8, (workItemAlt + workItemNext));
                    result = queryResultNext;
                }
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processCollectableLawnMowerStepVariant11(zombie, target) {
        let queryResultExtra = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, skipSectionFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let workItem = 0, workItemNext = 0, queryResult = 0, rtClass = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        let workItemEighth = Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + ((target & 255) << 2);
        result = zombie;
        workItemExtra = target;
        workItemFifth = engine.app;
        workItemSixth = target & 255;
        shouldJumpFirst = false;
        enterBranchSecond = false;
        while (true) {
            enterBranchFifth = false;
            while (true) {
                if (enterBranchFifth || (enterBranchSecond || ((Memory.readInt32(workItemEighth, 392)) != 0))) {
                    enterBranchSixth = Boolean(enterBranchFifth);
                    if (!enterBranchSixth) {
                        enterBranchThird = Boolean(enterBranchSecond);
                        if (!enterBranchThird) {
                            CollectableLawnMower.getLawnMower(result, (workItemExtra), localData);
                            result = localData;
                            workItemAlt = localDataNext;
                            if (result == workItemAlt) {
                                shouldJumpFirst = true;
                            }
                        }
                    }
                    if (enterBranchSixth || (enterBranchThird || (!shouldJumpFirst))) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                        if (!enterBranchSeventh) {
                            skipSectionFourth = Boolean(enterBranchThird);
                        }
                        if (!enterBranchSeventh) {
                            if (!skipSectionFourth) {
                                workItemAux = result;
                            }
                        }
                        do {
                            if (!enterBranchSeventh) {
                                if (!skipSectionFourth) {
                                    workItem = (Memory.readInt32((Memory.readInt64(workItemAux)) + 156)) != 3;
                                }
                            }
                            if (!enterBranchSeventh) {
                                if (!skipSectionFourth) {
                                    workItemNext = workItemAux;
                                }
                            }
                            if (!enterBranchSeventh) {
                                if (!skipSectionFourth) {
                                    workItemAux = workItemAux + 8;
                                }
                            }
                            if (!enterBranchSeventh) {
                                if (!skipSectionFourth) {
                                    workItemSeventh = Memory.readInt64(workItemNext);
                                }
                            }
                            shouldJumpStep11 = false;
                            if (!enterBranchSeventh) {
                                shouldJumpStep10 = false;
                                if (!skipSectionFourth) {
                                    shouldJumpStep9 = false;
                                    if (!workItem) {
                                        if (workItemAlt != workItemAux) {
                                            shouldJumpStep9 = true;
                                        }
                                        if (!shouldJumpStep9) {
                                            workItemSeventh = 0;
                                        }
                                    }
                                    if (shouldJumpStep9) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                            }
                        } while (shouldJumpStep11);
                        if (enterBranchSeventh || (!skipSectionFourth)) {
                            enterBranchEighth = Boolean(enterBranchSeventh);
                            if (enterBranchEighth || (result != 0)) {
                                enterBranchFifth = false;
                                localDataNext = result;
                                queryResult = Memory.release(result);
                                result = queryResult;
                            }
                        }
                        skipSectionFourth = false;
                        enterBranchSecond = false;
                        if (workItemSeventh == 0) {
                            if ((Memory.readUint8((Memory.readInt64((Memory.readInt64(workItemFifth)) + 2472) + workItemSixth) + 737)) != 0) {
                                rtClass = CollectableLawnMower.getStaticClass();
                                queryResultExtra = Board.createBoardEffect(rtClass, 66, 1);
                                queryResultNext = CollectableLawnMower.processCollectableLawnMowerStepVariant9(zombie);
                                queryResultAlt = Engine.executeHelperVariant64(zombie);
                                CollectableLawnMower.processCollectableLawnMowerStepVariant10(zombie, localDataAlt);
                                CollectableLawnMower.processCollectableLawnMowerStepSeventh(queryResultExtra, queryResultNext, (workItemExtra), (queryResultAlt + 152), localDataAlt);
                                result = localDataAlt;
                                workItemFifth = queryResultExtra;
                                if (result != 0) {
                                    Memory.release(result);
                                }
                                queryResultAux = Engine.executeHelperVariant64(zombie);
                                Memory.writeInt32(workItemFifth, 240, (Memory.readInt32(queryResultAux, 200)));
                                result = queryResultAux;
                            }
                        }
                    }
                }
                if (!shouldJumpFirst) {
                    return result;
                }
                workItemSeventh = 0;
                if (result != 0) {
                    enterBranchFifth = true;
                    continue;
                }
                break;
            }
            enterBranchSecond = true; continue;
            break;
        }
    }

    static processCollectableLawnMowerStepVariant12() {
        let queryResultNext = 0;
        let resolvedEntity = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = Engine.executeHelperVariant64();
        CollectableLawnMower.processAnimationController((Memory.readFloat32(queryResult, 124) + 0.6), Memory.readFloat32(queryResult, 124));
        workItem = queryResultNext;
        resolvedEntity = WeakRef.resolve(Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + 800);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (resolvedEntity + 8));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        Engine.executeHelperVariant363(workItem, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        let queryResultAlt = WeakRef.clear(entityWeakRef);
        return queryResultAlt;
    }

    static processAnimationController(duration, targetX) {
        let result = 0, workItem = 0, workItemNext = 0;
        let rtClass = AnimateLawnMowers.getStaticClass();
        let queryResult = Board.createBoardEffect(rtClass, 65, 1);
        Memory.writeInt32(queryResult, 16, 0);
        Memory.writeUint8(queryResult, 28, 1);
        Memory.writeFloat32(queryResult, 20, (duration + 0.0));
        Memory.writeFloat32(queryResult, 24, duration);
        result = queryResult + 32;
        workItem = "AnimationController";
        workItemNext = queryResult;
        if (workItem != result) {
            StringUtils.assign(result, (workItem | 1), 19);
        }
        Memory.writeFloat32(workItemNext, 56, targetX);
        return workItemNext;
    }

    static getLawnMower(target, outResult) {
        let queryResult = 0;
        let shouldJumpFirst = false;
        let allocatedBuffer = 0, rtClass = 0, isMatch = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        resolvedEntity = target;
        workItemNext = Memory.readInt64(CollectableLawnMower.staticDescriptorPrimary);
        if (workItemNext == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemAlt, 216, allocatedBuffer);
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
            workItemNext = allocatedBuffer;
        }
        Engine.executeHelperVariant526(workItemNext, 66, localDataNext);
        workItemNext = (resolvedEntity) & 255;
        do {
            queryResult = Engine.executeHelperVariant743(localDataNext);
            shouldJumpFirst = false;
            if ((queryResult & 1) != 0) {
                RtObjectIdMgr.getInstance(localDataNext, entityWeakRef);
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                if (resolvedEntity != 0) {
                    rtClass = CollectableLawnMower.getStaticClass();
                    isMatch = resolvedEntity.isInstanceOf(rtClass);
                    resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
                }
                WeakRef.clear(entityWeakRef);
                if (resolvedEntity != 0) {
                    if ((Memory.readInt32(resolvedEntity, 152)) == (workItemNext)) {
                        workItem = Memory.readInt64(outResult, 8);
                        if (workItem != Memory.readInt64(outResult, 16)) {
                            Memory.writeInt64(workItem, resolvedEntity);
                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                        } else {
                            Engine.executeHelperVariant638(outResult, localData);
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

    static processCollectableLawnMowerStepVariant13() {
        let workItem = 0;
        workItem = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        if ((Memory.readUint8(workItem, 737)) != 0) {
            if ((Memory.readUint8(workItem, 738)) == 0) {
                return 1;
            }
            if ((Memory.readUint8(workItem, 739)) == 0) {
                return 2;
            }
            if ((Memory.readUint8(workItem, 740)) == 0) {
                return 3;
            }
            return ((Memory.readUint8(workItem, 741)) == 0) ? 4 : (~0);
        }
        return 0;
    }

    static processCollectableLawnMowerStepVariant14(target) {
        Memory.writeUint8((Memory.readInt64((Memory.readInt64(engine.app)) + 2472) + (target & 255)) + 737, 1);
        return;
    }

    static processCollectableLawnMowerStepVariant15(zombie, target) {
        CollectableLawnMower.processCollectableLawnMowerStepVariant11(zombie, (target & 255));
        return CollectableLawnMower.processCollectableLawnMowerStepVariant12(zombie);
    }

}
