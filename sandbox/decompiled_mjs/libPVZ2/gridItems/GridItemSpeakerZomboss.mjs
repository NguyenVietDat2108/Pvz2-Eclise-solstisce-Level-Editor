/**
 * GridItemSpeakerZomboss extends GridItemSpeaker
 * Hierarchy: GridItemSpeakerZomboss -> GridItemSpeaker -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemSpeakerZomboss extends GridItemSpeaker {
    constructor() {
        super();
        this.wantsToClearLane = null;
    }

    getRtClass() {
        return this.getStaticClassVariant2();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    update() {
        if (this.wantsToClearLane != 0) {
            if (this.speakerState == 2) {
                this.updateTargetConditionVisuals(5);
                this.wantsToClearLane = 0;
            }
        }
        return super.update();
    }

    setupAnimRig() {
        this.wantsToClearLane = 0;
        return super.setupAnimRig();
    }

    playSpecialTileAnimation(context) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = this;
        workItem = context;
        workItemNext = Memory.readUint8(context);
        if (workItemAlt == 10) {
            queryResult = Memory.compare(((((workItemNext) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), "use_action", 10);
            result = queryResult;
            if (result == 0) return this.processZombossSpeakerShockWaveDefault();
        }
        return result;
    }

    updateTargetConditionVisuals(conditionId) {
        let queryResultExtra = 0, queryResultFifth = 0, computedMetricNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let computedMetric = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, resolvedEntityNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, entityWeakRefFifth = 0, localData = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefSixth = 0, localDataAux = 0, entityWeakRefSeventh = 0, entityWeakRefEighth = 0, entityWeakRefNinth = 0, local_m38 = 0, local_m68 = 0, local_ma8 = 0, local_mb8 = 0, local_mc0 = 0;
        this.speakerState = conditionId;
        result = this;
        workItem = conditionId;
        resolvedEntity = this;
        shouldJumpFirst = false;
        shouldJumpThird = false;
        shouldJumpFifth = false;
        shouldJumpSeventh = false;
        shouldJumpStep11 = false;
        if (workItem <= 5) {
            computedMetric = workItem;
            shouldJumpSecond = false;
            shouldJumpFourth = false;
            shouldJumpSixth = false;
            shouldJumpStep10 = false;
            if (!(computedMetric == 0)) {
                if (computedMetric == 1) {
                    this.realObjectFlags = this.realObjectFlags & 4294967294;
                    return result;
                }
                if (computedMetric == 2) {
                    shouldJumpSixth = true;
                }
                shouldJumpStep9 = false;
                if (!shouldJumpSixth) {
                    if (computedMetric == 3) {
                        shouldJumpFourth = true;
                    }
                    shouldJumpEighth = false;
                    if (!shouldJumpFourth) {
                        if (computedMetric == 4) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            if (computedMetric == 5) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                this.speakerState = workItem;
                                return result;
                            }
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
            }
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
            }
            if (!shouldJumpStep11) {
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            WeakRef.initEmpty(entityWeakRefSeventh);
                            WeakRef.copyAssign(entityWeakRefSeventh, this.animRig);
                            queryResult = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResult, entityWeakRefSeventh, entityWeakRefFifth);
                            isMatch = WeakRef.isNull(entityWeakRefFifth);
                            resolvedEntityNext = queryResult;
                            if ((isMatch & 1) != 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                queryResultNext = WeakRef.getTableId(entityWeakRefFifth);
                                queryResultExtra = ObjectIdManager.getTable(resolvedEntityNext, queryResultNext);
                                result = queryResultExtra;
                                if (result == 0) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    queryResultFifth = ObjectIdTable.resolveWeakRef(result, entityWeakRefFifth);
                                    resolvedEntityNext = queryResultFifth;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            this.speakerState = workItem;
            return result;
            resolvedEntityNext = WeakRef.resolve(this.animRig);
            entityWeakRefFifth = 0;
            localDataAlt = 0;
            localDataAux = 0;
            entityWeakRefFifth = 10;
            localData = StringUtils.packAscii("blas");
            localDataNext = 116;
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, this.thisPtr);
            WeakRef.copy(entityWeakRefAlt, entityWeakRefNext);
            PopAnimRig.bindCallbackDelegate(entityWeakRefNinth, entityWeakRefAlt, "onAnimEnded");
            PopAnimRig.playClipLooped(resolvedEntityNext, entityWeakRefFifth, 0, entityWeakRefNinth);
            WeakRef.clear(entityWeakRefNinth);
            WeakRef.clear(entityWeakRefAlt);
            WeakRef.clear(entityWeakRefNext);
            queryResultAlt = this.processGridAreaScan();
            return queryResultAlt;
            this.realObjectFlags = this.realObjectFlags & 4294967294;
            resolvedEntity = WeakRef.resolve(this.animRig);
            entityWeakRefFifth = 0;
            localDataAlt = 0;
            entityWeakRefFifth = 8;
            localDataAux = 0;
            localData = StringUtils.packAscii("idle");
            localDataNext = 0;
            local_m68 = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            PopAnimRig.playClipWithCallback(resolvedEntity, entityWeakRefFifth, 0, local_m68);
            queryResultAux = WeakRef.clear();
            return queryResultAux;
            resolvedEntityNext = WeakRef.resolve(this.animRig);
            entityWeakRefFifth = 0;
            localDataAlt = 0;
            localDataAux = 0;
            entityWeakRefFifth = 10;
            localData = StringUtils.packAscii("idle");
            localDataNext = 50;
            WeakRef.initEmpty(entityWeakRefAux);
            WeakRef.copyAssign(entityWeakRefAux, this.thisPtr);
            WeakRef.copy(entityWeakRefExtra, entityWeakRefAux);
            computedMetricNext = "onAnimEnded";
            PopAnimRig.bindCallbackDelegate(local_mc0, entityWeakRefExtra, computedMetricNext);
            PopAnimRig.playClipLooped(resolvedEntityNext, entityWeakRefFifth, 0, local_mc0);
            if ((local_mb8 & 1) != 0) {
                Memory.release(local_ma8);
            }
            WeakRef.clear(local_mc0);
            WeakRef.clear(entityWeakRefExtra);
            WeakRef.clear(entityWeakRefAux);
            queryResultAux = WeakRef.clear();
            return queryResultAux;
            resolvedEntityNext = WeakRef.resolve(this.animRig);
            entityWeakRefFifth = 0;
            localDataAlt = 0;
            localDataAux = 0;
            entityWeakRefFifth = 10;
            localData = StringUtils.packAscii("flas");
            localDataNext = 104;
            WeakRef.initEmpty(entityWeakRefSixth);
            WeakRef.copyAssign(entityWeakRefSixth, this.thisPtr);
            WeakRef.copy(entityWeakRef, entityWeakRefSixth);
            computedMetricNext = "onFlashEnded";
            PopAnimRig.bindCallbackDelegate(entityWeakRefEighth, entityWeakRef, computedMetricNext);
            PopAnimRig.playClipLooped(resolvedEntityNext, entityWeakRefFifth, 0, entityWeakRefEighth);
            WeakRef.clear(entityWeakRefEighth);
            WeakRef.clear(entityWeakRef);
            WeakRef.clear(entityWeakRefSixth);
            queryResultAux = WeakRef.clear();
            return queryResultAux;
            resolvedEntityNext = 0;
        }
        WeakRef.clear(entityWeakRefFifth);
        entityWeakRefFifth = 0;
        localDataAlt = 0;
        entityWeakRefFifth = 8;
        localDataAux = 0;
        localData = StringUtils.packAscii("idle");
        localDataNext = 0;
        local_m38 = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        PopAnimRig.playClipWithCallback(resolvedEntityNext, entityWeakRefFifth, 0, local_m38);
        WeakRef.clear(entityWeakRefSeventh);
        this.realObjectFlags = this.realObjectFlags | 1;
        let queryResultSixth = this.refreshVisualRig(0, ((this.realObjectFlags >> 2) & 1));
        this.realObjectFlags = this.realObjectFlags & 4294967291;
        return queryResultSixth;
    }

    static processDusklobberFlowerLogic(gridItem, target, context, outResult) {
        let computedMetric = {};
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = Memory.readInt32(context);
        let queryResult = WeakRef.fromObject(gridItem);
        WeakRef.notEquals(queryResult, (Memory.readInt32(context)));
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = WeakRef.equals(queryResultNext, (Memory.readInt32(context)));
        localDataNext = queryResultAlt;
        Engine.invokeExecuteHelperVariant3Helper(gridItem, target, computedMetric, entityWeakRef);
        let queryResultAux = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultAux, localData);
        localDataNext = GridItemSpeakerZomboss.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemSpeakerProps", 0);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("SPEAKERSTATE_RISING", 392);
        }
    }

    static getProps(gridItem) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 296);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemSpeakerProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processGridAreaScan(gridItem) {
        let workItemSixth = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResult = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0;
        localDataSixth = 0;
        localData = 0;
        let computedMetricNext = (((gridItem.pushStepCount) - 2) < 0) ? (gridItem.pushStepCount) : 2;
        let computedMetricAlt = ((gridItem.pushStepCount) - 2) & (~(((gridItem.pushStepCount) - 2) >> 31));
        localDataNext = computedMetricAlt;
        localDataAlt = computedMetricNext;
        Board.queryEntitiesInGridRect(localDataSixth, 1, localDataNext);
        let props = GridItemSpeakerZomboss.getProps(gridItem);
        computedMetric = simd_scvtf(Memory.readFloat32(props, 472));
        localDataNext = 0;
        Memory.writeFloat32(localDataAlt, computedMetric);
        Memory.fill((localDataNext + 16), 0, 108, localDataNext);
        if (workItemAux != workItemExtra) {
            workItemFifth = StringUtils.packAscii("phatbeet");
            do {
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, (Memory.readInt64(workItemAux) + 272));
                workItemAlt = queryResult;
                resolvedEntity = WeakRef.resolve(entityWeakRef);
                workItemSixth = (((Memory.readUint8(workItemAlt, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAlt, 8)) >> 1) : Memory.readInt64((workItemAlt + 8) + 8);
                workItem = workItemAlt + 8;
                workItemNext = Memory.readUint8(workItemAlt, 8);
                stepGuardSecond: {
                    stepGuard: {
                        if (workItemSixth == 8) {
                            if (Memory.readInt64((((workItemNext) & 1) != 0) ? workItemAlt.positionX : (workItem + 1)) == workItemFifth) break stepGuard;
                        }
                        queryResultNext = resolvedEntity.attachConditionTracker();
                        if (queryResultNext >= 1) {
                            queryResultAlt = Engine.executeHelperVariant129(resolvedEntity);
                            WeakRef.clear(entityWeakRef);
                            if ((queryResultAlt & 1) != 0) break stepGuardSecond;
                            resolvedEntity.takeDamage(localDataNext);
                            break stepGuardSecond;
                        }
                    }
                    WeakRef.clear(entityWeakRef);
                }
                workItemAux = workItemAux + 8;
            } while (workItemExtra != workItemAux);
            if (resolvedEntity != 0) {
                workItem = localDataEighth;
                if (workItem != resolvedEntity) {
                    workItemAlt = workItem;
                    do {
                        workItemAlt = workItemAlt - 24;
                        if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 8));
                        }
                        workItem = workItemAlt;
                    } while (resolvedEntity != workItem);
                    result = localDataSeventh;
                } else {
                    result = resolvedEntity;
                }
                Memory.release(result);
            }
        }
        result = localDataFifth;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataExtra;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataAux;
        if (result != 0) {
            Memory.release(result);
        }
        result = localDataSixth;
        if (result != 0) {
            localData = result;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(GridItemSpeakerZomboss.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemSpeakerZomboss.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(GridItemSpeakerZomboss.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 784, rtClassNext);
                rtClassAlt = GridItemBreakableTargetProps.getStaticClass();
                rtClassNext.initializeRtClass("GridItemSpeakerProps", rtClassAlt, GridItemSpeakerProps.createInstance);
                GridItemSpeakerZomboss.registerReflection();
                workItem = Memory.readInt64(workItemAux, 784);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "GridItemSpeakerZombossProps", workItem, GridItemSpeakerZombossProps.createInstance);
            GridItemSpeakerZombossProps.registerReflection();
            result = Memory.readInt64(GridItemSpeakerZomboss.staticDescriptorPrimary);
        }
        return result;
    }

    static getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(GridItemSpeakerZomboss.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(GridItemSpeakerZomboss.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(GridItemSpeakerZomboss.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 792, rtClassNext);
                rtClassAlt = GridItemBreakableTarget.getStaticClass();
                rtClassNext.initializeRtClass("GridItemSpeaker", rtClassAlt, GridItemSpeaker.createInstance);
                GridItemSpeakerZomboss.registerReflectionVariant2();
                workItem = Memory.readInt64(workItemAux, 792);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "GridItemSpeakerZomboss", workItem, GridItemSpeakerZomboss.createInstance);
            GridItemSpeakerZomboss.registerReflectionVariant3();
            result = Memory.readInt64(GridItemSpeakerZomboss.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemSpeakerZomboss", 392);
        }
    }

    processZombossSpeakerShockWaveDefault() {
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRef = 0, entityWeakRefNext = 0;
        workItem = this;
        workItemNext = Memory.readInt64(GridItemSpeakerZomboss.staticDescriptorPrimary);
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
        Engine.executeHelperVariant154(localData, localDataNext);
        let queryResult = WeakRef.fromObject();
        let queryResultNext = Engine.executeHelperVariant157(queryResult, (((localDataNext & 1) == 0) ? (localDataNext | 4) : workItemAux));
        localDataAlt = queryResultNext;
        let queryResultAlt = WeakRef.fromObject();
        WeakRef.notEquals(queryResultAlt, queryResultNext);
        let queryResultAux = WeakRef.fromObject();
        let queryResultExtra = WeakRef.equals(queryResultAux, queryResultNext);
        localDataAux = queryResultExtra;
        GridItemSpeakerZomboss.processDusklobberFlowerLogic(workItemNext, 24, localDataAlt, entityWeakRef);
        let queryResultFifth = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultFifth, localDataAlt);
        localDataAux = GridItemSpeakerZomboss.staticDescriptorSecondary;
        let queryResultSixth = this.getGridItemSpeakerZombossProps();
        let queryResultSeventh = this.getGridItemSpeakerZombossProps();
        let board = Board.getCurrent();
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRef);
        let targetX = Board.spawnProjectileByType(board, entityWeakRefNext, 0, (this.positionX + Memory.readFloat32(queryResultSixth, 476)), ((this.positionY - this.positionZ) + Memory.readFloat32(queryResultSeventh, 480)), 0.0);
        WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(targetX, 36, 3);
        let queryResultEighth = WeakRef.clear(entityWeakRef);
        return queryResultEighth;
    }

    static getGridItemSpeakerZombossProps(gridItem) {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 296);
        if (resolvedEntity != 0) {
            rtClass = GridItemSpeakerZomboss.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

}
