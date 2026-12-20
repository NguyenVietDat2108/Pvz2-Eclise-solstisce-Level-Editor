/**
 * GridItemEntityTargeting extends GridItemBreakableTarget
 * Hierarchy: GridItemEntityTargeting -> GridItemBreakableTarget -> GridItemAnimation -> GridItem -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class GridItemEntityTargeting extends GridItemBreakableTarget {
    constructor() {
        super();
        this.actionInProgress = false;
        this.actionTimers = [];
        this.lastUsedAction = 0;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!GridItemEntityTargeting._cachedRtClass) {
            GridItemEntityTargeting._cachedRtClass = RtClass.create("GridItemEntityTargeting", GridItemBreakableTarget.getStaticClass());
            GridItemEntityTargeting.registerReflection();
        }
        return GridItemEntityTargeting._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = GridItemEntityTargeting.ClassDescriptor;
        this.secondaryInterface = GridItemEntityTargeting.ClassDescriptor + 656;
        result = this.actionTimers;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0;
        this.classDescriptor = GridItemEntityTargeting.ClassDescriptor;
        this.secondaryInterface = GridItemEntityTargeting.ClassDescriptor + 656;
        result = this.actionTimers;
        if (result != 0) {
            this.cachedHandle = result;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    initialize() {
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        super.initialize();
        localDataNext = 1;
        Memory.writeBlock128(localData, Memory.readBlock128(GridItemEntityTargeting.staticDescriptorPrimary));
        MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot73, localDataAlt);
        localDataNext = 1;
        Memory.writeBlock128(localData, Memory.readBlock128(GridItemEntityTargeting.staticDescriptorSecondary));
        let queryResult = MessageRouter.subscribe(engine.messageRouter, EngineGlobals.staticSlot79, localDataAlt);
        return queryResult;
    }

    update() {
        let queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, skipSectionStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, skipSectionStep21 = false, skipSectionStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false;
        let allocatedBuffer = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, queryResult = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, queryResultNext = 0, allocatedBufferAux = 0;
        let result = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, computedMetricExtra = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0;
        let computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, computedMetricSeventh = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, damageInfo = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, local_m20 = 0, local_m28 = 0, local_m38 = 0, local_m40 = 0, local_m50 = 0, local_m58 = 0, local_m68 = 0, local_m70 = 0, local_m88 = 0;
        super.update();
        let props = this.getProps();
        result = props;
        workItemSlot12 = this;
        workItemSlot13 = props;
        if (!(workItemSlot12.playingDeathAnim == 0) || !(this.actionInProgress == 0)) {
            return result;
        }
        let computedMetricEighth = ((workItemSlot13.cachedHandleSecondary - workItemSlot13.Actions) >> 6) * 14757395258967641293;
        computedMetricExtra = (this.lastUsedAction + 1) - (((this.lastUsedAction + 1) / computedMetricEighth) * computedMetricEighth);
        workItemSlot16 = 14757395258967641293;
        workItemSlot17 = 4294967296;
        workItemSlot18 = TimeMgr.ClassDescriptor;
        workItemSlot19 = this.lastUsedAction;
        stepGuardThird: {
            do {
                workItemSlot14 = Memory.readInt64(workItemSlot15, 16);
                computedMetricFifth = Memory.readFloat32(this.actionTimers + ((computedMetricExtra << 32) >> 30));
                if (workItemSlot14 == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    queryResultAlt = Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemSlot15, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, workItemSlot18);
                    result = queryResultAlt;
                    workItemSlot14 = allocatedBuffer;
                }
                if (computedMetricFifth <= workItemSlot14.entityFlags) {
                    GridItemEntityTargeting.processEntityTargetingLogicEighth(localDataSlot19, (workItemSlot13.Actions + (computedMetricExtra * 320)));
                    localDataSlot17 = 0;
                    localDataSlot18 = 0;
                    GridItemEntityTargeting.processEntityTargetingLogicFifth(localDataSlot19, this, local_m88);
                    workItemSixth = localDataNext;
                    workItemSeventh = localDataAlt - localDataNext;
                    workItemSlot14 = computedMetricExtra;
                    stepGuard: {
                        if ((localDataAlt - workItemSixth) == 0) {
                            workItemExtra = 0;
                        } else {
                            workItem = workItemSeventh;
                            workItemSeventh = workItemSeventh >> 2;
                            workItemNinth = ((workItem >> 2) > 1) ? (workItem >> 2) : (0 + 1);
                            if (((workItemSeventh > 1) ? workItemSeventh : (0 + 1)) < 8) {
                                workItemExtra = 0;
                                workItemEighth = 0;
                            } else {
                                workItemEighth = workItemNinth & 18446744073709551608;
                                workItemTenth = workItemSixth + 16;
                                workItemSlot11 = workItemNinth & 18446744073709551608;
                                computedMetricSixth = 0.0;
                                computedMetricSeventh = 0.0;
                                do {
                                    computedMetricSixth = simd_orr_16b(Memory.readBlock128(workItemTenth - 16), computedMetricSixth);
                                    computedMetricSeventh = simd_orr_16b(Memory.readBlock128(workItemTenth), computedMetricSeventh);
                                    workItemTenth = workItemTenth + 32;
                                    workItemSlot11 = workItemSlot11 - 8;
                                } while (workItemSlot11 != 0);
                                computedMetricSixth = simd_orr_16b(computedMetricSeventh, computedMetricSixth);
                                computedMetricSeventh = simd_ext_16b(computedMetricSixth, computedMetricSixth, 8);
                                computedMetricSixth = simd_orr_16b(computedMetricSixth, computedMetricSeventh);
                                workItemNext = computedMetricSixth;
                                computedMetricSixth = simd_orr_16b(computedMetricSixth, simd_splat_f32x4(simd_lane_f32(computedMetricSixth, 1)));
                                workItemExtra = BitUtils.bitCast(computedMetricSixth);
                                if (workItemNinth == workItemEighth) break stepGuard;
                            }
                            do {
                                workItemExtra = (Memory.readInt32(workItemSixth + (workItemEighth << 2))) | (workItemExtra);
                                workItemEighth = workItemEighth + 1;
                            } while (workItemSeventh > workItemEighth);
                        }
                    }
                    workItemSixth = localDataAux;
                    workItemSeventh = localDataExtra - localDataAux;
                    stepGuardSecond: {
                        if ((localDataExtra - workItemSixth) == 0) {
                            workItemFifth = 0;
                        } else {
                            workItemAlt = workItemSeventh;
                            workItemSeventh = workItemSeventh >> 2;
                            workItemNinth = ((workItemAlt >> 2) > 1) ? (workItemAlt >> 2) : (0 + 1);
                            if (((workItemSeventh > 1) ? workItemSeventh : (0 + 1)) < 8) {
                                workItemFifth = 0;
                                workItemEighth = 0;
                            } else {
                                workItemEighth = workItemNinth & 18446744073709551608;
                                workItemTenth = workItemSixth + 16;
                                workItemSlot11 = workItemNinth & 18446744073709551608;
                                computedMetricSixth = 0.0;
                                computedMetricSeventh = 0.0;
                                do {
                                    computedMetricSixth = simd_orr_16b(Memory.readBlock128(workItemTenth - 16), computedMetricSixth);
                                    computedMetricSeventh = simd_orr_16b(Memory.readBlock128(workItemTenth), computedMetricSeventh);
                                    workItemTenth = workItemTenth + 32;
                                    workItemSlot11 = workItemSlot11 - 8;
                                } while (workItemSlot11 != 0);
                                computedMetricSixth = simd_orr_16b(computedMetricSeventh, computedMetricSixth);
                                computedMetricSeventh = simd_ext_16b(computedMetricSixth, computedMetricSixth, 8);
                                computedMetricSixth = simd_orr_16b(computedMetricSixth, computedMetricSeventh);
                                workItemAux = computedMetricSixth;
                                computedMetricSixth = simd_orr_16b(computedMetricSixth, simd_splat_f32x4(simd_lane_f32(computedMetricSixth, 1)));
                                workItemFifth = BitUtils.bitCast(computedMetricSixth);
                                if (workItemNinth == workItemEighth) break stepGuardSecond;
                            }
                            do {
                                workItemFifth = (Memory.readInt32(workItemSixth + (workItemEighth << 2))) | (workItemFifth);
                                workItemEighth = workItemEighth + 1;
                            } while (workItemSeventh > workItemEighth);
                        }
                    }
                    queryResultAux = this.updateConditionTargetLifetime(localDataSlot17, workItemExtra, workItemFifth, localDataFifth, Memory.readFloat32(localDataSeventh));
                    if ((queryResultAux & 1) != 0) break stepGuardThird;
                    workItemSlot14 = local_m28;
                    if (workItemSlot14 != 0) {
                        workItemSixth = local_m20;
                        if (workItemSixth != workItemSlot14) {
                            workItemSlot19 = workItemSixth;
                            do {
                                workItemSlot19 = workItemSlot19 - 24;
                                if (((Memory.readUint8(workItemSlot19)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemSixth - 8));
                                }
                                workItemSixth = workItemSlot19;
                            } while (workItemSlot14 != workItemSixth);
                            result = local_m28;
                        } else {
                            result = workItemSlot14;
                        }
                        local_m20 = workItemSlot14;
                        Memory.release(result);
                    }
                    result = local_m40;
                    if (result != 0) {
                        local_m38 = result;
                        Memory.release(result);
                    }
                    result = local_m58;
                    if (result != 0) {
                        local_m50 = result;
                        Memory.release(result);
                    }
                    result = local_m70;
                    if (result != 0) {
                        local_m68 = result;
                        Memory.release(result);
                    }
                    result = localDataSlot17;
                    if (result != 0) {
                        localDataSlot18 = result;
                        Memory.release(result);
                    }
                    queryResult = GridItemAction.prototype.destroy.call(localDataSlot19);
                    result = queryResult;
                    workItemSlot19 = this.lastUsedAction;
                }
                computedMetric = (((computedMetricExtra << 32) + workItemSlot17) >> 32) / (((workItemSlot13.cachedHandleSecondary - workItemSlot13.Actions) >> 6) * workItemSlot16);
                computedMetricNext = ((workItemSlot19) + 1) / (((workItemSlot13.cachedHandleSecondary - workItemSlot13.Actions) >> 6) * workItemSlot16);
                computedMetricAlt = (((computedMetricExtra << 32) + workItemSlot17) >> 32) - (computedMetric * (((workItemSlot13.cachedHandleSecondary - workItemSlot13.Actions) >> 6) * workItemSlot16));
                computedMetricAux = ((workItemSlot19) + 1) - (computedMetricNext * (((workItemSlot13.cachedHandleSecondary - workItemSlot13.Actions) >> 6) * workItemSlot16));
                computedMetricExtra = computedMetricAlt;
            } while (computedMetricExtra != computedMetricAux);
            return result;
        }
        this.actionInProgress = 1;
        this.lastUsedAction = computedMetricExtra;
        workItemSlot13 = Memory.readInt64(workItemSlot15, 16);
        if (workItemSlot13 == 0) {
            allocatedBufferNext = Memory.allocate(104);
            Memory.fill(allocatedBufferNext, 0, 104);
            Memory.writeInt64(workItemSlot15, 16, allocatedBufferNext);
            Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
            workItemSlot13 = allocatedBufferNext;
        }
        this.actionTimers[workItemSlot14 ] = (workItemSlot13.entityFlags + Memory.readFloat32(localDataSixth));
        workItemSixth = localDataSlot20;
        shouldJumpSeventh = false;
        stepGuardFourth: {
            shouldJumpFirst = false;
            shouldJumpEighth = false;
            if ((((workItemSixth & 1) == 0) ? (workItemSixth >> 1) : workItemSlot13) != 0) {
                localData = 0;
                localDataSlot12 = 0;
                workItemSlot16 = Memory.readInt64(this.classDescriptor + 608);
                if (((workItemSixth) & 1) != 0) {
                    shouldJumpEighth = true;
                }
                if (!shouldJumpEighth) {
                    localDataSlot12 = Memory.readInt64((localDataSlot19 + 48) + 16);
                    Memory.writeBlock128(localData, Memory.readBlock128(localDataSlot19 + 48));
                    shouldJumpFirst = true;
                }
            }
            skipSectionStep9 = Boolean(shouldJumpEighth);
            if (!skipSectionStep9) {
                enterBranchSecond = Boolean(shouldJumpFirst);
            }
            if (!skipSectionStep9) {
                if (!enterBranchSecond) {
                    localDataSlot14 = 0;
                }
            }
            if (!skipSectionStep9) {
                if (!enterBranchSecond) {
                    localDataSlot15 = 0;
                }
            }
            if (!skipSectionStep9) {
                if (!enterBranchSecond) {
                    localDataSlot16 = 0;
                }
            }
            if (!skipSectionStep9) {
                if (!enterBranchSecond) {
                    workItemSlot13 = workItemSixth - workItemSlot14;
                }
            }
            if (!skipSectionStep9) {
                if (!enterBranchSecond) {
                    if (workItemSlot13 != 0) {
                        computedMetricExtra = workItemSlot13 >> 3;
                        if ((computedMetricExtra >> 61) != 0) break stepGuardFourth;
                        allocatedBufferAlt = Memory.allocate(workItemSlot13);
                        localDataSlot16 = allocatedBufferAlt + (computedMetricExtra << 3);
                        workItemSlot15 = allocatedBufferAlt;
                        if (workItemSlot13 >= 1) {
                            Memory.copy(workItemSlot15, workItemSlot14, workItemSlot13);
                            localDataSlot15 = workItemSlot15 + workItemSlot13;
                        }
                    }
                }
            }
            if (!skipSectionStep9) {
                if (!enterBranchSecond) {
                    DamageInfo.initialize(damageInfo, local_m88);
                }
            }
            if (!skipSectionStep9) {
                if (!enterBranchSecond) {
                    GridItemAction.prototype.onPositionUpdated.call(localDataSlot19, localDataSlot14, damageInfo);
                }
            }
            if (!skipSectionStep9) {
                if (!enterBranchSecond) {
                    if (workItemSlot13 != 0) {
                        workItemSixth = localDataSlot13;
                        if (workItemSixth != workItemSlot13) {
                            workItemSlot14 = workItemSixth;
                            do {
                                workItemSlot14 = workItemSlot14 - 24;
                                if (((Memory.readUint8(workItemSlot14)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemSixth - 8));
                                }
                                workItemSixth = workItemSlot14;
                            } while (workItemSlot13 != workItemSixth);
                            result = localDataSlot11;
                        } else {
                            result = workItemSlot13;
                        }
                        Memory.release(result);
                    }
                }
            }
            if (!skipSectionStep9) {
                if (!enterBranchSecond) {
                    result = localDataTenth;
                }
            }
            if (!skipSectionStep9) {
                if (!enterBranchSecond) {
                    if (result != 0) {
                        Memory.release(result);
                    }
                }
            }
            if (!skipSectionStep9) {
                if (!enterBranchSecond) {
                    result = localDataNinth;
                }
            }
            if (!skipSectionStep9) {
                if (!enterBranchSecond) {
                    if (result != 0) {
                        Memory.release(result);
                    }
                }
            }
            if (!skipSectionStep9) {
                if (!enterBranchSecond) {
                    result = localDataEighth;
                }
            }
            if (!skipSectionStep9) {
                if (!enterBranchSecond) {
                    if (result != 0) {
                        Memory.release(result);
                    }
                }
            }
            if (!skipSectionStep9) {
                if (!enterBranchSecond) {
                    result = localDataSlot14;
                }
            }
            if (!skipSectionStep9) {
                if (!enterBranchSecond) {
                    if (result != 0) {
                        localDataSlot15 = result;
                        Memory.release(result);
                    }
                }
            }
            if (!skipSectionStep9) {
                if (!enterBranchSecond) {
                    this.actionInProgress = 0;
                }
            }
            if (!skipSectionStep9) {
                if (!enterBranchSecond) {
                    workItemSlot12 = local_m28;
                }
            }
            enterBranchStep18 = false;
            while (true) {
                enterBranchStep28 = false;
                while (true) {
                    if (enterBranchStep28 || (enterBranchStep18 || (!skipSectionStep9))) {
                        enterBranchStep29 = Boolean(enterBranchStep28);
                        if (!enterBranchStep29) {
                            enterBranchStep19 = Boolean(enterBranchStep18);
                        }
                        if (enterBranchStep29 || (enterBranchStep19 || (!enterBranchSecond))) {
                            enterBranchStep30 = Boolean(enterBranchStep29);
                            if (!enterBranchStep30) {
                                enterBranchStep20 = Boolean(enterBranchStep19);
                            }
                            if (enterBranchStep30 || (enterBranchStep20 || (workItemSlot12 != 0))) {
                                if (!enterBranchStep30) {
                                    skipSectionStep22 = Boolean(enterBranchStep20);
                                    if (!skipSectionStep22) {
                                        workItemSixth = local_m20;
                                    }
                                    if (!skipSectionStep22) {
                                        shouldJumpStep12 = false;
                                    }
                                    if (!skipSectionStep22) {
                                        if (workItemSixth != workItemSlot12) {
                                            workItemSlot13 = workItemSixth;
                                            do {
                                                workItemSlot13 = workItemSlot13 - 24;
                                                if (((Memory.readUint8(workItemSlot13)) & 1) != 0) {
                                                    Memory.release(Memory.readInt64(workItemSixth - 8));
                                                }
                                                workItemSixth = workItemSlot13;
                                            } while (workItemSlot12 != workItemSixth);
                                            result = local_m28;
                                            shouldJumpStep12 = true;
                                        }
                                    }
                                    if (!skipSectionStep22) {
                                        skipSectionStep21 = Boolean(shouldJumpStep12);
                                    }
                                }
                                enterBranchStep28 = false;
                                if (!skipSectionStep22) {
                                    if (!skipSectionStep21) {
                                        result = workItemSlot12;
                                    }
                                }
                                if (!skipSectionStep22) {
                                    skipSectionStep21 = false;
                                }
                                skipSectionStep22 = false;
                                enterBranchStep18 = false;
                                local_m20 = workItemSlot12;
                                Memory.release(result);
                            }
                        }
                    }
                    shouldJumpStep17 = false;
                    shouldJumpStep27 = false;
                    do {
                        if (!skipSectionStep9) {
                            if (!enterBranchSecond) {
                                result = local_m40;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchSecond) {
                                if (result != 0) {
                                    local_m38 = result;
                                    Memory.release(result);
                                }
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchSecond) {
                                result = local_m58;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchSecond) {
                                if (result != 0) {
                                    local_m50 = result;
                                    Memory.release(result);
                                }
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchSecond) {
                                result = local_m70;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchSecond) {
                                if (result != 0) {
                                    local_m68 = result;
                                    Memory.release(result);
                                }
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchSecond) {
                                result = localDataSlot17;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchSecond) {
                                if (result != 0) {
                                    localDataSlot18 = result;
                                    Memory.release(result);
                                }
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchSecond) {
                                queryResultNext = GridItemAction.prototype.destroy.call(localDataSlot19);
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchSecond) {
                                result = queryResultNext;
                            }
                        }
                        if (!skipSectionStep9) {
                            if (!enterBranchSecond) {
                                return result;
                            }
                        }
                        skipSectionStep9 = false;
                        shouldJumpSixth = false;
                        shouldJumpStep11 = false;
                        shouldJumpStep16 = false;
                        shouldJumpStep26 = false;
                        if (enterBranchSecond || (workItemSlot13 < -16)) {
                            skipSectionThird = Boolean(enterBranchSecond);
                            shouldJumpFifth = false;
                            if (!skipSectionThird) {
                                shouldJumpFourth = false;
                                if (workItemSlot13 < 23) {
                                    localData = workItemSlot13 << 1;
                                    workItemSlot15 = localData | 1;
                                    if (workItemSlot13 != 0) {
                                        shouldJumpFourth = true;
                                    }
                                } else {
                                    allocatedBufferAux = Memory.allocate((workItemSlot13 + 16) & 18446744073709551600);
                                    localData = ((workItemSlot13 + 16) & 18446744073709551600) | 1;
                                    workItemSlot15 = allocatedBufferAux;
                                    Memory.copy(workItemSlot15, workItemSlot14, workItemSlot13);
                                }
                                if (shouldJumpFourth) {
                                    shouldJumpFifth = true;
                                }
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                            shouldJumpStep10 = false;
                            shouldJumpStep15 = false;
                            shouldJumpStep25 = false;
                            if (!shouldJumpSixth) {
                                if (!skipSectionThird) {
                                    Memory.writeUint8(workItemSlot15 + workItemSlot13, 0);
                                }
                                skipSectionThird = false;
                                FunctionPointer.invoke(workItemSlot16)(this, localData);
                                workItemSlot12 = local_m28;
                                shouldJumpStep14 = false;
                                shouldJumpStep24 = false;
                                if (workItemSlot12 != 0) {
                                    workItemSixth = local_m20;
                                    shouldJumpStep13 = false;
                                    if (workItemSixth != workItemSlot12) {
                                        workItemSlot13 = workItemSixth;
                                        do {
                                            workItemSlot13 = workItemSlot13 - 24;
                                            if (((Memory.readUint8(workItemSlot13)) & 1) != 0) {
                                                Memory.release(Memory.readInt64(workItemSixth - 8));
                                            }
                                            workItemSixth = workItemSlot13;
                                        } while (workItemSlot12 != workItemSixth);
                                        result = local_m28;
                                        shouldJumpStep13 = true;
                                    }
                                    if (shouldJumpStep13) {
                                        shouldJumpStep14 = true;
                                    }
                                    shouldJumpStep23 = false;
                                    if (!shouldJumpStep14) {
                                        shouldJumpStep23 = true;
                                    }
                                    if (shouldJumpStep23) {
                                        shouldJumpStep24 = true;
                                    }
                                }
                                if (shouldJumpStep24) {
                                    shouldJumpStep25 = true;
                                }
                                if (!shouldJumpStep25) {
                                    if (shouldJumpStep14) {
                                        shouldJumpStep15 = true;
                                    }
                                    if (!shouldJumpStep15) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                            }
                            if (shouldJumpStep25) {
                                shouldJumpStep26 = true;
                            }
                            if (!shouldJumpStep26) {
                                if (shouldJumpStep15) {
                                    shouldJumpStep16 = true;
                                }
                                if (!shouldJumpStep16) {
                                    if (shouldJumpStep10) {
                                        shouldJumpStep11 = true;
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep26) {
                            shouldJumpStep27 = true;
                            break;
                        }
                        if (shouldJumpStep16) {
                            shouldJumpStep17 = true;
                            break;
                        }
                    } while (shouldJumpStep11);
                    if (shouldJumpStep27) {
                        enterBranchStep28 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep17) {
                    enterBranchStep18 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                RuntimeError.throwLengthError(localData);
            }
        }
        RuntimeError.throwLengthError(localDataSlot14);
    }

    setupAnimRig() {
        let workItemNinth = 0, workItemTenth = 0, queryResultNext = 0;
        let result = 0, workItem = 0, computedMetric = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        super.setupAnimRig();
        resolvedEntity = WeakRef.resolve(this.animRig);
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(GridItemEntityTargeting.staticDescriptorPrimary));
        localDataNext = Sexy_Delegate4_std_string_const_float_std_string_const_std_string_const.ClassDescriptor;
        GridItemEntityTargeting.onDusklobberFlowerHook(resolvedEntity, localDataNext);
        let props = this.getProps();
        computedMetric = props.Teams;
        computedMetricNext = props.cachedHandle - props.Teams;
        resolvedEntity = props;
        stepGuard: {
            if ((resolvedEntity.cachedHandle - computedMetric) == 0) {
            } else {
                workItemNinth = computedMetricNext;
                computedMetricNext = computedMetricNext >> 2;
                workItemAlt = ((workItemNinth >> 2) > 1) ? (workItemNinth >> 2) : (0 + 1);
                if (((computedMetricNext > 1) ? computedMetricNext : (0 + 1)) <= 7) {
                    workItem = 0;
                    workItemNext = 0;
                } else {
                    workItemNext = workItemAlt & 18446744073709551608;
                    workItemAux = computedMetric + 16;
                    workItemExtra = workItemAlt & 18446744073709551608;
                    computedMetricAlt = 0.0;
                    computedMetricAux = 0.0;
                    do {
                        computedMetricAlt = simd_orr_16b(Memory.readBlock128(workItemAux - 16), computedMetricAlt);
                        computedMetricAux = simd_orr_16b(Memory.readBlock128(workItemAux), computedMetricAux);
                        workItemAux = workItemAux + 32;
                        workItemExtra = workItemExtra - 8;
                    } while (workItemExtra != 0);
                    computedMetricAlt = simd_orr_16b(computedMetricAux, computedMetricAlt);
                    computedMetricAux = simd_ext_16b(computedMetricAlt, computedMetricAlt, 8);
                    computedMetricAlt = simd_orr_16b(computedMetricAlt, computedMetricAux);
                    workItemTenth = computedMetricAlt;
                    computedMetricAlt = simd_orr_16b(computedMetricAlt, simd_splat_f32x4(simd_lane_f32(computedMetricAlt, 1)));
                    workItem = BitUtils.bitCast(computedMetricAlt);
                    if (workItemAlt == workItemNext) break stepGuard;
                }
                do {
                    workItem = (Memory.readInt32(computedMetric + (workItemNext << 2))) | (workItem);
                    workItemNext = workItemNext + 1;
                } while (computedMetricNext > workItemNext);
            }
        }
        let queryResult = Engine.executeHelperVariant113(this);
        result = queryResult;
        computedMetric = resolvedEntity.Actions;
        computedMetricNext = resolvedEntity.cachedHandleSecondary;
        if (computedMetricNext != computedMetric) {
            workItemFifth = this.actionTimers;
            workItemSixth = 0;
            workItemSeventh = Number.MAX_VALUE;
            workItemEighth = 14757395258967641293;
            do {
                localData = workItemSeventh;
                workItemNext = this.cachedHandle;
                if (workItemNext < this.cachedHandleSecondary) {
                    Memory.writeInt32(workItemNext, (workItemSeventh));
                    this.cachedHandle = workItemNext + 4;
                } else {
                    queryResultNext = GridItemEntityTargeting.processEntityTargetingLogic(workItemFifth, localData);
                    result = queryResultNext;
                    computedMetric = resolvedEntity.Actions;
                    computedMetricNext = resolvedEntity.cachedHandleSecondary;
                }
                workItemSixth = workItemSixth + 1;
            } while ((((computedMetricNext - computedMetric) >> 6) * workItemEighth) > workItemSixth);
        }
        return result;
    }

    playSpecialTileAnimation() {
        let result = 0;
        let queryResult = this.processEntityTargetingLogicVariant11();
        result = queryResult;
        if ((result & 1) != 0) {
            return result;
        }
        return this.updateTargetConditionVisuals();
    }

    updateTargetConditionVisuals() {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, typeDirectory = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let props = this.getProps();
        result = props;
        computedMetric = props.Actions;
        computedMetricNext = props.cachedHandleSecondary;
        workItem = props;
        if (result.cachedHandleSecondary != result.Actions) {
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            workItemNext = 0;
            workItemAux = 240;
            workItemExtra = TimeMgr.ClassDescriptor;
            workItemFifth = 14757395258967641293;
            do {
                if (typeDirectory == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    queryResult = Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, workItemExtra);
                    result = queryResult;
                    computedMetric = workItem.Actions;
                    computedMetricNext = workItem.cachedHandleSecondary;
                    typeDirectory = allocatedBuffer;
                }
                this.actionTimers[workItemNext ] = (typeDirectory.entityFlags + Memory.readFloat32(computedMetric + workItemAux));
                workItemNext = workItemNext + 1;
                workItemAux = workItemAux + 320;
            } while ((((computedMetricNext - computedMetric) >> 6) * workItemFifth) > workItemNext);
        }
        return result;
    }

    syncConditionTargetPosition() {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, typeDirectory = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let props = this.getProps();
        result = props;
        computedMetric = props.Actions;
        computedMetricNext = props.cachedHandleSecondary;
        workItem = props;
        if (result.cachedHandleSecondary != result.Actions) {
            typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
            workItemNext = 0;
            workItemAux = 240;
            workItemExtra = TimeMgr.ClassDescriptor;
            workItemFifth = 14757395258967641293;
            do {
                if (typeDirectory == 0) {
                    allocatedBuffer = Memory.allocate(104);
                    queryResult = Memory.fill(allocatedBuffer, 0, 104);
                    Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                    Memory.writeInt64(allocatedBuffer, workItemExtra);
                    result = queryResult;
                    computedMetric = workItem.Actions;
                    computedMetricNext = workItem.cachedHandleSecondary;
                    typeDirectory = allocatedBuffer;
                }
                this.actionTimers[workItemNext ] = (typeDirectory.entityFlags + Memory.readFloat32(computedMetric + workItemAux));
                workItemNext = workItemNext + 1;
                workItemAux = workItemAux + 320;
            } while ((((computedMetricNext - computedMetric) >> 6) * workItemFifth) > workItemNext);
        }
        return result;
    }

    updateConditionTargetLifetime(conditionId, context, options, duration) {
        let queryResult = 0, isMatchNext = 0, isMatchAlt = 0, isMatchAux = 0, workItemSeventh = 0;
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false, skipSectionStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false;
        let rtClass = 0, isMatch = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetricNext = 0.0;
        let targetX = 0.0, computedMetricAlt = 0.0;
        let targetXNext = 0, localData = 0, targetY = 0, localDataNext = 0;
        localData = 0;
        workItem = (options == 0) ? 63 : options;
        workItemNext = workItemSeventh;
        workItemAlt = conditionId;
        workItemAux = context;
        computedMetricNext = duration;
        shouldJumpSeventh = false;
        shouldJumpStep12 = false;
        shouldJumpStep15 = false;
        enterBranchStep16 = false;
        shouldJumpStep19 = false;
        while (true) {
            shouldJumpStep18 = false;
            if (enterBranchStep16 || (workItemNext <= 3)) {
                skipSectionStep17 = Boolean(enterBranchStep16);
                if (!skipSectionStep17) {
                    stepGuard: {
                        switch (workItemNext) {
                            case 0:
                                {
                                    Memory.writeFloat32(targetY, (this.positionY - this.positionZ));
                                    targetXNext = this.positionX;
                                    Engine.invokeInvokeGetCurrentHelperHelperVariant3(localData, workItem, computedMetric, -1, -1, (computedMetricNext * 64.0), (this.positionY - this.positionZ), this.positionZ, 64.0);
                                    break;
                                }
                            case 1:
                                {
                                    computedMetricAlt = simd_fcvtzs_2s(simd_pack_f32x2((64.0 * (computedMetricNext + computedMetricNext)), (76.0 * (computedMetricNext + computedMetricNext))));
                                    targetX = simd_fcvtzs_2s(simd_pack_f32x2((this.positionX - (64.0 * computedMetricNext)), ((this.positionY - this.positionZ) - (76.0 * computedMetricNext))));
                                    Memory.writeFloat64(targetXNext, targetX);
                                    Memory.writeFloat64(localDataNext, computedMetricAlt);
                                    GridItemEntityTargeting.processEntityTargetingLogicTertiary(localData, workItem, computedMetric, targetX, computedMetricAlt, this.positionZ, simd_pack_f32x2(64.0, 76.0));
                                    break;
                                }
                            case 2:
                                {
                                    targetXNext = 200;
                                    targetY = (this.positionY - this.positionZ) + -38.0;
                                    Memory.writeFloat64(localDataNext, 1.612716805086e-312);
                                    Engine.invokeInvokeGetCurrentHelperHelperVariant2(localData, workItem, computedMetric, this.gridLocationY, this.gridLocationY, ((this.positionY - this.positionZ) + -38.0), this.positionZ, -38.0);
                                    break;
                                }
                            case 3:
                                {
                                    GridItemEntityTargeting.processEntityTargetingLogicSecondary(localData);
                                    break;
                                }
                            default:
                                Memory.writeFloat32(targetY, (this.positionY - this.positionZ));
                                targetXNext = this.positionX;
                                Engine.invokeInvokeGetCurrentHelperHelperVariant3(localData, workItem, computedMetric, -1, -1, (computedMetricNext * 64.0), (this.positionY - this.positionZ), this.positionZ, 64.0);
                                break stepGuard;
                        }
                    }
                }
                if (!skipSectionStep17) {
                    if (workItemExtra == workItemSixth) {
                        workItemAlt = Memory.readInt64(conditionId, 8);
                        workItemAux = Memory.readInt64(conditionId);
                        if (workItemExtra != 0) {
                            Memory.release(workItemExtra);
                        }
                        return workItemAux != workItemAlt;
                    }
                }
                skipSectionStep17 = false;
                enterBranchStep16 = false;
                workItemFifth = Memory.readInt64(workItemExtra);
                shouldJumpFirst = false;
                if (!((workItemAux) == 0)) {
                    if (((workItemFifth.entityFlags) & (workItemAux)) == 0) {
                        shouldJumpFirst = true;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSeventh = true;
                }
                shouldJumpStep11 = false;
                shouldJumpStep14 = false;
                if (!shouldJumpSeventh) {
                    if (workItemFifth == 0) {
                        shouldJumpStep11 = true;
                    }
                    shouldJumpStep13 = false;
                    if (!shouldJumpStep11) {
                        rtClass = Zombie.getStaticClass();
                        isMatch = workItemFifth.isInstanceOf(rtClass);
                        if ((isMatch & 1) == 0) {
                            shouldJumpStep13 = true;
                        }
                        if (!shouldJumpStep13) {
                            queryResult = Zombie.hasMovementBlockingCondition(workItemFifth, 66089);
                            if ((queryResult & 1) != 0) {
                                shouldJumpSeventh = true;
                            }
                            shouldJumpStep10 = false;
                            if (!shouldJumpSeventh) {
                                isMatchNext = Zombie.hasCondition(workItemFifth, "icecubed");
                                if ((isMatchNext & 1) != 0) {
                                    shouldJumpSeventh = true;
                                }
                                shouldJumpStep9 = false;
                                if (!shouldJumpSeventh) {
                                    isMatchAlt = Zombie.hasCondition(workItemFifth, "present_boxed");
                                    if ((isMatchAlt & 1) != 0) {
                                        shouldJumpSeventh = true;
                                    }
                                    shouldJumpEighth = false;
                                    if (!shouldJumpSeventh) {
                                        isMatchAux = Zombie.hasCondition(workItemFifth, "stoneblocked");
                                        if ((isMatchAux & 1) == 0) {
                                            shouldJumpEighth = true;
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
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                }
                if (shouldJumpStep14) {
                    shouldJumpStep15 = true;
                }
                if (!shouldJumpStep15) {
                    if (shouldJumpStep11) {
                        shouldJumpStep12 = true;
                    }
                }
            } else {
                Memory.writeFloat32(targetY, (this.positionY - this.positionZ));
                targetXNext = this.positionX;
                Engine.invokeInvokeGetCurrentHelperHelperVariant3(localData, workItem, computedMetric, -1, -1, (computedMetricNext * 64.0), (this.positionY - this.positionZ), this.positionZ, 64.0);
                shouldJumpStep18 = true;
            }
            if (shouldJumpStep18) {
                shouldJumpStep19 = true;
                break;
            }
            workItemExtra = workItemExtra + 8;
            if (workItemSixth != workItemExtra) {
                enterBranchStep16 = true;
                continue;
            }
            break;
        }
        workItemAlt = Memory.readInt64(conditionId, 8);
        workItemAux = Memory.readInt64(conditionId);
        if (workItemExtra != 0) {
            Memory.release(workItemExtra);
        }
        return workItemAux != workItemAlt;
    }

    onJamActivated() {
        let workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, allocatedBuffer = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, computedMetricNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricAlt = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, damageInfo = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0;
        let props = this.getProps();
        localDataFifth = 0;
        localDataSixth = 0;
        GridItemEntityTargeting.processEntityTargetingLogicFifth((props.Actions + (this.lastUsedAction * 320)), this, localDataSlot13);
        let computedMetricFifth = Memory.readInt64((props.Actions + (this.lastUsedAction * 320)) + 192) - Memory.readInt64((props.Actions + (this.lastUsedAction * 320)) + 184);
        computedMetric = Memory.readInt64((props.Actions + (this.lastUsedAction * 320)) + 184);
        computedMetricNext = computedMetricFifth;
        computedMetricAlt = props.Actions + (this.lastUsedAction * 320);
        workItemSixth = this;
        workItemSeventh = this.lastUsedAction;
        workItemEighth = props.Actions;
        stepGuard: {
            if ((Memory.readInt64(computedMetricAlt, 192) - computedMetric) == 0) {
                workItem = 0;
            } else {
                workItemSlot11 = computedMetricNext;
                computedMetricNext = computedMetricNext >> 2;
                workItemAux = ((workItemSlot11 >> 2) > 1) ? (workItemSlot11 >> 2) : (0 + 1);
                if (((computedMetricNext > 1) ? computedMetricNext : (0 + 1)) < 8) {
                    workItem = 0;
                    workItemAlt = 0;
                } else {
                    workItemAlt = workItemAux & 18446744073709551608;
                    workItemExtra = computedMetric + 16;
                    workItemFifth = workItemAux & 18446744073709551608;
                    computedMetricAux = 0.0;
                    computedMetricExtra = 0.0;
                    do {
                        computedMetricAux = simd_orr_16b(Memory.readBlock128(workItemExtra - 16), computedMetricAux);
                        computedMetricExtra = simd_orr_16b(Memory.readBlock128(workItemExtra), computedMetricExtra);
                        workItemExtra = workItemExtra + 32;
                        workItemFifth = workItemFifth - 8;
                    } while (workItemFifth != 0);
                    computedMetricAux = simd_orr_16b(computedMetricExtra, computedMetricAux);
                    computedMetricExtra = simd_ext_16b(computedMetricAux, computedMetricAux, 8);
                    computedMetricAux = simd_orr_16b(computedMetricAux, computedMetricExtra);
                    workItemSlot12 = computedMetricAux;
                    computedMetricAux = simd_orr_16b(computedMetricAux, simd_splat_f32x4(simd_lane_f32(computedMetricAux, 1)));
                    workItem = BitUtils.bitCast(computedMetricAux);
                    if (workItemAux == workItemAlt) break stepGuard;
                }
                do {
                    workItem = (Memory.readInt32(computedMetric + (workItemAlt << 2))) | (workItem);
                    workItemAlt = workItemAlt + 1;
                } while (computedMetricNext > workItemAlt);
            }
        }
        computedMetric = Memory.readInt64((workItemEighth + (workItemSeventh * 320)) + 208);
        computedMetricNext = Memory.readInt64((workItemEighth + (workItemSeventh * 320)) + 216) - Memory.readInt64((workItemEighth + (workItemSeventh * 320)) + 208);
        stepGuardSecond: {
            if ((Memory.readInt64((workItemEighth + (workItemSeventh * 320)) + 216) - computedMetric) == 0) {
                workItemNext = 0;
            } else {
                workItemSlot13 = computedMetricNext;
                computedMetricNext = computedMetricNext >> 2;
                workItemAux = ((workItemSlot13 >> 2) > 1) ? (workItemSlot13 >> 2) : (0 + 1);
                if (((computedMetricNext > 1) ? computedMetricNext : (0 + 1)) < 8) {
                    workItemNext = 0;
                    workItemAlt = 0;
                } else {
                    workItemAlt = workItemAux & 18446744073709551608;
                    workItemExtra = computedMetric + 16;
                    workItemFifth = workItemAux & 18446744073709551608;
                    computedMetricAux = 0.0;
                    computedMetricExtra = 0.0;
                    do {
                        computedMetricAux = simd_orr_16b(Memory.readBlock128(workItemExtra - 16), computedMetricAux);
                        computedMetricExtra = simd_orr_16b(Memory.readBlock128(workItemExtra), computedMetricExtra);
                        workItemExtra = workItemExtra + 32;
                        workItemFifth = workItemFifth - 8;
                    } while (workItemFifth != 0);
                    computedMetricAux = simd_orr_16b(computedMetricExtra, computedMetricAux);
                    computedMetricExtra = simd_ext_16b(computedMetricAux, computedMetricAux, 8);
                    computedMetricAux = simd_orr_16b(computedMetricAux, computedMetricExtra);
                    workItemSlot14 = computedMetricAux;
                    computedMetricAux = simd_orr_16b(computedMetricAux, simd_splat_f32x4(simd_lane_f32(computedMetricAux, 1)));
                    workItemNext = BitUtils.bitCast(computedMetricAux);
                    if (workItemAux == workItemAlt) break stepGuardSecond;
                }
                do {
                    workItemNext = (Memory.readInt32(computedMetric + (workItemAlt << 2))) | (workItemNext);
                    workItemAlt = workItemAlt + 1;
                } while (computedMetricNext > workItemAlt);
            }
        }
        let computedMetricSixth = this.updateConditionTargetLifetime(localDataFifth, workItem, workItemNext, Memory.readInt32((workItemEighth + (workItemSeventh * 320)) + 232), Memory.readFloat32((workItemEighth + (workItemSeventh * 320)) + 244));
        stepGuardThird: {
            if ((computedMetricSixth & 1) != 0) {
                localDataNinth = 0;
                localData = 0;
                localDataExtra = 0;
                workItemSixth = computedMetricNext - workItemSeventh;
                workItemNinth = Memory.readInt64((Memory.readInt64(computedMetricAlt)) + 112);
                if (workItemSixth != 0) {
                    workItemTenth = workItemSixth >> 3;
                    if ((workItemTenth >> 61) != 0) break stepGuardThird;
                    allocatedBuffer = Memory.allocate(workItemSixth);
                    localDataExtra = allocatedBuffer + (workItemTenth << 3);
                    workItemEighth = allocatedBuffer;
                    if (workItemSixth >= 1) {
                        Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                        localData = workItemEighth + workItemSixth;
                    }
                }
                DamageInfo.initialize(damageInfo, localDataSlot13);
                FunctionPointer.invoke(workItemNinth)(computedMetricAlt, localDataNinth, damageInfo);
                if (computedMetricAlt != 0) {
                    computedMetric = localDataSlot12;
                    if (computedMetric != computedMetricAlt) {
                        workItemSixth = computedMetric;
                        do {
                            workItemSixth = workItemSixth - 24;
                            if (((Memory.readUint8(workItemSixth)) & 1) != 0) {
                                Memory.release(Memory.readInt64(computedMetric - 8));
                            }
                            computedMetric = workItemSixth;
                        } while (computedMetricAlt != computedMetric);
                        result = localDataSlot11;
                    } else {
                        result = computedMetricAlt;
                    }
                    Memory.release(result);
                }
                result = localDataTenth;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataEighth;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataSeventh;
                if (result != 0) {
                    Memory.release(result);
                }
                result = localDataNinth;
                if (result != 0) {
                    localData = result;
                    Memory.release(result);
                }
            }
            if (computedMetricAlt != 0) {
                computedMetric = localDataAux;
                if (computedMetric != computedMetricAlt) {
                    workItemSixth = computedMetric;
                    do {
                        workItemSixth = workItemSixth - 24;
                        if (((Memory.readUint8(workItemSixth)) & 1) != 0) {
                            Memory.release(Memory.readInt64(computedMetric - 8));
                        }
                        computedMetric = workItemSixth;
                    } while (computedMetricAlt != computedMetric);
                    result = localDataAlt;
                } else {
                    result = computedMetricAlt;
                }
                Memory.release(result);
            }
            result = localDataNext;
            if (result != 0) {
                Memory.release(result);
            }
            result = localDataSlot15;
            if (result != 0) {
                Memory.release(result);
            }
            result = localDataSlot14;
            if (result != 0) {
                Memory.release(result);
            }
            result = localDataFifth;
            if (result != 0) {
                localDataSixth = result;
                queryResult = Memory.release(result);
                result = queryResult;
            }
            return result;
        }
        RuntimeError.throwLengthError(localDataNinth);
    }

    onJamDeactivated(target) {
        let resolvedEntity = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        resolvedEntity = WeakRef.resolve(this.animRig);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefNext, "onAnimationComplete");
        PopAnimRig.playClipLooped(resolvedEntity, target, 0, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefAlt);
        return queryResult;
    }

    canAcceptArcadePush() {
        this.actionInProgress = 0;
        return;
    }

    static processEntityTargetingLogic(gridItem, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = gridItem;
        workItem = ((Memory.readInt64(gridItem, 8) - Memory.readInt64(gridItem)) >> 2) + 1;
        workItemAlt = gridItem;
        workItemAux = Memory.readInt64(gridItem);
        workItemExtra = Memory.readInt64(gridItem, 8) - Memory.readInt64(gridItem);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(gridItem, 8) - Memory.readInt64(gridItem)) >> 2;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 2) + 1) >> 62) == 0) {
            workItemNext = Memory.readInt64(gridItem, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 2) <= (2305843009213693950)) {
                        workItemEighth = ((workItemNext >> 1) < workItem) ? workItem : (workItemNext >> 1);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 62) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 4611686018427387903;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 2);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt32((workItemSixth + (workItemSeventh << 2)), (Memory.readInt32(target)));
            workItemFifth = workItemSixth + (workItemEighth << 2);
            workItemSeventh = (workItemSixth + (workItemSeventh << 2)) + 4;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(gridItem, workItemSixth);
            Memory.writeInt64(gridItem, 8, workItemSeventh);
            Memory.writeInt64(gridItem, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(gridItem);
    }

    static processEntityTargetingLogicSecondary(gridItem, target) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, GridItemEntityTargeting.staticDescriptorPrimary));
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataExtra = 0;
        localDataAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(GridItemEntityTargeting.staticDescriptorSecondary));
        Engine.executeHelperVariant52((computedMetric + 8), localDataAlt);
        let queryResult = Engine.invokeGetCurrentHelper(gridItem, target, computedMetric);
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResult;
        workItem = target;
        if (gridItem != 0) {
            if (workItem != gridItem) {
                do {
                    (workItem - 48).destroy();
                    workItem = workItem - 48;
                } while (gridItem != workItem);
                result = localDataExtra;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = gridItem;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processEntityTargetingLogicTertiary(gridItem, target, context) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataExtra = 0;
        localDataAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, GridItemEntityTargeting.staticDescriptorPrimary));
        Memory.writeBlock128(localDataNext, Memory.readBlock128(context));
        Engine.executeHelperVariant52((computedMetric + 8), localDataAlt, computedMetric);
        let queryResult = Engine.invokeGetCurrentHelper(gridItem, target, computedMetric);
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResult;
        workItem = target;
        if (gridItem != 0) {
            if (workItem != gridItem) {
                do {
                    (workItem - 48).destroy();
                    workItem = workItem - 48;
                } while (gridItem != workItem);
                result = localDataExtra;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = gridItem;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processEntityTargetingLogicFourth(gridItem, target) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        Memory.writeInt64(gridItem, 8, 0);
        Memory.writeInt64(gridItem, 16, 0);
        Memory.writeInt64(gridItem, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        workItemNext = target;
        shouldJumpSeventh = false;
        stepGuard: {
            shouldJumpSixth = false;
            stepGuardSecond: {
                shouldJumpFifth = false;
                if (result != 0) {
                    computedMetric = (result >> 3) * 14757395258967641293;
                    if (computedMetric >= (461168601842738791)) break stepGuard;
                    allocatedBuffer = Memory.allocate(result);
                    Memory.writeInt64(gridItem, allocatedBuffer);
                    Memory.writeInt64(gridItem, 8, allocatedBuffer);
                    Memory.writeInt64(gridItem, 16, (allocatedBuffer + (computedMetric * 40)));
                    result = allocatedBuffer;
                    workItem = allocatedBuffer;
                    workItemAux = Memory.readInt64(target);
                    workItemExtra = Memory.readInt64(target, 8);
                    shouldJumpFourth = false;
                    if (workItemAux != workItemExtra) {
                        shouldJumpThird = false;
                        do {
                            Memory.writeInt64(workItem, 8, 0);
                            Memory.writeInt64(workItem, 16, 0);
                            Memory.writeInt64(workItem, 0);
                            shouldJumpSecond = false;
                            if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                                Memory.writeInt64(workItem, 16, Memory.readInt64(workItemAux, 16));
                                Memory.writeBlock128(workItem, Memory.readBlock128(workItemAux));
                            } else {
                                workItemNext = Memory.readInt64(workItemAux, 8);
                                if (workItemNext >= -16) break stepGuardSecond;
                                computedMetric = Memory.readInt64(workItemAux, 16);
                                shouldJumpFirst = false;
                                if (workItemNext < 23) {
                                    Memory.writeUint8(workItem, (workItemNext << 1));
                                    workItemAlt = workItem + 1;
                                    if (workItemNext != 0) {
                                        shouldJumpFirst = true;
                                    }
                                } else {
                                    allocatedBufferNext = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                                    Memory.writeInt64(workItem, 8, workItemNext);
                                    Memory.writeInt64(workItem, 16, allocatedBufferNext);
                                    Memory.writeInt64(workItem, (((workItemNext + 16) & 18446744073709551600) | 1));
                                    workItemAlt = allocatedBufferNext;
                                    queryResult = Memory.copy(workItemAlt, computedMetric, workItemNext);
                                    result = queryResult;
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                                }
                            }
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                                break;
                            }
                            Memory.writeInt32(workItem, 32, (workItemAux.positionZ));
                            Memory.writeInt64(workItem, 24, workItemAux.positionX);
                            Memory.writeInt64(gridItem, 8, (Memory.readInt64(gridItem, 8) + 40));
                            workItem = Memory.readInt64(gridItem, 8) + 40;
                            workItemAux = workItemAux + 40;
                        } while (workItemExtra != workItemAux);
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
                if (!shouldJumpSixth) {
                    return result;
                }
            }
            if (shouldJumpSixth) {
                shouldJumpSeventh = true;
            }
            if (!shouldJumpSeventh) {
                RuntimeError.throwLengthError(workItem);
            }
        }
        RuntimeError.throwLengthError(gridItem);
    }

    static onDusklobberFlowerHook(gridItem, target) {
        Memory.writeBlock128((gridItem + 284), Memory.readBlock128(target + 20));
        Memory.writeBlock128(gridItem + 272, Memory.readBlock128(target + 8));
        Memory.writeInt64(gridItem, 304, target.gridCol);
        return;
    }

    static processEntityTargetingLogicFifth(gridItem, target, outResult) {
        let queryResultNext = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, computedMetricEighth = 0, computedMetricNinth = 0;
        let computedMetricTenth = 0, queryResultAlt = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, computedMetricSlot15 = 0;
        let computedMetricSlot16 = 0, computedMetricSlot17 = 0, queryResultAux = 0, computedMetricSlot18 = 0, computedMetricSlot19 = 0, computedMetricSlot20 = 0, computedMetricSlot21 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let computedMetricSlot22 = 0, computedMetricSlot23 = 0, computedMetricSlot24 = 0;
        let result = 0, workItem = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, computedMetricNext = 0, healthThreshold = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let queryResult = Memory.fill((outResult + 16), 0, 108);
        Memory.writeInt64(outResult, target);
        Memory.writeInt32(outResult, 8, (Memory.readInt32(gridItem, 236)));
        result = queryResult;
        workItem = gridItem;
        workItemNext = 4022730752;
        workItemAlt = 2636928640;
        workItemAux = 2567483615;
        computedMetricNext = Memory.readInt64(gridItem, 248);
        healthThreshold = Memory.readInt64(gridItem, 256);
        if (Memory.readInt64(workItem, 248) != Memory.readInt64(workItem, 256)) {
            workItemExtra = 945986875574848801;
            workItemFifth = 624;
            computedMetricAlt = 2.3283064e-10;
            computedMetricAux = 0.0;
            do {
                queryResultNext = RandomGenerator.getGlobal();
                computedMetricExtra = (((Memory.readInt64(queryResultNext, 4992) + 1) >> 4) * workItemExtra) >> 64;
                computedMetricFifth = (((Memory.readInt64(queryResultNext, 4992) + 397) >> 4) * workItemExtra) >> 64;
                computedMetricSixth = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricExtra >> 1) * workItemFifth)) << 3));
                computedMetricSeventh = Memory.readInt64(queryResultNext + (((Memory.readInt64(queryResultNext, 4992) + 397) - ((computedMetricFifth >> 1) * workItemFifth)) << 3));
                workItemSixth = (computedMetricSixth & 2147483646) | (Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)) & 18446744071562067968);
                Memory.writeInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3), ((((-(computedMetricSixth & 1)) & workItemAux) ^ computedMetricSeventh) ^ (workItemSixth >> 1)));
                Memory.writeInt64(queryResultNext, 4992, ((Memory.readInt64(queryResultNext, 4992) + 1) - ((computedMetricExtra >> 1) * workItemFifth)));
                workItemSeventh = ((Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) >> 11) & 4294967295;
                workItemEighth = (workItemAlt & ((workItemSeventh ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3))) << 7)) ^ (workItemSeventh ^ Memory.readInt64(queryResultNext + (Memory.readInt64(queryResultNext, 4992) << 3)));
                computedMetricEighth = ((workItemNext & (workItemEighth << 15)) ^ workItemEighth) ^ (((workItemNext & (workItemEighth << 15)) ^ workItemEighth) >> 18);
                computedMetricNinth = Memory.readFloat32(computedMetricNext, 4) + ((Memory.readFloat32(computedMetricNext, 8) - Memory.readFloat32(computedMetricNext, 4)) * ((computedMetricEighth * computedMetricAlt) + computedMetricAux));
                computedMetricTenth = Engine.executeHelperVariant48(outResult, (Memory.readInt32(computedMetricNext)), computedMetricNinth, 0.0);
                result = computedMetricTenth;
                computedMetricNext = computedMetricNext + 12;
            } while (computedMetricNext != healthThreshold);
        }
        computedMetricNext = gridItem.gridItemTypeRef;
        healthThreshold = gridItem.currentHealth;
        if (computedMetricNext != healthThreshold) {
            workItemExtra = 945986875574848801;
            workItemFifth = 624;
            computedMetricAlt = 2.3283064e-10;
            computedMetricAux = 0.0;
            do {
                queryResultAlt = RandomGenerator.getGlobal();
                computedMetricSlot11 = (((Memory.readInt64(queryResultAlt, 4992) + 1) >> 4) * workItemExtra) >> 64;
                computedMetricSlot12 = (((Memory.readInt64(queryResultAlt, 4992) + 397) >> 4) * workItemExtra) >> 64;
                computedMetricSlot13 = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricSlot11 >> 1) * workItemFifth)) << 3));
                computedMetricSlot14 = Memory.readInt64(queryResultAlt + (((Memory.readInt64(queryResultAlt, 4992) + 397) - ((computedMetricSlot12 >> 1) * workItemFifth)) << 3));
                workItemNinth = (computedMetricSlot13 & 2147483646) | (Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3)) & 18446744071562067968);
                Memory.writeInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3), ((((-(computedMetricSlot13 & 1)) & workItemAux) ^ computedMetricSlot14) ^ (workItemNinth >> 1)));
                Memory.writeInt64(queryResultAlt, 4992, ((Memory.readInt64(queryResultAlt, 4992) + 1) - ((computedMetricSlot11 >> 1) * workItemFifth)));
                workItemTenth = ((Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))) >> 11) & 4294967295;
                workItemSlot11 = (workItemAlt & ((workItemTenth ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3))) << 7)) ^ (workItemTenth ^ Memory.readInt64(queryResultAlt + (Memory.readInt64(queryResultAlt, 4992) << 3)));
                computedMetricSlot15 = ((workItemNext & (workItemSlot11 << 15)) ^ workItemSlot11) ^ (((workItemNext & (workItemSlot11 << 15)) ^ workItemSlot11) >> 18);
                computedMetricSlot16 = Memory.readFloat32(computedMetricNext, 4) + ((Memory.readFloat32(computedMetricNext, 8) - Memory.readFloat32(computedMetricNext, 4)) * ((computedMetricSlot15 * computedMetricAlt) + computedMetricAux));
                computedMetricSlot17 = GridItemEntityTargeting.processEntityTargetingLogicSixth(outResult, (Memory.readInt32(computedMetricNext)), computedMetricSlot16, 0.0);
                result = computedMetricSlot17;
                computedMetricNext = computedMetricNext + 12;
            } while (computedMetricNext != healthThreshold);
        }
        computedMetric = gridItem.gridItemPropsRef;
        computedMetricNext = gridItem.hasCustomAnimRig;
        if (computedMetric != computedMetricNext) {
            healthThreshold = 945986875574848801;
            workItemExtra = 624;
            computedMetricAlt = 2.3283064e-10;
            computedMetricAux = 0.0;
            do {
                queryResultAux = RandomGenerator.getGlobal();
                computedMetricSlot18 = (((Memory.readInt64(queryResultAux, 4992) + 1) >> 4) * healthThreshold) >> 64;
                computedMetricSlot19 = (((Memory.readInt64(queryResultAux, 4992) + 397) >> 4) * healthThreshold) >> 64;
                computedMetricSlot20 = Memory.readInt64(queryResultAux + (((Memory.readInt64(queryResultAux, 4992) + 1) - ((computedMetricSlot18 >> 1) * workItemExtra)) << 3));
                computedMetricSlot21 = Memory.readInt64(queryResultAux + (((Memory.readInt64(queryResultAux, 4992) + 397) - ((computedMetricSlot19 >> 1) * workItemExtra)) << 3));
                workItemSlot12 = (computedMetricSlot20 & 2147483646) | (Memory.readInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3)) & 18446744071562067968);
                Memory.writeInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3), ((((-(computedMetricSlot20 & 1)) & workItemAux) ^ computedMetricSlot21) ^ (workItemSlot12 >> 1)));
                Memory.writeInt64(queryResultAux, 4992, ((Memory.readInt64(queryResultAux, 4992) + 1) - ((computedMetricSlot18 >> 1) * workItemExtra)));
                workItemSlot13 = ((Memory.readInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3))) >> 11) & 4294967295;
                workItemSlot14 = (workItemAlt & ((workItemSlot13 ^ Memory.readInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3))) << 7)) ^ (workItemSlot13 ^ Memory.readInt64(queryResultAux + (Memory.readInt64(queryResultAux, 4992) << 3)));
                computedMetricSlot22 = ((workItemNext & (workItemSlot14 << 15)) ^ workItemSlot14) ^ (((workItemNext & (workItemSlot14 << 15)) ^ workItemSlot14) >> 18);
                computedMetricSlot23 = Memory.readFloat32(computedMetric, 4) + ((Memory.readFloat32(computedMetric, 8) - Memory.readFloat32(computedMetric, 4)) * ((computedMetricSlot22 * computedMetricAlt) + computedMetricAux));
                computedMetricSlot24 = GridItemEntityTargeting.processEntityTargetingLogicSeventh(outResult, (Memory.readInt32(computedMetric)), computedMetricSlot23, 0.0);
                result = computedMetricSlot24;
                computedMetric = computedMetric + 12;
            } while (computedMetric != computedMetricNext);
        }
        return result;
    }

    static processEntityTargetingLogicSixth(gridItem, target, duration, targetX) {
        let workItemNext = 0, allocatedBuffer = 0, computedMetricSeventh = 0, computedMetricEighth = 0, workItemAlt = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, workItem = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0;
        result = gridItem;
        computedMetric = gridItem.velocityZ;
        computedMetricNext = gridItem.velocityX;
        computedMetricExtra = target;
        stepGuard: {
            if ((result.velocityX) < (result.velocityZ)) {
                Memory.writeInt32(computedMetricNext, (computedMetricExtra));
                Memory.writeFloat32(computedMetricNext, 4, duration);
                Memory.writeFloat32(computedMetricNext, 8, targetX);
                Memory.writeInt64(gridItem, 56, (gridItem.velocityX + 12));
            } else {
                workItemNext = computedMetricNext;
                computedMetricNext = (((computedMetricNext - gridItem.prevPositionX) >> 2) * 12297829382473034411) + 1;
                workItem = 12297829382473034411;
                computedMetricAlt = gridItem.prevPositionX;
                computedMetricAux = workItemNext - gridItem.prevPositionX;
                computedMetricFifth = ((workItemNext - gridItem.prevPositionX) >> 2) * 12297829382473034411;
                computedMetricSixth = 1537228672809129301;
                if (computedMetricNext > computedMetricSixth) break stepGuard;
                computedMetric = ((computedMetric - computedMetricAlt) >> 2) * workItem;
                stepGuardSecond: {
                    if (computedMetric <= (768614336404564649)) {
                        computedMetricSixth = ((computedMetric << 1) < computedMetricNext) ? computedMetricNext : (computedMetric << 1);
                        if (computedMetricSixth == 0) {
                            result = 0;
                            break stepGuardSecond;
                        }
                    }
                    allocatedBuffer = Memory.allocate((computedMetricSixth + (computedMetricSixth << 1)) << 2);
                    result = allocatedBuffer;
                }
                computedMetricSeventh = ((computedMetricAux * 15372286728091293013) >> 64) >> 1;
                computedMetricEighth = computedMetricSeventh + (((computedMetricAux * 15372286728091293013) >> 64) >> 63);
                Memory.writeInt32((result + (computedMetricFifth * 12)), (computedMetricExtra));
                Memory.writeFloat32((result + (computedMetricFifth * 12)) + 4, duration);
                Memory.writeFloat32((result + (computedMetricFifth * 12)) + 8, targetX);
                computedMetricExtra = (result + (computedMetricFifth * 12)) + (computedMetricEighth * 12);
                workItemAlt = computedMetricFifth;
                computedMetricFifth = result + (computedMetricSixth * 12);
                computedMetricSixth = (result + (workItemAlt * 12)) + 12;
                if (computedMetricAux >= 1) {
                    queryResult = Memory.copy(computedMetricExtra, computedMetricAlt, computedMetricAux);
                    result = queryResult;
                }
                Memory.writeInt64(gridItem, 48, computedMetricExtra);
                Memory.writeInt64(gridItem, 56, computedMetricSixth);
                Memory.writeInt64(gridItem, 64, computedMetricFifth);
                if (computedMetricAlt != 0) {
                    return Memory.release(computedMetricAlt);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processEntityTargetingLogicSeventh(gridItem, target, duration, targetX) {
        let workItemNext = 0, allocatedBuffer = 0, computedMetricAux = 0, computedMetricExtra = 0, workItemAlt = 0, queryResult = 0;
        let result = 0, computedMetric = 0, healthThreshold = 0, workItem = 0, healthThresholdNext = 0, healthThresholdAlt = 0, computedMetricNext = 0, healthThresholdAux = 0, computedMetricAlt = 0;
        result = gridItem;
        computedMetric = gridItem.renderScale;
        healthThreshold = Memory.readInt64(gridItem, 80);
        computedMetricNext = target;
        stepGuard: {
            if ((Memory.readInt64(result, 80)) < (result.renderScale)) {
                Memory.writeInt32(healthThreshold, (computedMetricNext));
                Memory.writeFloat32(healthThreshold, 4, duration);
                Memory.writeFloat32(healthThreshold, 8, targetX);
                Memory.writeInt64(gridItem, 80, (Memory.readInt64(gridItem, 80) + 12));
            } else {
                workItemNext = healthThreshold;
                healthThreshold = (((healthThreshold - gridItem.maxBaseHealth) >> 2) * 12297829382473034411) + 1;
                workItem = 12297829382473034411;
                healthThresholdNext = gridItem.maxBaseHealth;
                healthThresholdAlt = workItemNext - gridItem.maxBaseHealth;
                healthThresholdAux = ((workItemNext - gridItem.maxBaseHealth) >> 2) * 12297829382473034411;
                computedMetricAlt = 1537228672809129301;
                if (healthThreshold > computedMetricAlt) break stepGuard;
                computedMetric = ((computedMetric - healthThresholdNext) >> 2) * workItem;
                stepGuardSecond: {
                    if (computedMetric <= (768614336404564649)) {
                        computedMetricAlt = ((computedMetric << 1) < healthThreshold) ? healthThreshold : (computedMetric << 1);
                        if (computedMetricAlt == 0) {
                            result = 0;
                            break stepGuardSecond;
                        }
                    }
                    allocatedBuffer = Memory.allocate((computedMetricAlt + (computedMetricAlt << 1)) << 2);
                    result = allocatedBuffer;
                }
                computedMetricAux = ((healthThresholdAlt * 15372286728091293013) >> 64) >> 1;
                computedMetricExtra = computedMetricAux + (((healthThresholdAlt * 15372286728091293013) >> 64) >> 63);
                Memory.writeInt32((result + (healthThresholdAux * 12)), (computedMetricNext));
                Memory.writeFloat32((result + (healthThresholdAux * 12)) + 4, duration);
                Memory.writeFloat32((result + (healthThresholdAux * 12)) + 8, targetX);
                computedMetricNext = (result + (healthThresholdAux * 12)) + (computedMetricExtra * 12);
                workItemAlt = healthThresholdAux;
                healthThresholdAux = result + (computedMetricAlt * 12);
                computedMetricAlt = (result + (workItemAlt * 12)) + 12;
                if (healthThresholdAlt >= 1) {
                    queryResult = Memory.copy(computedMetricNext, healthThresholdNext, healthThresholdAlt);
                    result = queryResult;
                }
                Memory.writeInt64(gridItem, 72, computedMetricNext);
                Memory.writeInt64(gridItem, 80, computedMetricAlt);
                Memory.writeInt64(gridItem, 88, healthThresholdAux);
                if (healthThresholdNext != 0) {
                    return Memory.release(healthThresholdNext);
                }
            }
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("everything", 520);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemEntityTargeting", 0);
        }
    }

    static getProps(gridItem) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(gridItem + 296);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<GridItemEntityTargetingProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static processEntityTargetingLogicEighth(gridItem, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, shouldJumpStep31 = false, shouldJumpStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, allocatedBufferFifth = 0, allocatedBufferSixth = 0, allocatedBufferSeventh = 0, computedMetric = 0, allocatedBufferEighth = 0, computedMetricNext = 0, allocatedBufferNinth = 0, computedMetricAlt = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, computedMetricAux = 0, workItemAux = 0, computedMetricExtra = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0;
        Memory.writeInt64(gridItem, GameObject.ClassDescriptor);
        WeakRef.initEmpty(gridItem + 8);
        WeakRef.copyAssign((gridItem + 8), (target + 8));
        Memory.writeInt64(gridItem, PropertySheetBase.ClassDescriptor);
        GridItemEntityTargeting.processEntityTargetingLogicFourth((gridItem + 16), (target + 16));
        Memory.writeInt64(gridItem, GridItemAction.ClassDescriptor);
        Memory.writeInt64((gridItem + 48), 0);
        Memory.writeInt64((gridItem + 48) + 8, 0);
        Memory.writeInt64((gridItem + 48) + 16, 0);
        Memory.writeInt32((gridItem + 48) - 8, (target.gridCol));
        workItemAlt = target + 48;
        workItemEighth = gridItem + 48;
        shouldJumpSeventh = false;
        shouldJumpStep14 = false;
        shouldJumpStep21 = false;
        shouldJumpStep28 = false;
        shouldJumpStep35 = false;
        stepGuardFifth: {
            shouldJumpSixth = false;
            shouldJumpStep13 = false;
            shouldJumpStep20 = false;
            shouldJumpStep27 = false;
            shouldJumpStep34 = false;
            stepGuardFourth: {
                shouldJumpFifth = false;
                shouldJumpStep12 = false;
                shouldJumpStep19 = false;
                shouldJumpStep26 = false;
                shouldJumpStep33 = false;
                stepGuardThird: {
                    shouldJumpFourth = false;
                    shouldJumpStep11 = false;
                    shouldJumpStep18 = false;
                    shouldJumpStep25 = false;
                    shouldJumpStep32 = false;
                    stepGuardSecond: {
                        shouldJumpThird = false;
                        shouldJumpStep10 = false;
                        shouldJumpStep17 = false;
                        shouldJumpStep24 = false;
                        shouldJumpStep31 = false;
                        stepGuard: {
                            shouldJumpStep30 = false;
                            if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                Memory.writeInt64(gridItem, 16, Memory.readInt64(workItemAlt, 16));
                                Memory.writeBlock128(gridItem, Memory.readBlock128(workItemAlt));
                            } else {
                                workItemAux = target.velocityX;
                                if (workItemAux >= -16) break stepGuard;
                                computedMetricExtra = target.velocityZ;
                                shouldJumpStep29 = false;
                                if (workItemAux < 23) {
                                    Memory.writeUint8(gridItem, (workItemAux << 1));
                                    workItemExtra = gridItem + 1;
                                    if (workItemAux != 0) {
                                        shouldJumpStep29 = true;
                                    }
                                } else {
                                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                    Memory.writeInt64(gridItem, 56, workItemAux);
                                    Memory.writeInt64(gridItem, 64, allocatedBuffer);
                                    Memory.writeInt64(gridItem, 48, (((workItemAux + 16) & 18446744073709551600) | 1));
                                    workItemExtra = allocatedBuffer;
                                    Memory.copy(workItemExtra, computedMetricExtra, workItemAux);
                                }
                                if (shouldJumpStep29) {
                                    shouldJumpStep30 = true;
                                }
                                if (!shouldJumpStep30) {
                                    Memory.writeUint8(workItemExtra + workItemAux, 0);
                                }
                            }
                            if (shouldJumpStep30) {
                                shouldJumpStep31 = true;
                            }
                            if (!shouldJumpStep31) {
                                Memory.writeInt64((gridItem + 72), 0);
                                Memory.writeInt64((gridItem + 72) + 8, 0);
                                Memory.writeInt64((gridItem + 72) + 16, 0);
                                workItemAlt = target + 72;
                                workItemSixth = gridItem + 72;
                                shouldJumpStep23 = false;
                                if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                    Memory.writeInt64(workItemSixth, 16, Memory.readInt64(workItemAlt, 16));
                                    Memory.writeBlock128(workItemSixth, Memory.readBlock128(workItemAlt));
                                } else {
                                    computedMetricExtra = Memory.readInt64(target, 80);
                                    if (computedMetricExtra >= -16) break stepGuardSecond;
                                    workItemExtra = target.renderScale;
                                    shouldJumpStep22 = false;
                                    if (computedMetricExtra < 23) {
                                        Memory.writeUint8(workItemSixth, (computedMetricExtra << 1));
                                        workItemAux = workItemSixth + 1;
                                        if (computedMetricExtra != 0) {
                                            shouldJumpStep22 = true;
                                        }
                                    } else {
                                        allocatedBufferNext = Memory.allocate((computedMetricExtra + 16) & 18446744073709551600);
                                        Memory.writeInt64(gridItem, 80, computedMetricExtra);
                                        Memory.writeInt64(gridItem, 88, allocatedBufferNext);
                                        Memory.writeInt64(gridItem, 72, (((computedMetricExtra + 16) & 18446744073709551600) | 1));
                                        workItemAux = allocatedBufferNext;
                                        Memory.copy(workItemAux, workItemExtra, computedMetricExtra);
                                    }
                                    if (shouldJumpStep22) {
                                        shouldJumpStep23 = true;
                                    }
                                    if (!shouldJumpStep23) {
                                        Memory.writeUint8(workItemAux + computedMetricExtra, 0);
                                    }
                                }
                                if (shouldJumpStep23) {
                                    shouldJumpStep24 = true;
                                }
                                if (!shouldJumpStep24) {
                                    Memory.writeInt64((gridItem + 96), 0);
                                    Memory.writeInt64((gridItem + 96) + 8, 0);
                                    Memory.writeInt64((gridItem + 96) + 16, 0);
                                    workItemAlt = target + 96;
                                    computedMetricExtra = gridItem + 96;
                                    shouldJumpStep16 = false;
                                    if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                        Memory.writeInt64(computedMetricExtra, 16, Memory.readInt64(workItemAlt, 16));
                                        Memory.writeBlock128(computedMetricExtra, Memory.readBlock128(workItemAlt));
                                    } else {
                                        workItemExtra = Memory.readInt64(target, 104);
                                        if (workItemExtra >= -16) break stepGuardThird;
                                        workItemFifth = Memory.readInt64(target, 112);
                                        shouldJumpStep15 = false;
                                        if (workItemExtra < 23) {
                                            Memory.writeUint8(computedMetricExtra, (workItemExtra << 1));
                                            workItemAux = computedMetricExtra + 1;
                                            if (workItemExtra != 0) {
                                                shouldJumpStep15 = true;
                                            }
                                        } else {
                                            allocatedBufferAlt = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                                            Memory.writeInt64(gridItem, 104, workItemExtra);
                                            Memory.writeInt64(gridItem, 112, allocatedBufferAlt);
                                            Memory.writeInt64(gridItem, 96, (((workItemExtra + 16) & 18446744073709551600) | 1));
                                            workItemAux = allocatedBufferAlt;
                                            Memory.copy(workItemAux, workItemFifth, workItemExtra);
                                        }
                                        if (shouldJumpStep15) {
                                            shouldJumpStep16 = true;
                                        }
                                        if (!shouldJumpStep16) {
                                            Memory.writeUint8(workItemAux + workItemExtra, 0);
                                        }
                                    }
                                    if (shouldJumpStep16) {
                                        shouldJumpStep17 = true;
                                    }
                                    if (!shouldJumpStep17) {
                                        Memory.writeInt64((gridItem + 120), 0);
                                        Memory.writeInt64((gridItem + 120) + 8, 0);
                                        Memory.writeInt64((gridItem + 120) + 16, 0);
                                        workItemAlt = target + 120;
                                        workItemExtra = gridItem + 120;
                                        shouldJumpStep9 = false;
                                        if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                            Memory.writeInt64(workItemExtra, 16, Memory.readInt64(workItemAlt, 16));
                                            Memory.writeBlock128(workItemExtra, Memory.readBlock128(workItemAlt));
                                        } else {
                                            workItemFifth = Memory.readInt64(target, 128);
                                            if (workItemFifth >= -16) break stepGuardFourth;
                                            workItemSixth = Memory.readInt64(target, 136);
                                            shouldJumpEighth = false;
                                            if (workItemFifth < 23) {
                                                Memory.writeUint8(workItemExtra, (workItemFifth << 1));
                                                workItemAux = workItemExtra + 1;
                                                if (workItemFifth != 0) {
                                                    shouldJumpEighth = true;
                                                }
                                            } else {
                                                allocatedBufferAux = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                                                Memory.writeInt64(gridItem, 128, workItemFifth);
                                                Memory.writeInt64(gridItem, 136, allocatedBufferAux);
                                                Memory.writeInt64(gridItem, 120, (((workItemFifth + 16) & 18446744073709551600) | 1));
                                                workItemAux = allocatedBufferAux;
                                                Memory.copy(workItemAux, workItemSixth, workItemFifth);
                                            }
                                            if (shouldJumpEighth) {
                                                shouldJumpStep9 = true;
                                            }
                                            if (!shouldJumpStep9) {
                                                Memory.writeUint8(workItemAux + workItemFifth, 0);
                                            }
                                        }
                                        if (shouldJumpStep9) {
                                            shouldJumpStep10 = true;
                                        }
                                        if (!shouldJumpStep10) {
                                            Memory.writeInt64((gridItem + 152), 0);
                                            Memory.writeInt64((gridItem + 152) + 8, 0);
                                            Memory.writeInt64((gridItem + 152) + 16, 0);
                                            Memory.writeInt32((gridItem + 152) - 8, (Memory.readInt32(target, 144)));
                                            workItemAlt = target + 152;
                                            workItemFifth = gridItem + 152;
                                            shouldJumpSecond = false;
                                            if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                                                Memory.writeInt64(workItemFifth, 16, Memory.readInt64(workItemAlt, 16));
                                                Memory.writeBlock128(workItemFifth, Memory.readBlock128(workItemAlt));
                                            } else {
                                                workItemSixth = Memory.readInt64(target, 160);
                                                if (workItemSixth >= -16) break stepGuardFifth;
                                                workItemSeventh = Memory.readInt64(target, 168);
                                                shouldJumpFirst = false;
                                                if (workItemSixth < 23) {
                                                    Memory.writeUint8(workItemFifth, (workItemSixth << 1));
                                                    workItemAux = workItemFifth + 1;
                                                    if (workItemSixth != 0) {
                                                        shouldJumpFirst = true;
                                                    }
                                                } else {
                                                    allocatedBufferExtra = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                                    Memory.writeInt64(gridItem, 160, workItemSixth);
                                                    Memory.writeInt64(gridItem, 168, allocatedBufferExtra);
                                                    Memory.writeInt64(gridItem, 152, (((workItemSixth + 16) & 18446744073709551600) | 1));
                                                    workItemAux = allocatedBufferExtra;
                                                    Memory.copy(workItemAux, workItemSeventh, workItemSixth);
                                                }
                                                if (shouldJumpFirst) {
                                                    shouldJumpSecond = true;
                                                }
                                                if (!shouldJumpSecond) {
                                                    Memory.writeUint8(workItemAux + workItemSixth, 0);
                                                }
                                            }
                                            if (shouldJumpSecond) {
                                                shouldJumpThird = true;
                                            }
                                            if (!shouldJumpThird) {
                                                Memory.writeInt64((gridItem + 184), 0);
                                                Memory.writeInt64((gridItem + 184) + 8, 0);
                                                Memory.writeInt64((gridItem + 184) + 16, 0);
                                                Memory.writeInt64((gridItem + 184) - 8, Memory.readInt64(target, 176));
                                                result = Memory.readInt64(target, 192) - Memory.readInt64(target, 184);
                                                workItemSixth = gridItem + 184;
                                                stepGuardPhase10: {
                                                    stepGuardPhase9: {
                                                        stepGuardEighth: {
                                                            stepGuardSeventh: {
                                                                stepGuardSixth: {
                                                                    if (result != 0) {
                                                                        workItemAux = result >> 2;
                                                                        if ((workItemAux >> 62) != 0) break stepGuardSixth;
                                                                        allocatedBufferFifth = Memory.allocate(result);
                                                                        Memory.writeInt64(gridItem, 184, allocatedBufferFifth);
                                                                        Memory.writeInt64(gridItem, 192, allocatedBufferFifth);
                                                                        Memory.writeInt64(gridItem, 200, (allocatedBufferFifth + (workItemAux << 2)));
                                                                        workItem = Memory.readInt64(target, 184);
                                                                        computedMetricAux = allocatedBufferFifth;
                                                                        workItemAux = Memory.readInt64(target, 192) - Memory.readInt64(target, 184);
                                                                        if ((Memory.readInt64(target, 192) - workItem) >= 1) {
                                                                            Memory.copy(computedMetricAux, workItem, workItemAux);
                                                                            Memory.writeInt64(gridItem, 192, (computedMetricAux + workItemAux));
                                                                        }
                                                                    }
                                                                    Memory.writeInt64((gridItem + 208), 0);
                                                                    Memory.writeInt64((gridItem + 208) + 8, 0);
                                                                    Memory.writeInt64((gridItem + 208) + 16, 0);
                                                                    result = Memory.readInt64(target, 216) - Memory.readInt64(target, 208);
                                                                    workItemSeventh = gridItem + 208;
                                                                    if (result != 0) {
                                                                        workItemAux = result >> 2;
                                                                        if ((workItemAux >> 62) != 0) break stepGuardSeventh;
                                                                        allocatedBufferSixth = Memory.allocate(result);
                                                                        Memory.writeInt64(gridItem, 208, allocatedBufferSixth);
                                                                        Memory.writeInt64(gridItem, 216, allocatedBufferSixth);
                                                                        Memory.writeInt64(gridItem, 224, (allocatedBufferSixth + (workItemAux << 2)));
                                                                        workItem = Memory.readInt64(target, 208);
                                                                        computedMetricAux = allocatedBufferSixth;
                                                                        workItemAux = Memory.readInt64(target, 216) - Memory.readInt64(target, 208);
                                                                        if ((Memory.readInt64(target, 216) - workItem) >= 1) {
                                                                            Memory.copy(computedMetricAux, workItem, workItemAux);
                                                                            Memory.writeInt64(gridItem, 216, (computedMetricAux + workItemAux));
                                                                        }
                                                                    }
                                                                    Memory.writeInt64((gridItem + 248), 0);
                                                                    Memory.writeInt64((gridItem + 248) + 8, 0);
                                                                    Memory.writeInt64((gridItem + 248) + 16, 0);
                                                                    Memory.writeBlock128((gridItem + 248) - 16, Memory.readBlock128(target + 232));
                                                                    result = Memory.readInt64(target, 256) - Memory.readInt64(target, 248);
                                                                    computedMetricExtra = 12297829382473034411;
                                                                    workItemEighth = gridItem + 248;
                                                                    if (result != 0) {
                                                                        computedMetricAux = (result >> 2) * computedMetricExtra;
                                                                        if (computedMetricAux > (1537228672809129301)) break stepGuardEighth;
                                                                        allocatedBufferSeventh = Memory.allocate(result);
                                                                        Memory.writeInt64(gridItem, 248, allocatedBufferSeventh);
                                                                        Memory.writeInt64(gridItem, 256, allocatedBufferSeventh);
                                                                        Memory.writeInt64(gridItem, 264, (allocatedBufferSeventh + (computedMetricAux * 12)));
                                                                        workItemNext = Memory.readInt64(target, 256) - Memory.readInt64(target, 248);
                                                                        workItemAux = allocatedBufferSeventh;
                                                                        if (workItemNext >= 1) {
                                                                            computedMetric = (workItemNext * (12297829382473034411)) >> 64;
                                                                            Memory.copy(workItemAux);
                                                                            Memory.writeInt64(gridItem, 256, (workItemAux + ((computedMetric >> 3) * 12)));
                                                                        }
                                                                    }
                                                                    Memory.writeInt64(gridItem, 280, 0);
                                                                    Memory.writeInt64(gridItem, 288, 0);
                                                                    Memory.writeInt64(gridItem, 272, 0);
                                                                    localData = gridItem + 272;
                                                                    result = target.currentHealth - target.gridItemTypeRef;
                                                                    if (result != 0) {
                                                                        computedMetricAux = (result >> 2) * computedMetricExtra;
                                                                        if (computedMetricAux > (1537228672809129301)) break stepGuardPhase9;
                                                                        allocatedBufferEighth = Memory.allocate(result);
                                                                        Memory.writeInt64(gridItem, 272, allocatedBufferEighth);
                                                                        Memory.writeInt64(gridItem, 280, allocatedBufferEighth);
                                                                        Memory.writeInt64(gridItem, 288, (allocatedBufferEighth + (computedMetricAux * 12)));
                                                                        workItemNext = target.currentHealth - target.gridItemTypeRef;
                                                                        workItemAux = allocatedBufferEighth;
                                                                        if (workItemNext >= 1) {
                                                                            computedMetricNext = (workItemNext * (12297829382473034411)) >> 64;
                                                                            Memory.copy(workItemAux);
                                                                            Memory.writeInt64(gridItem, 280, (workItemAux + ((computedMetricNext >> 3) * 12)));
                                                                        }
                                                                    }
                                                                    Memory.writeInt64(gridItem, 304, 0);
                                                                    Memory.writeInt64(gridItem, 312, 0);
                                                                    Memory.writeInt64(gridItem, 296, 0);
                                                                    result = target.hasCustomAnimRig - target.gridItemPropsRef;
                                                                    if (result != 0) {
                                                                        computedMetricAux = gridItem + 296;
                                                                        computedMetricExtra = (result >> 2) * 12297829382473034411;
                                                                        if (computedMetricExtra > (1537228672809129301)) break stepGuardPhase10;
                                                                        allocatedBufferNinth = Memory.allocate(result);
                                                                        Memory.writeInt64(gridItem, 296, allocatedBufferNinth);
                                                                        Memory.writeInt64(gridItem, 304, allocatedBufferNinth);
                                                                        Memory.writeInt64(gridItem, 312, (allocatedBufferNinth + (computedMetricExtra * 12)));
                                                                        result = allocatedBufferNinth;
                                                                        workItemNext = target.hasCustomAnimRig - target.gridItemPropsRef;
                                                                        workItemAux = allocatedBufferNinth;
                                                                        if (workItemNext >= 1) {
                                                                            computedMetricAlt = (workItemNext * (12297829382473034411)) >> 64;
                                                                            queryResult = Memory.copy(workItemAux);
                                                                            Memory.writeInt64(gridItem, 304, (workItemAux + ((computedMetricAlt >> 3) * 12)));
                                                                            result = queryResult;
                                                                        }
                                                                    }
                                                                    return result;
                                                                }
                                                                RuntimeError.throwLengthError(workItemSixth);
                                                            }
                                                            RuntimeError.throwLengthError(workItemSeventh);
                                                        }
                                                        RuntimeError.throwLengthError(workItemEighth);
                                                    }
                                                    RuntimeError.throwLengthError(localData);
                                                }
                                                RuntimeError.throwLengthError(computedMetricAux);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep31) {
                            shouldJumpStep32 = true;
                        }
                        if (!shouldJumpStep32) {
                            if (shouldJumpStep24) {
                                shouldJumpStep25 = true;
                            }
                            if (!shouldJumpStep25) {
                                if (shouldJumpStep17) {
                                    shouldJumpStep18 = true;
                                }
                                if (!shouldJumpStep18) {
                                    if (shouldJumpStep10) {
                                        shouldJumpStep11 = true;
                                    }
                                    if (!shouldJumpStep11) {
                                        if (shouldJumpThird) {
                                            shouldJumpFourth = true;
                                        }
                                        if (!shouldJumpFourth) {
                                            RuntimeError.throwLengthError(gridItem);
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (shouldJumpStep32) {
                        shouldJumpStep33 = true;
                    }
                    if (!shouldJumpStep33) {
                        if (shouldJumpStep25) {
                            shouldJumpStep26 = true;
                        }
                        if (!shouldJumpStep26) {
                            if (shouldJumpStep18) {
                                shouldJumpStep19 = true;
                            }
                            if (!shouldJumpStep19) {
                                if (shouldJumpStep11) {
                                    shouldJumpStep12 = true;
                                }
                                if (!shouldJumpStep12) {
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                    if (!shouldJumpFifth) {
                                        RuntimeError.throwLengthError(workItemSixth);
                                    }
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep33) {
                    shouldJumpStep34 = true;
                }
                if (!shouldJumpStep34) {
                    if (shouldJumpStep26) {
                        shouldJumpStep27 = true;
                    }
                    if (!shouldJumpStep27) {
                        if (shouldJumpStep19) {
                            shouldJumpStep20 = true;
                        }
                        if (!shouldJumpStep20) {
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                            if (!shouldJumpStep13) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                                if (!shouldJumpSixth) {
                                    RuntimeError.throwLengthError(computedMetricExtra);
                                }
                            }
                        }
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
                if (!shouldJumpStep28) {
                    if (shouldJumpStep20) {
                        shouldJumpStep21 = true;
                    }
                    if (!shouldJumpStep21) {
                        if (shouldJumpStep13) {
                            shouldJumpStep14 = true;
                        }
                        if (!shouldJumpStep14) {
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                            if (!shouldJumpSeventh) {
                                RuntimeError.throwLengthError(workItemExtra);
                            }
                        }
                    }
                }
            }
        }
        RuntimeError.throwLengthError(workItemFifth);
    }

    static processEntityTargetingLogicNinth(gridItem) {
        let workItem = 0;
        if ((gridItem.zombieRuntimeFlags) == 0) {
            if (((gridItem.gridCol) & BitUtils.bitMask(2)) == 0) {
                workItem = Memory.readInt64(gridItem, 480);
                if ((Memory.readUint8(workItem)) != 0) {
                    (gridItem + 400).destroyAndFree();
                    Memory.writeUint8(Memory.readInt64(gridItem, 480), 0);
                    workItem = Memory.readInt64(gridItem, 480);
                }
                if ((Memory.readUint8(workItem, 1)) == 0) return (Memory.readInt64(gridItem, 128)).setupAnimRig();
            }
        }
        return 0;
    }

    static processEntityTargetingLogicTenth(gridItem) {
        return (Memory.readInt64(gridItem, 128)).onDamaged();
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemBreakableTargetProps", 472);
        }
    }

    static processEntityTargetingLogicVariant10(gridItem, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false;
        let isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0;
        workItem = Memory.readInt64(gridItem, 136);
        workItemNext = Memory.readInt64(gridItem, 144);
        shouldJumpThird = false;
        if (workItem != workItemNext) {
            shouldJumpSecond = false;
            do {
                isMatch = WeakRef.isValid(workItem);
                shouldJumpFirst = false;
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(workItem);
                    if ((Memory.readInt32(resolvedEntity, 320)) <= 2) {
                        shouldJumpFirst = true;
                    }
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                    break;
                }
                workItem = workItem + 8;
            } while (workItemNext != workItem);
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
        }
        enterBranchFourth = Boolean(shouldJumpThird);
        do {
            if (!enterBranchFourth) {
                result = 0;
                return (result) & 1;
            }
            resolvedEntity = WeakRef.resolve(workItem);
            queryResult = GridItemEntityTargeting.processEntityTargetingLogicNinth(resolvedEntity);
        } while ((queryResult & 1) == 0);
        resolvedEntity = WeakRef.resolve(workItem);
        let queryResultNext = GridItemEntityTargeting.processEntityTargetingLogicTenth(workItem, target);
        result = queryResultNext;
        return (result) & 1;
    }

    processEntityTargetingLogicVariant11() {
        return this.processEntityTargetingLogicVariant12();
    }

    static processEntityTargetingLogicVariant12() {
        let boardNext = 0, queryResult = 0;
        let resolvedEntity = 0;
        let board = Board.getCurrent();
        if (board != 0) {
            boardNext = Board.getCurrent();
            resolvedEntity = WeakRef.resolve(boardNext + 984);
            queryResult = GridItemEntityTargeting.getLastStandMinigameProperties(resolvedEntity);
            resolvedEntity = queryResult;
            return (resolvedEntity) & 1;
        }
        resolvedEntity = 0;
        return (resolvedEntity) & 1;
    }

    static getLastStandMinigameProperties(gridItem) {
        let shouldJumpFirst = false;
        let rtClass = 0, isMatch = 0;
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        workItem = Memory.readInt64(gridItem, 160);
        if (Memory.readInt64(gridItem, 168) == workItem) {
            return 0;
        }
        workItemNext = 0;
        workItemAlt = 0;
        do {
            resolvedEntity = WeakRef.resolve(workItem + workItemNext);
            if (resolvedEntity != 0) {
                rtClass = LastStandMinigameProperties.getStaticClass();
                isMatch = resolvedEntity.isInstanceOf(rtClass);
                resolvedEntity = isMatch & 1;
            }
            shouldJumpFirst = false;
            if ((resolvedEntity) == 0) {
                workItem = Memory.readInt64(gridItem, 160);
                workItemNext = workItemNext + 8;
                workItemAlt = workItemAlt + 1;
                if (((Memory.readInt64(gridItem, 168) - workItem) >> 3) > workItemAlt) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    return 0;
                }
            }
        } while (shouldJumpFirst);
        return 1;
    }

}
