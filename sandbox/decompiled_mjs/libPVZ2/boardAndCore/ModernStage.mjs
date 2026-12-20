/**
 * ModernStage extends StageModule
 * Hierarchy: ModernStage -> StageModule -> LevelModule -> GameObject -> RtObject
 */
"use strict";

export class ModernStage extends StageModule {
    constructor() {
        super();
        this.renderBackground = null;
        this.jam = "";
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!ModernStage._cachedRtClass) {
            ModernStage._cachedRtClass = RtClass.create("ModernStage", StageModule.getStaticClass());
            ModernStage.registerReflection();
        }
        return ModernStage._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ModernStage.ClassDescriptor;
        if ((this.jam & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ModernStage.ClassDescriptor;
        if ((this.jam & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStep() {
        let localData = 0, localDataNext = 0;
        super.handleVirtualGameObjectStep();
        localDataNext = Sexy_Delegate1_Zombie.ClassDescriptor;
        Memory.writeBlock128(localData, simd_insert_u64(0.0, 0, ModernStage.staticDescriptorPrimary));
        let queryResult = MessageRouter.registerListener(engine.messageRouter, EngineGlobals.staticSlot68, localDataNext);
        return queryResult;
    }

    drawModuleForeground() {
        let queryResult = 0;
        let resolvedEntity = 0;
        super.drawModuleForeground();
        this.renderBackground = 1;
        let board = Board.getCurrent();
        resolvedEntity = WeakRef.resolve(board + 984);
        if ((Memory.readUint8(resolvedEntity, 437)) != 0) {
            Engine.executeHelperVariant615();
            Engine.executeHelperVariant616();
            queryResult = ModernStage.processFrontLawnStageStepTertiary();
            this.renderBackground = (~queryResult) & 1;
        }
        let queryResultNext = this.processModernStageStep();
        return queryResultNext;
    }

    handleVirtualModernStageStep(target) {
        let targetX = 0, targetXNext = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0, queryResultFifth = 0, queryResultSixth = 0;
        let queryResultSeventh = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = super.handleVirtualStageModuleStepFourth();
        result = queryResult;
        if (this.renderBackground != 0) {
            targetX = simd_pack_f32x2((Memory.readFloat32(target, 16) / target.positionX), (Memory.readFloat32(target, 20) / target.positionY));
            Memory.writeFloat32(target, 16, (Memory.readFloat32(target, 16) / target.positionX));
            Memory.writeFloat32(target, 20, (Memory.readFloat32(target, 20) / target.positionY));
            targetXNext = ObjectIdManager.getInstance(targetX, target.positionX);
            RtObjectIdMgr.getInstance(ModernStage.staticDescriptorPrimary, entityWeakRefNext);
            ObjectIdManager.lookupHandle(targetXNext, entityWeakRefNext, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            workItem = targetXNext;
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
                queryResultExtra = Engine.executeHelperVariant765();
                isMatchNext = workItem.isInstanceOf(queryResultExtra);
                workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
            }
            WeakRef.clear(entityWeakRefNext);
            queryResultFifth = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 182);
            queryResultSixth = Coords.scaleIntToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 157);
            queryResultSeventh = Engine.executeHelperVariant802(target, workItem, queryResultFifth, queryResultSixth);
            result = queryResultSeventh;
        }
        return result;
    }

    static processFrontLawnStageStep(zombie) {
        let result = 0, timeMgr = 0;
        Memory.writeInt64(ModernStage.staticDescriptorPrimary, zombie);
        Memory.writeInt64(zombie, LevelOfTheDaySystem.ClassDescriptor);
        result = zombie;
        timeMgr = TimeManager.getInstance();
        Memory.writeInt64(zombie, 8, timeMgr);
        Memory.writeInt64(zombie, 16, 0);
        return result;
    }

    static processFuturetease(outResult) {
        let queryResultAlt = 0, computedMetricFifth = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, skipSectionEighth = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false;
        let computedMetric = 0, queryResult = 0, targetX = 0, queryResultNext = 0, workItem = 0, allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricAlt = 0;
        let computedMetricAux = 0.0;
        let localData = 0;
        result = Memory.readInt64(ModernStage.staticDescriptorPrimary);
        workItemAlt = outResult;
        if (result == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            result = Memory.readInt64(computedMetricAlt, 4008);
        }
        let computedMetricExtra = result.destroy();
        result = computedMetricExtra;
        shouldJumpThird = false;
        shouldJumpSeventh = false;
        shouldJumpStep13 = false;
        enterBranchStep18 = false;
        while (true) {
            if (enterBranchStep18 || ((result & 1) != 0)) {
                enterBranchStep19 = Boolean(enterBranchStep18);
                if (!enterBranchStep19) {
                    result = Memory.readInt64(computedMetricAlt, 4008);
                    if (result == 0) {
                        Memory.allocate(232);
                        Engine.executeHelperVariant309();
                        result = Memory.readInt64(computedMetricAlt, 4008);
                    }
                    computedMetric = result.destroyAndFree();
                    shouldJumpSecond = false;
                    shouldJumpSixth = false;
                    stepGuard: {
                        shouldJumpFirst = false;
                        shouldJumpFifth = false;
                        if (computedMetric != 0) {
                            queryResult = LevelOfTheDayModule.processLevelOfTheDayModuleStepFifth();
                            queryResultAlt = Engine.executeHelperVariant446(queryResult, queryResult);
                            localData = 0;
                            workItemAux = queryResultAlt;
                            if (workItemAux == 0) break stepGuard;
                            if (workItemAux.maxBaseHealth == workItemAux.velocityZ) break stepGuard;
                            targetX = Engine.executeHelperVariant407(workItemAux.positionX);
                            computedMetricFifth = Engine.executeHelperVariant449(targetX, workItemAux.velocityZ, targetX, localData);
                            result = computedMetricFifth;
                            workItemAux = computedMetricFifth;
                            if (result == 0) break stepGuard;
                            computedMetricNext = workItemAux.renderScale;
                            computedMetricAlt = workItemAux + 88;
                            if ((computedMetricNext & 1) != 0) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if ((computedMetricNext >> 1) != 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                        } else {
                            localData = 0;
                        }
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    shouldJumpStep12 = false;
                }
                if (enterBranchStep19 || (!shouldJumpSeventh)) {
                    enterBranchStep20 = Boolean(enterBranchStep19);
                    if (!enterBranchStep20) {
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        shouldJumpStep11 = false;
                    }
                    if (enterBranchStep20 || (!shouldJumpThird)) {
                        enterBranchStep18 = false;
                        queryResultNext = Engine.executeHelperVariant445();
                        result = queryResultNext;
                        computedMetricAlt = queryResultNext;
                        shouldJumpStep10 = false;
                        if (result != 0) {
                            workItem = (((computedMetricAlt.gridCol) & 1) == 0) ? ((computedMetricAlt.gridCol) >> 1) : Memory.readInt64((computedMetricAlt + 40) + 8);
                            computedMetricNext = computedMetricAlt.gridCol;
                            workItemAux = computedMetricAlt + 40;
                            if (workItem == 11) {
                                queryResultAux = Memory.compare(((((computedMetricNext) & 1) != 0) ? computedMetricAlt.velocityX : (workItemAux + 1)), "futuretease", 11);
                                result = queryResultAux;
                                if (result == 0) {
                                    Memory.writeInt64(outResult, 0);
                                    Memory.writeInt64(outResult, 8, 0);
                                    Memory.writeInt64(outResult, 16, 0);
                                    return result;
                                }
                            }
                            Memory.writeInt64(outResult, 8, 0);
                            Memory.writeInt64(outResult, 16, 0);
                            Memory.writeInt64(outResult, 0);
                            if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                Memory.writeInt64(outResult, 16, Memory.readInt64(workItemAux, 16));
                                computedMetricAux = Memory.readBlock128(workItemAux);
                                Memory.writeBlock128(outResult, computedMetricAux);
                                return result;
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
                    shouldJumpStep13 = true;
                }
            }
            if (!shouldJumpStep13) {
                skipSectionEighth = Boolean(shouldJumpSeventh);
                if (!skipSectionEighth) {
                    skipSectionFourth = Boolean(shouldJumpThird);
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        Memory.writeInt64(outResult, 0);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        Memory.writeInt64(outResult, 8, 0);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        Memory.writeInt64(outResult, 16, 0);
                    }
                }
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        return result;
                    }
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFourth) {
                    workItemAux = computedMetricAlt.prevPositionX;
                }
            }
            if (!skipSectionEighth) {
                if (!skipSectionFourth) {
                    if (workItemAux < -16) {
                        computedMetricAlt = computedMetricAlt.velocityX;
                        if (workItemAux < 23) {
                            Memory.writeUint8(outResult, (workItemAux << 1));
                            workItemAlt = outResult + 1;
                            if (workItemAux != 0) {
                                queryResultExtra = Memory.copy(workItemAlt, computedMetricAlt, workItemAux);
                                result = queryResultExtra;
                                Memory.writeUint8(workItemAlt + workItemAux, 0);
                                return result;
                            }
                            Memory.writeUint8(workItemAlt + workItemAux, 0);
                            return result;
                        }
                        allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                        Memory.writeInt64(outResult, 8, workItemAux);
                        Memory.writeInt64(outResult, 16, allocatedBuffer);
                        Memory.writeInt64(outResult, (((workItemAux + 16) & 18446744073709551600) | 1));
                        workItemAlt = allocatedBuffer;
                        queryResultExtra = Memory.copy(workItemAlt, computedMetricAlt, workItemAux);
                        result = queryResultExtra;
                        Memory.writeUint8(workItemAlt + workItemAux, 0);
                        return result;
                    }
                }
            }
            shouldJumpStep17 = false;
            repeatStep9: while (true) {
                if (!skipSectionEighth) {
                    if (!skipSectionFourth) {
                        RuntimeError.throwLengthError(outResult);
                    }
                }
                skipSectionEighth = false;
                shouldJumpStep14 = false;
                if (!skipSectionFourth) {
                    if (workItemAux.facingDirection == 0) {
                        shouldJumpStep14 = true;
                    }
                }
                if (shouldJumpStep14) {
                    shouldJumpStep17 = true;
                    break;
                }
                skipSectionFourth = false;
                workItemNext = (((computedMetricNext) & 1) == 0) ? (computedMetricNext >> 1) : workItemAux.facingDirection;
                shouldJumpStep16 = false;
                stepGuardSecond: {
                    shouldJumpStep15 = false;
                    if (workItemNext != 11) {
                        if (workItemNext != 4) break stepGuardSecond;
                        if ((Memory.readInt32((((computedMetricNext) & 1) != 0) ? Memory.readInt64(workItemAux, 104) : (computedMetricAlt + 1))) != StringUtils.packAscii("none")) break stepGuardSecond;
                        shouldJumpStep15 = true;
                    }
                    if (shouldJumpStep15) {
                        shouldJumpStep16 = true;
                    }
                    if (!shouldJumpStep16) {
                        queryResultFifth = Memory.compare(((((computedMetricNext) & 1) != 0) ? Memory.readInt64(workItemAux, 104) : (computedMetricAlt + 1)), "futuretease", 11);
                        result = queryResultFifth;
                        if (result == 0) {
                            shouldJumpStep16 = true;
                        }
                    }
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                    break;
                }
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                Memory.writeInt64(outResult, 0);
                if (((Memory.readUint8(computedMetricAlt)) & 1) == 0) {
                    Memory.writeInt64(outResult, 16, Memory.readInt64(computedMetricAlt, 16));
                    computedMetricAux = Memory.readBlock128(computedMetricAlt);
                    Memory.writeBlock128(outResult, computedMetricAux);
                    return result;
                }
                computedMetricAlt = workItemAux.facingDirection;
                if (computedMetricAlt < -16) {
                    workItemAux = Memory.readInt64(workItemAux, 104);
                    if (computedMetricAlt < 23) {
                        Memory.writeUint8(outResult, (computedMetricAlt << 1));
                        workItemAlt = outResult + 1;
                        if (computedMetricAlt != 0) {
                            queryResultSixth = Memory.copy(workItemAlt, workItemAux, computedMetricAlt);
                            result = queryResultSixth;
                            Memory.writeUint8(workItemAlt + computedMetricAlt, 0);
                            return result;
                        }
                        Memory.writeUint8(workItemAlt + computedMetricAlt, 0);
                        return result;
                    }
                    allocatedBufferNext = Memory.allocate((computedMetricAlt + 16) & 18446744073709551600);
                    Memory.writeInt64(outResult, 8, computedMetricAlt);
                    Memory.writeInt64(outResult, 16, allocatedBufferNext);
                    Memory.writeInt64(outResult, (((computedMetricAlt + 16) & 18446744073709551600) | 1));
                    workItemAlt = allocatedBufferNext;
                    queryResultSixth = Memory.copy(workItemAlt, workItemAux, computedMetricAlt);
                    result = queryResultSixth;
                    Memory.writeUint8(workItemAlt + computedMetricAlt, 0);
                    return result;
                }
                continue repeatStep9;
                break;
            }
            if (shouldJumpStep17) {
                enterBranchStep18 = true;
                continue;
            }
            break;
        }
    }

    static processFrontLawnStageStepSecondary(target) {
        let workItemEighth = 0, workItemNinth = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetric = 0, workItemAux = 0, workItemExtra = 0, healthThreshold = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let queryResult = Engine.executeHelperVariant445();
        result = queryResult;
        workItemExtra = target;
        if (result != 0) {
            computedMetric = result.velocityZ;
            healthThreshold = result.maxBaseHealth;
            if (computedMetric != healthThreshold) {
                workItemEighth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                workItemAux = workItemEighth;
                workItemExtra = (((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
                workItemFifth = Memory.readUint8(target);
                workItemSixth = target + 1;
                workItemSeventh = -((Memory.readUint8(target)) >> 1);
                do {
                    workItemNinth = (((computedMetric.positionZ) & 1) == 0) ? ((computedMetric.positionZ) >> 1) : Memory.readInt64((computedMetric + 32) + 8);
                    workItemNext = computedMetric + 32;
                    workItemAlt = computedMetric.positionZ;
                    stepGuard: {
                        if (workItemAux == workItemNinth) {
                            workItem = (((workItemAlt) & 1) != 0) ? computedMetric.prevPositionX : (workItemNext + 1);
                            if (((workItemFifth) & 1) == 0) {
                                if (workItemAux == 0) {
                                    return computedMetric;
                                }
                                workItemNext = workItemSeventh;
                                workItemAlt = workItemSixth;
                                do {
                                    if ((Memory.readUint8(workItemAlt)) != (Memory.readUint8(workItem))) break stepGuard;
                                    workItem = workItem + 1;
                                    workItemNext = workItemNext + 1;
                                    workItemAlt = workItemAlt + 1;
                                } while (workItemNext != 0);
                                return computedMetric;
                            }
                            if (workItemAux == 0) return computedMetric;
                            queryResultNext = Memory.compare(workItemExtra, workItem, workItemAux);
                            if (queryResultNext == 0) return computedMetric;
                        }
                    }
                    computedMetric = computedMetric + 1040;
                } while (computedMetric != healthThreshold);
            }
        }
        return 0;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ModernStage", 192);
        }
    }

    processModernStageStep() {
        let resolvedEntityNext = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, queryResultAux = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0;
        StringUtils.assign(this.jam, ModernStage.staticDescriptorPrimary, 0);
        let queryResult = ModernStage.processModernStageStepSecondary();
        result = queryResult;
        workItemNext = this.jam;
        if (result != 0) {
            resolvedEntityNext = WeakRef.resolve(result + 128);
            workItemAux = result;
            result = resolvedEntityNext;
            workItemAlt = workItemAux + 128;
            if ((result & 1) != 0) {
                resolvedEntity = WeakRef.resolve(workItemAlt);
                result = queryResultNext;
                if (resolvedEntity != 0) {
                    resolvedEntity = WeakRef.resolve(workItemAlt);
                    result = queryResultAlt;
                    workItem = workItemAlt + 152;
                    if (workItemNext != workItem) {
                        workItemExtra = (((Memory.readUint8(workItemAlt, 152)) & 1) != 0) ? Memory.readInt64(workItemAlt, 168) : (workItem + 1);
                        workItemFifth = (((Memory.readUint8(workItemAlt, 152)) & 1) == 0) ? ((Memory.readUint8(workItemAlt, 152)) >> 1) : Memory.readInt64(workItemAlt, 160);
                        queryResultAux = StringUtils.assign(workItemNext, workItemExtra, workItemFifth);
                        result = queryResultAux;
                    }
                }
            }
        }
        return result;
    }

    static processModernStageStepSecondary() {
        let boardNext = 0, queryResult = 0;
        let resolvedEntity = 0;
        let board = Board.getCurrent();
        if (board != 0) {
            boardNext = Board.getCurrent();
            resolvedEntity = WeakRef.resolve(boardNext + 984);
            queryResult = ModernStage.getWaveManagerModuleProperties(resolvedEntity);
            return queryResult;
        }
        return 0;
    }

    static getWaveManagerModuleProperties(zombie) {
        let queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false;
        let rtClass = 0, isMatch = 0, queryResult = 0, isMatchNext = 0, queryResultNext = 0, rtClassNext = 0, isMatchAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0;
        workItem = Memory.readInt64(zombie, 160);
        if (Memory.readInt64(zombie, 168) == workItem) {
            return 0;
        }
        workItemAlt = 0;
        workItemAux = 0;
        shouldJumpThird = false;
        shouldJumpSeventh = false;
        enterBranchStep9 = false;
        enterBranchStep10 = false;
        while (true) {
            while (enterBranchStep10 || true) {
                enterBranchStep11 = Boolean(enterBranchStep10);
                do {
                    if (!enterBranchStep11) {
                        if (!enterBranchStep9) {
                            resolvedEntity = WeakRef.resolve(workItem + workItemAlt);
                            shouldJumpSecond = false;
                            shouldJumpSixth = false;
                            if (resolvedEntity != 0) {
                                rtClass = WaveManagerModuleProperties.getStaticClass();
                                isMatch = resolvedEntity.isInstanceOf(rtClass);
                                shouldJumpFirst = false;
                                shouldJumpFifth = false;
                                if ((isMatch & 1) != 0) {
                                    queryResult = ObjectIdManager.getInstance();
                                    ObjectIdManager.lookupHandle(queryResult, localData, entityWeakRef);
                                    isMatchNext = WeakRef.isNull(entityWeakRef);
                                    workItemNext = queryResult;
                                    if ((isMatchNext & 1) != 0) {
                                        shouldJumpFifth = true;
                                    }
                                    if (!shouldJumpFifth) {
                                        queryResultNext = WeakRef.getTableId(entityWeakRef);
                                        queryResultAlt = ObjectIdManager.getTable(workItemNext, queryResultNext);
                                        result = queryResultAlt;
                                        if (result == 0) {
                                            shouldJumpFifth = true;
                                        }
                                        if (!shouldJumpFifth) {
                                            queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                                            workItemNext = queryResultAux;
                                            shouldJumpFirst = true;
                                        }
                                    }
                                }
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                                if (!shouldJumpSixth) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                                break;
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                                break;
                            }
                            resolvedEntity = 1;
                        }
                    }
                    enterBranchStep10 = false;
                    enterBranchStep9 = false;
                    if (((resolvedEntity) & 1) == 0) return workItemNext;
                    workItem = Memory.readInt64(zombie, 160);
                    workItemAlt = workItemAlt + 8;
                    workItemAux = workItemAux + 1;
                } while (((Memory.readInt64(zombie, 168) - workItem) >> 3) > workItemAux);
                if (!shouldJumpSeventh) {
                    skipSectionFourth = Boolean(shouldJumpThird);
                    if (!skipSectionFourth) {
                        workItemNext = 0;
                    }
                    if (!skipSectionFourth) {
                        return workItemNext;
                    }
                }
                if (!skipSectionFourth) {
                    workItemNext = 0;
                }
                skipSectionFourth = false;
                WeakRef.clear(entityWeakRef);
                shouldJumpEighth = false;
                if (workItemNext != 0) {
                    rtClassNext = WaveManagerModuleProperties.getStaticClass();
                    isMatchAlt = workItemNext.isInstanceOf(rtClassNext);
                    workItemNext = ((isMatchAlt & 1) != 0) ? workItemNext : 0;
                    resolvedEntity = 0;
                    shouldJumpEighth = true;
                }
                if (shouldJumpEighth) {
                    enterBranchStep9 = true;
                    continue;
                }
                break;
            }
            resolvedEntity = 0;
            enterBranchStep10 = true; continue;
            break;
        }
    }

    static processFrontLawnStageStepTertiary() {
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false;
        let queryResult = 0;
        let result = 0, computedMetric = 0;
        let queryResultNext = Engine.executeHelperVariant527();
        result = queryResultNext;
        shouldJumpFirst = false;
        enterBranchSecond = false;
        while (true) {
            if (enterBranchSecond || (result != 0)) {
                enterBranchThird = Boolean(enterBranchSecond);
                if (!enterBranchThird) {
                    computedMetric = Memory.readUint8(result, 240);
                    if ((computedMetric & 1) != 0) {
                        shouldJumpFirst = true;
                    }
                }
                if (enterBranchThird || (!shouldJumpFirst)) {
                    if (!enterBranchThird) {
                        if ((computedMetric >> 1) == 0) {
                            return 0;
                        }
                    }
                    enterBranchSecond = false;
                    computedMetric = result.gridCellX;
                    if ((computedMetric & 1) != 0) {
                        if (result.gridItemTypeRef != 0) {
                            queryResult = Engine.executeHelperVariant161(Memory.readInt64((Memory.readInt64(engine.app)) + 1992));
                            return queryResult != 0;
                        }
                        return 0;
                    }
                    if ((computedMetric >> 1) == 0) {
                        return 0;
                    }
                    queryResult = Engine.executeHelperVariant161(Memory.readInt64((Memory.readInt64(engine.app)) + 1992));
                    result = queryResult != 0;
                }
            }
            if (!shouldJumpFirst) {
                return result;
            }
            if (Memory.readInt64(result, 248) != 0) {
                enterBranchSecond = true;
                continue;
            }
            break;
        }
        return 0;
        if (result.gridItemTypeRef != 0) {
            queryResult = Engine.executeHelperVariant161(Memory.readInt64((Memory.readInt64(engine.app)) + 1992));
            return queryResult != 0;
        }
        return 0;
    }

}
