/**
 * ZombossRiftBattleModule extends ZombossBattleModule
 * Hierarchy: ZombossRiftBattleModule -> ZombossBattleModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class ZombossRiftBattleModule extends ZombossBattleModule {
    constructor() {
        super();
        this.zombossPhaseReached = 0;
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ZombossRiftBattleModule._cachedRtClass) {
            ZombossRiftBattleModule._cachedRtClass = RtClass.create("ZombossRiftBattleModule", ZombossBattleModule.getStaticClass());
            ZombossRiftBattleModule.registerReflection();
        }
        return ZombossRiftBattleModule._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        this.classDescriptor = ZombossBattleModule.ClassDescriptor;
        if ((this.lastZombossMusicEventSent & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        WeakRef.clear(this.currentZombossMech);
        this.classDescriptor = LevelModule.ClassDescriptor;
        WeakRef.clear(this.propertySheetPtr);
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetricNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, computedMetricAlt = 0, localDataSlot14 = 0, computedMetricAux = 0;
        super.handleVirtualGameObjectStep();
        localDataNext = this;
        localDataAlt = 1;
        Memory.writeBlock128(localDataSlot12 + 104, simd_insert_u64(0.0, 0, ZombossRiftBattleModule.staticDescriptorPrimary));
        computedMetricAux = Sexy_Delegate0.ClassDescriptor;
        localDataAux = ZombossRiftBattleModule.staticDescriptorSecondary;
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot139, computedMetricAux);
        localDataNext = this;
        localDataAlt = 1;
        Memory.writeBlock128(localDataSlot12 + 104, simd_insert_u64(0.0, 0, ZombossRiftBattleModule.staticDescriptorTertiary));
        computedMetricAux = Sexy_Delegate2_int_int.ClassDescriptor;
        localDataAux = ZombossRiftBattleModule.staticDescriptorFourth;
        MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot192, computedMetricAux);
        let queryResult = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSlot12 + 56, simd_insert_u64(0.0, 0, ZombossRiftBattleModule.staticDescriptorFifth));
        computedMetricAlt = Sexy_Delegate0.ClassDescriptor;
        localDataSlot14 = ZombossRiftBattleModule.staticDescriptorSecondary;
        result = queryResult;
        computedMetric = Sexy_Delegate0.ClassDescriptor;
        workItem = Memory.readInt64(queryResult, 232);
        workItemNext = localDataSlot12;
        workItemAlt = engine.messageRouter;
        computedMetricNext = Sexy_Delegate0.ClassDescriptor;
        if (Memory.readInt64(result, 232) != Memory.readInt64(result, 240)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((computedMetricAlt + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(computedMetricAlt + 8));
            Memory.writeInt64(workItem, 40, localDataSlot14);
            Memory.writeInt64(result, 232, (Memory.readInt64(result, 232) + 48));
        } else {
            Engine.executeHelperVariant45((result + 224), computedMetricAlt);
        }
        let queryResultNext = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(workItemNext + 8, simd_insert_u64(0.0, 0, ZombossRiftBattleModule.staticDescriptorEntry6));
        localDataSlot12 = computedMetricNext + 16;
        result = queryResultNext;
        computedMetric = computedMetricNext + 16;
        workItem = Memory.readInt64(queryResultNext, 296);
        if (result.gridItemPropsRef != result.hasCustomAnimRig) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataSlot12 + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataSlot12 + 8));
            Memory.writeInt64(workItem, 40, localDataSlot13);
            Memory.writeInt64(result, 296, (result.gridItemPropsRef + 48));
        } else {
            Engine.executeHelperVariant45((result + 288), localDataSlot12);
        }
        let queryResultAlt = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataNinth, simd_insert_u64(0.0, 0, ZombossRiftBattleModule.staticDescriptorEntry7));
        localDataEighth = computedMetricNext + 16;
        result = queryResultAlt;
        computedMetric = computedMetricNext + 16;
        workItem = Memory.readInt64(queryResultAlt, 264);
        if (result.gridCellX != result.gridItemTypeRef) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataEighth + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataEighth + 8));
            Memory.writeInt64(workItem, 40, localDataSlot11);
            Memory.writeInt64(result, 264, (result.gridCellX + 48));
        } else {
            Engine.executeHelperVariant45((result + 256), localDataEighth);
        }
        let queryResultAux = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, ZombossRiftBattleModule.staticDescriptorEntry8));
        localDataFifth = computedMetricNext + 16;
        result = queryResultAux;
        computedMetric = computedMetricNext + 16;
        workItem = Memory.readInt64(queryResultAux, 360);
        if (Memory.readInt64(result, 360) != Memory.readInt64(result, 368)) {
            Memory.writeInt64(workItem, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(workItem + 20, Memory.readBlock128((localDataFifth + 8) + 12));
            Memory.writeInt64(workItem, computedMetric);
            Memory.writeBlock128(workItem + 8, Memory.readBlock128(localDataFifth + 8));
            Memory.writeInt64(workItem, 40, localDataSeventh);
            Memory.writeInt64(result, 360, (Memory.readInt64(result, 360) + 48));
        } else {
            Engine.executeHelperVariant45((result + 352), localDataFifth);
        }
        let queryResultExtra = Engine.executeHelperVariant481(this);
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ZombossRiftBattleModule.staticDescriptorEntry9));
        localDataTenth = Sexy_Delegate0wRet_bool.ClassDescriptor;
        localDataExtra = ZombossRiftBattleModule.staticDescriptorEntry10;
        result = queryResultExtra;
        computedMetric = Memory.readInt64(queryResultExtra, 616);
        workItem = Sexy_Delegate0wRet_bool.ClassDescriptor;
        if (Memory.readInt64(result, 616) != Memory.readInt64(result, 624)) {
            Memory.writeInt64(computedMetric, Sexy_DelegateBase.ClassDescriptor);
            Memory.writeBlock128(computedMetric + 20, Memory.readBlock128((localDataTenth + 8) + 12));
            Memory.writeInt64(computedMetric, workItem);
            Memory.writeBlock128(computedMetric + 8, Memory.readBlock128(localDataTenth + 8));
            Memory.writeInt64(computedMetric, 40, localDataExtra);
            Memory.writeInt64(result, 616, (Memory.readInt64(result, 616) + 48));
        } else {
            Engine.executeHelperVariant63((result + 608), localDataTenth);
        }
        localDataAlt = 1;
        localDataNext = this;
        Memory.writeBlock128(workItemNext + 104, simd_insert_u64(0.0, 0, ZombossRiftBattleModule.staticDescriptorEntry11));
        computedMetricAux = Sexy_Delegate1_ProfileUtils_ChallengeStatusHolder.ClassDescriptor;
        localDataAux = ZombossRiftBattleModule.staticDescriptorEntry12;
        let queryResultFifth = MessageRouter.registerListener(Memory.readInt64(workItemAlt), EngineGlobals.staticSlot145, computedMetricAux);
        return queryResultFifth;
    }

    onFlagWaveTriggered() {
        ZombossBattleModule.prototype.onFlagWaveTriggered.call();
        return ZombossRiftBattleModule.processZombossRiftBattleModuleStep();
    }

    static processBoardStepVariant17() {
        let boardNext = 0, queryResult = 0;
        let resolvedEntity = 0;
        let board = Board.getCurrent();
        if (board != 0) {
            boardNext = Board.getCurrent();
            resolvedEntity = WeakRef.resolve(boardNext + 984);
            queryResult = ZombossRiftBattleModule.getZombossRiftBattleModuleProperties(resolvedEntity);
            resolvedEntity = queryResult;
            return (resolvedEntity) & 1;
        }
        resolvedEntity = 0;
        return (resolvedEntity) & 1;
    }

    static processZombossRiftBattleModuleStep() {
        let queryResultSixth = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let queryResult = 0, board = 0, queryResultNext = 0, boardNext = 0, allocatedBuffer = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        Engine.executeHelperVariant212();
        let queryResultFifth = Engine.executeHelperVariant546();
        result = queryResultFifth;
        workItemNext = queryResultFifth;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpSixth = false;
            if (result != 0) {
                queryResult = Engine.executeHelperVariant635();
                queryResultSixth = Engine.executeHelperVariant636(queryResult, workItemNext);
                result = queryResultSixth;
                workItemNext = queryResultSixth;
                shouldJumpFifth = false;
                if (result != 0) {
                    board = Board.getCurrent();
                    result = board;
                    shouldJumpFourth = false;
                    if (result != 0) {
                        queryResultNext = ZombossRiftBattleModule.processBoardStepVariant17();
                        result = queryResultNext;
                        shouldJumpThird = false;
                        if ((result & 1) != 0) {
                            boardNext = Board.getCurrent();
                            localDataFifth = 0;
                            localDataNext = 0;
                            localData = 0;
                            result = boardNext;
                            workItem = boardNext + 232;
                            shouldJumpSecond = false;
                            if (((Memory.readUint8(result, 232)) & 1) == 0) {
                                localDataNext = Memory.readInt64(workItem, 16);
                                Memory.writeBlock128(localData, Memory.readBlock128(workItem));
                            } else {
                                workItemAlt = Memory.readInt64(result, 240);
                                if (workItemAlt >= -16) break stepGuard;
                                workItemAux = Memory.readInt64(result, 248);
                                shouldJumpFirst = false;
                                if (workItemAlt < 23) {
                                    localData = workItemAlt << 1;
                                    workItemExtra = computedMetric | 1;
                                    if (workItemAlt != 0) {
                                        shouldJumpFirst = true;
                                    }
                                } else {
                                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                    localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                                    workItemExtra = allocatedBuffer;
                                    Memory.copy(workItemExtra, workItemAux, workItemAlt);
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                                }
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                Engine.executeHelperVariant212();
                                queryResultAlt = ZombossRiftBattleModule.processZombossRiftBattleModuleStepSecondary();
                                Sexy.rtObjectInitVtable(localDataAlt);
                                localDataAlt = RiftIncompleteMatchData.ClassDescriptor;
                                localDataExtra = 0;
                                localDataAux = 0;
                                StringUtils.assign((localDataAlt + 24), (((localData & 1) == 0) ? (computedMetric | 1) : localDataNext), (((localData & 1) == 0) ? (localData >> 1) : localDataFifth));
                                ZombossRiftBattleModule.processZombossRiftBattleModuleStepFourth(localDataAlt);
                                localDataAlt = RiftIncompleteMatchData.ClassDescriptor;
                                queryResultAux = Sexy_RtObject.prototype.destroy.call(localDataAlt);
                                result = queryResultAux;
                                if ((localData & 1) != 0) {
                                    queryResultExtra = Memory.release(localDataNext);
                                    result = queryResultExtra;
                                }
                            }
                        }
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                return result;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static getZombossRiftBattleModuleProperties(zombie) {
        let shouldJumpFirst = false;
        let rtClass = 0, isMatch = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        workItem = Memory.readInt64(zombie, 160);
        if (Memory.readInt64(zombie, 168) == workItem) {
            return 0;
        }
        workItemNext = 0;
        workItemAlt = 0;
        do {
            resolvedEntity = WeakRef.resolve(workItem + workItemNext);
            if (resolvedEntity != 0) {
                rtClass = ZombossRiftBattleModuleProperties.getStaticClass();
                isMatch = resolvedEntity.isInstanceOf(rtClass);
                resolvedEntity = isMatch & 1;
            }
            shouldJumpFirst = false;
            if ((resolvedEntity) == 0) {
                workItem = Memory.readInt64(zombie, 160);
                workItemNext = workItemNext + 8;
                workItemAlt = workItemAlt + 1;
                if (((Memory.readInt64(zombie, 168) - workItem) >> 3) > workItemAlt) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    return 0;
                }
            }
        } while (shouldJumpFirst);
        return 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossRiftBattleModule", 80);
        }
    }

    static getStaticClass() {
        if (!ZombossBattleModule._cachedRtClass) {
            ZombossBattleModule._cachedRtClass = RtClass.create("ZombossBattleModule", ZombossBattleModule.getStaticClass());
            ZombossBattleModule.registerReflection();
        }
        return ZombossBattleModule._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombossBattleModule", 72);
        }
    }

    static processZombossRiftBattleModuleStepSecondary(zombie) {
        return zombie.zombieRuntimeFlags;
    }

    static processZombossRiftBattleModuleStepTertiary(zombie, target, context, outResult) {
        let computedMetric = {};
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = Memory.readInt32(context);
        let queryResult = WeakRef.fromObject(zombie);
        WeakRef.notEquals(queryResult, (Memory.readInt32(context)));
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = WeakRef.equals(queryResultNext, (Memory.readInt32(context)));
        localDataNext = queryResultAlt;
        Engine.executeHelperVariant525(zombie, target, computedMetric, entityWeakRef);
        let queryResultAux = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultAux, localData);
        localDataNext = ZombossRiftBattleModule.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

    static processJoustGameModuleStepVariant30() {
        let queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0;
        Engine.executeHelperVariant674(localDataExtra);
        workItem = Memory.readInt64(ZombossRiftBattleModule.staticDescriptorPrimary);
        if (workItem == 0) {
            allocatedBuffer = Memory.allocate(176);
            Memory.writeInt64(workItemNext, 216, allocatedBuffer);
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
            workItem = allocatedBuffer;
            workItemNext = allocatedBuffer + 128;
        }
        Engine.executeHelperVariant523(workItem, 96, localDataExtra, 0, 0);
        localDataAlt = 0;
        localDataAux = 0;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if ((localDataExtra & 1) == 0) {
                localDataAux = localDataFifth;
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(localDataExtra));
            } else {
                if (workItem >= -16) break stepGuard;
                shouldJumpFirst = false;
                if (workItem < 23) {
                    localDataAlt = workItem << 1;
                    workItemAlt = localDataAlt | 1;
                    if (workItem != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBufferNext = Memory.allocate((workItem + 16) & 18446744073709551600);
                    localDataAlt = ((workItem + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBufferNext;
                    Memory.copy(workItemAlt, workItemNext, workItem);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemAlt + workItem, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                localData = 0;
                localDataNext = 0;
                queryResultAux = Engine.executeHelperVariant443(localDataSixth, localDataAlt, "No Vendor Id for this platform");
                result = queryResultAux;
                if ((localData & 1) == 0) {
                    if ((localDataAlt & 1) != 0) {
                        queryResult = Memory.release(localDataAux);
                        result = queryResult;
                        if ((localDataExtra & 1) != 0) {
                            queryResultNext = Memory.release(localDataFifth);
                            return queryResultNext;
                        }
                        return result;
                    }
                    if ((localDataExtra & 1) != 0) {
                        queryResultNext = Memory.release(localDataFifth);
                        result = queryResultNext;
                    }
                    return result;
                }
                queryResultAlt = Memory.release(localDataNext);
                result = queryResultAlt;
                if ((localDataAlt & 1) == 0) {
                    if ((localDataExtra & 1) != 0) {
                        queryResultNext = Memory.release(localDataFifth);
                        result = queryResultNext;
                    }
                    return result;
                }
                queryResult = Memory.release(localDataAux);
                result = queryResult;
                if ((localDataExtra & 1) != 0) {
                    queryResultNext = Memory.release(localDataFifth);
                    return queryResultNext;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(localDataAlt);
    }

    static processZombossRiftBattleModuleStepFourth(zombie) {
        let allocatedBuffer = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetric = 0, computedMetricNext = 0;
        let queryResult = Engine.executeHelperVariant673(1);
        workItemNext = Memory.readInt64(queryResult, 312);
        workItemAlt = queryResult;
        stepGuard: {
            if (workItemNext != Memory.readInt64(workItemAlt, 320)) {
                Memory.writeInt64(workItemNext, RiftIncompleteMatchData.ClassDescriptor);
                Memory.writeInt64((workItemNext + 24), 0);
                Memory.writeInt64((workItemNext + 24) + 8, 0);
                Memory.writeInt64((workItemNext + 24) + 16, 0);
                Memory.writeBlock128((workItemNext + 24) - 16, Memory.readBlock128(zombie + 8));
                workItem = zombie + 24;
                workItemAux = workItemNext + 24;
                if (((Memory.readUint8(workItem)) & 1) != 0) break stepGuard;
                Memory.writeInt64(workItemAux, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(workItemAux, Memory.readBlock128(workItem));
                Memory.writeInt32(workItemNext, 48, (zombie.prevPositionX));
                Memory.writeInt64(workItemAlt, 312, (workItemAlt.animRigRef + 56));
                return ZombossRiftBattleModule.processJoustGameModuleStepVariant30();
            }
            ZombossRiftBattleModule.processZombossRiftBattleModuleStepFifth((workItemAlt + 304), zombie);
            return ZombossRiftBattleModule.processJoustGameModuleStepVariant30();
        }
        computedMetric = zombie.positionZ;
        if (computedMetric < -16) {
            computedMetricNext = zombie.gridCol;
            if (computedMetric < 23) {
                Memory.writeUint8(workItemAux, (computedMetric << 1));
                workItemAux = workItemAux + 1;
                if (computedMetric != 0) {
                    Memory.copy(workItemAux, computedMetricNext, computedMetric);
                    Memory.writeUint8(workItemAux + computedMetric, 0);
                    Memory.writeInt32(workItemNext, 48, (zombie.prevPositionX));
                    Memory.writeInt64(workItemAlt, 312, (workItemAlt.animRigRef + 56));
                    return ZombossRiftBattleModule.processJoustGameModuleStepVariant30();
                }
                Memory.writeUint8(workItemAux + computedMetric, 0);
                Memory.writeInt32(workItemNext, 48, (zombie.prevPositionX));
                Memory.writeInt64(workItemAlt, 312, (workItemAlt.animRigRef + 56));
                return ZombossRiftBattleModule.processJoustGameModuleStepVariant30();
            }
            allocatedBuffer = Memory.allocate((computedMetric + 16) & 18446744073709551600);
            Memory.writeInt64(workItemNext, 32, computedMetric);
            Memory.writeInt64(workItemNext, 40, allocatedBuffer);
            Memory.writeInt64(workItemNext, 24, (((computedMetric + 16) & 18446744073709551600) | 1));
            workItemAux = allocatedBuffer;
            Memory.copy(workItemAux, computedMetricNext, computedMetric);
            Memory.writeUint8(workItemAux + computedMetric, 0);
            Memory.writeInt32(workItemNext, 48, (zombie.prevPositionX));
            Memory.writeInt64(workItemAlt, 312, (workItemAlt.animRigRef + 56));
            return ZombossRiftBattleModule.processJoustGameModuleStepVariant30();
        }
        RuntimeError.throwLengthError(workItemAux);
    }

    static processZombossRiftBattleModuleStepFifth(zombie, target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricAlt = 0, workItemExtra = 0, workItemFifth = 0, computedMetricAux = 0, workItemSixth = 0, computedMetricExtra = 0, workItemSeventh = 0;
        result = zombie;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 7905747460161236407) + 1;
        computedMetricNext = 7905747460161236407;
        workItemAux = Memory.readInt64(zombie, 8);
        workItemExtra = Memory.readInt64(zombie);
        computedMetricExtra = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 7905747460161236407;
        workItemSeventh = 329406144173384850;
        shouldJumpFourth = false;
        stepGuardSecond: {
            shouldJumpThird = false;
            if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) * computedMetricNext) + 1) <= workItemSeventh) {
                computedMetricNext = ((Memory.readInt64(zombie, 16) - workItemExtra) >> 3) * computedMetricNext;
                stepGuard: {
                    if (computedMetricNext <= (164703072086692424)) {
                        workItemSeventh = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                        if (workItemSeventh == 0) {
                            workItemFifth = 0;
                            break stepGuard;
                        }
                    }
                    allocatedBuffer = Memory.allocate(workItemSeventh * 56);
                    result = allocatedBuffer;
                    workItemFifth = allocatedBuffer;
                }
                Memory.writeInt64((workItemFifth + (computedMetricExtra * 56)), RiftIncompleteMatchData.ClassDescriptor);
                Memory.writeBlock128((workItemFifth + (computedMetricExtra * 56)) + 8, Memory.readBlock128(target + 8));
                Memory.writeInt64(((workItemFifth + (computedMetricExtra * 56)) + 24), 0);
                Memory.writeInt64((workItemFifth + (computedMetricExtra * 56)) + 32, 0);
                Memory.writeInt64((workItemFifth + (computedMetricExtra * 56)) + 40, 0);
                computedMetric = target + 24;
                workItem = 56;
                computedMetricAlt = workItemFifth + (computedMetricExtra * 56);
                computedMetricAux = (workItemFifth + (computedMetricExtra * 56)) + 24;
                workItemSixth = RiftIncompleteMatchData.ClassDescriptor;
                shouldJumpSecond = false;
                if (((Memory.readUint8(computedMetric)) & 1) == 0) {
                    Memory.writeInt64(computedMetricAux, 16, Memory.readInt64(computedMetric, 16));
                    Memory.writeBlock128(computedMetricAux, Memory.readBlock128(computedMetric));
                } else {
                    workItemAux = target.positionZ;
                    if (workItemAux >= -16) break stepGuardSecond;
                    workItemExtra = target.gridCol;
                    shouldJumpFirst = false;
                    if (workItemAux < 23) {
                        Memory.writeUint8(computedMetricAux, (workItemAux << 1));
                        computedMetricAux = computedMetricAux + 1;
                        if (workItemAux != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                        Memory.writeInt64((workItemFifth + (computedMetricExtra * 56)) + 32, workItemAux);
                        Memory.writeInt64((workItemFifth + (computedMetricExtra * 56)) + 40, allocatedBufferNext);
                        Memory.writeInt64(computedMetricAux, (((workItemAux + 16) & 18446744073709551600) | 1));
                        computedMetricAux = allocatedBufferNext;
                        workItemSixth = RiftIncompleteMatchData.ClassDescriptor;
                        queryResultNext = Memory.copy(computedMetricAux, workItemExtra, workItemAux);
                        result = queryResultNext;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(computedMetricAux + workItemAux, 0);
                        workItem = 56;
                        workItemAux = Memory.readInt64(zombie, 8);
                        workItemExtra = Memory.readInt64(zombie);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.writeInt32((workItemFifth + (computedMetricExtra * 56)) + 48, (target.prevPositionX));
                    computedMetric = workItemFifth + (workItemSeventh * workItem);
                    computedMetricNext = computedMetricAlt + 56;
                    if (workItemAux != workItemExtra) {
                        workItem = 0;
                        workItemNext = workItemExtra - workItemAux;
                        workItemAlt = workItemSixth + 16;
                        do {
                            Memory.writeInt64((computedMetricAlt + workItem) - 56, workItemAlt);
                            Memory.writeBlock128((computedMetricAlt + workItem) - 48, Memory.readBlock128((workItemAux + workItem) - 48));
                            Memory.writeInt64((computedMetricAlt + workItem) - 16, Memory.readInt64((workItemAux + workItem) - 16));
                            Memory.writeBlock128((computedMetricAlt + workItem) - 32, Memory.readBlock128((workItemAux + workItem) - 32));
                            Memory.writeInt64((workItemAux + workItem) - 24, 0);
                            Memory.writeInt64((workItemAux + workItem) - 16, 0);
                            Memory.writeInt64((workItemAux + workItem) - 32, 0);
                            Memory.writeInt32((computedMetricAlt + workItem) - 8, (Memory.readInt32((workItemAux + workItem) - 8)));
                            workItem = workItem - 56;
                        } while (workItemNext != workItem);
                        workItemAux = Memory.readInt64(zombie, 8);
                        computedMetricAlt = computedMetricAlt + workItem;
                        workItemExtra = Memory.readInt64(zombie);
                    }
                    Memory.writeInt64(zombie, computedMetricAlt);
                    Memory.writeInt64(zombie, 8, computedMetricNext);
                    Memory.writeInt64(zombie, 16, computedMetric);
                    if (workItemAux != workItemExtra) {
                        do {
                            queryResult = (workItemAux - 56).destroy();
                            result = queryResult;
                            workItemAux = workItemAux - 56;
                        } while (workItemExtra != workItemAux);
                    }
                    if (workItemExtra != 0) {
                        return Memory.release(workItemExtra);
                    }
                    return result;
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                RuntimeError.throwLengthError(zombie);
            }
        }
        RuntimeError.throwLengthError(computedMetricAux);
    }

}
