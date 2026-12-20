/**
 * BlueberryZapCloud extends CloudBase
 * Hierarchy: BlueberryZapCloud -> CloudBase -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class BlueberryZapCloud extends CloudBase {
    constructor() {
        super();
        this.finishTime = null;
        this.canMove = false;
        this.ZombieTargetWeights = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!BlueberryZapCloud._cachedRtClass) {
            BlueberryZapCloud._cachedRtClass = RtClass.create("BlueberryZapCloud", CloudBase.getStaticClass());
            BlueberryZapCloud.registerReflection();
        }
        return BlueberryZapCloud._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = BlueberryZapCloud.ClassDescriptor;
        this.secondaryInterface = BlueberryZapCloud.ClassDescriptor + 496;
        result = this.ZombieTargetWeights;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        this.classDescriptor = CloudBase.ClassDescriptor;
        this.secondaryInterface = CloudBase.ClassDescriptor + 496;
        workItemNext = this.plantFamiliesForAttack;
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
                result = this.plantFamiliesForAttack;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                WeakRef.clear(this.target);
                WeakRef.clear(this.owner);
                WeakRef.clear(this.animRig);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        WeakRef.clear(this.target);
        WeakRef.clear(this.owner);
        WeakRef.clear(this.animRig);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    handleVirtualGameObjectStepSecondary() {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = BlueberryZapCloud.processCitronStep(BlueberryZapCloud.staticDescriptorPrimary);
        let rtClass = PopAnimRig.getStaticClass();
        let queryResultNext = Engine.executeHelperVariant289(queryResult, rtClass);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (queryResultNext + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign(this.animRig, entityWeakRef);
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        let queryResultAlt = this.processBlueberryZapCloudStep(4);
        this.canMove = 0;
        return queryResultAlt;
    }

    handleVirtualRealObjectStepVariant15(target) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, entityWeakRef = 0;
        Engine.executeHelperVariant799(target);
        let targetX = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), this.positionX);
        let queryResult = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 95.0);
        let targetY = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), (this.positionY - this.positionZ), this.positionZ);
        let computedMetricNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 170.0);
        let computedMetricAlt = simd_pack_f32x2(((targetX - queryResult) - target.positionZ), ((targetY - computedMetricNext) - target.entityFlags));
        let vl0_7_x = ((targetX - queryResult) - target.positionZ) * target.positionX;
        let vl0_8_y = ((targetY - computedMetricNext) - target.entityFlags) * target.positionY;
        computedMetric = simd_frintm_2s(simd_pack_f32x2(vl0_7_x, vl0_8_y));
        let computedMetricAux = simd_pack_f32x2((target.positionZ + simd_lane_f32(computedMetric, 0)), (target.entityFlags + simd_lane_f32(computedMetric, 1)));
        let vl0_10_x = Memory.readFloat32(target, 16) + (target.positionZ + simd_lane_f32(computedMetric, 0));
        let vl0_11_y = Memory.readFloat32(target, 20) + (target.entityFlags + simd_lane_f32(computedMetric, 1));
        Memory.writeFloat32(target, 16, vl0_10_x);
        Memory.writeFloat32(target, 20, vl0_11_y);
        Engine.executeHelperVariant705(localData, simd_pack_f32x2(vl0_10_x, vl0_11_y), simd_pack_f32x2((targetX - queryResult), (targetY - computedMetricNext)), target.positionZ, Memory.readFloat64(target, 16));
        Engine.executeHelperVariant706(localData);
        let targetXNext = simd_pack_f32x2((Memory.readFloat32(localData) * target.positionX), (Memory.readFloat32(localDataNext) * target.positionX));
        Memory.writeFloat32(localData, (Memory.readFloat32(localData) * target.positionX));
        Memory.writeFloat32(localDataNext, (Memory.readFloat32(localDataNext) * target.positionX));
        let targetXAlt = simd_pack_f32x2((target.positionX * Memory.readFloat32(localDataAlt)), (target.positionY * Memory.readFloat32(localDataAux)));
        Memory.writeFloat32(localDataAlt, (target.positionX * Memory.readFloat32(localDataAlt)));
        Memory.writeFloat32(localDataAux, (target.positionY * Memory.readFloat32(localDataAux)));
        let targetYNext = simd_pack_f32x2((Memory.readFloat32(localDataExtra) * target.positionY), (Memory.readFloat32(localDataFifth) * target.positionY));
        Memory.writeFloat32(localDataExtra, (Memory.readFloat32(localDataExtra) * target.positionY));
        Memory.writeFloat32(localDataFifth, (Memory.readFloat32(localDataFifth) * target.positionY));
        let queryResultNext = ObjectIdManager.getInstance(targetYNext, Memory.readFloat64(localDataExtra));
        ObjectIdManager.lookupHandle(queryResultNext, this.animRig, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItemNext = queryResultNext;
        if ((isMatch & 1) == 0) {
            queryResultAlt = WeakRef.getTableId(entityWeakRef);
            queryResultAux = ObjectIdManager.getTable(workItemNext, queryResultAlt);
            result = queryResultAux;
            if (result != 0) {
                queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultExtra;
                WeakRef.clear(entityWeakRef);
                Engine.executeHelperVariant297(workItem, target, localData);
                queryResultFifth = Engine.executeHelperVariant800(target);
                return queryResultFifth;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        Engine.executeHelperVariant297(workItem, target, localData);
        queryResultFifth = Engine.executeHelperVariant800(target);
        return queryResultFifth;
    }

    handleVirtualBlueberryZapCloudStep(target) {
        let isMatchNext = 0, isMatchAlt = 0;
        let isMatch = Zombie.hasCondition(target, "icecubed");
        if ((isMatch & 1) == 0) {
            isMatchNext = Zombie.hasCondition(target, "present_boxed");
            if ((isMatchNext & 1) == 0) {
                isMatchAlt = Zombie.hasCondition(target, "stoneblocked");
                if ((isMatchAlt & 1) == 0) return Engine.executeHelperVariant396(target);
            }
        }
        let queryResult = BlueberryZapCloud.processDartichokeStepSecondary(target);
        return (~queryResult) & 1;
    }

    handleVirtualZombietargetIceblock(target, context) {
        let queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, randomRoll = 0, randomRollNext = 0, queryResultSlot11 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, skipSectionStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, enterBranchStep19 = false, enterBranchStep20 = false, enterBranchStep21 = false, enterBranchStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, shouldJumpStep29 = false, shouldJumpStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, shouldJumpStep33 = false, shouldJumpStep34 = false, shouldJumpStep35 = false, shouldJumpStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false;
        let allocatedBuffer = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, workItem = 0, queryResultAlt = 0, workItemNext = 0, queryResultAux = 0, workItemAlt = 0, rtClass = 0, isMatchNext = 0, rtClassNext = 0, isMatchAlt = 0, rtClassAlt = 0, isMatchAux = 0, queryResultExtra = 0, isMatchExtra = 0, queryResultFifth = 0, queryResultSixth = 0, computedMetric = 0, queryResultSeventh = 0, computedMetricNext = 0, rtClassAux = 0, isMatchFifth = 0, workItemAux = 0, rtClassExtra = 0, isMatchSixth = 0, workItemExtra = 0;
        let result = 0, workItemFifth = 0, workItemSixth = 0, computedMetricAlt = 0, workItemSeventh = 0, computedMetricAux = 0, workItemEighth = 0, workItemNinth = 0, resolvedEntity = 0, workItemTenth = 0, resolvedEntityNext = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0;
        localDataNinth = 0;
        localDataTenth = 0;
        localDataEighth = 0;
        workItemEighth = this;
        workItemNinth = context;
        workItemTenth = Memory.readInt64(target, 8) - Memory.readInt64(target);
        resolvedEntityNext = Memory.readInt64(target);
        shouldJumpStep38 = false;
        stepGuard: {
            stepGuardSecond: {
                if (workItemTenth != 0) {
                    workItemSlot11 = workItemTenth >> 3;
                    if ((workItemSlot11 >> 61) != 0) break stepGuard;
                    allocatedBuffer = Memory.allocate(workItemTenth);
                    localDataTenth = allocatedBuffer + (workItemSlot11 << 3);
                    resolvedEntity = allocatedBuffer;
                    if (workItemTenth < 1) {
                        workItemSixth = resolvedEntity;
                        break stepGuardSecond;
                    }
                    Memory.copy(resolvedEntity, resolvedEntityNext, workItemTenth);
                    localDataNinth = resolvedEntity + workItemTenth;
                    workItemSixth = resolvedEntity + workItemTenth;
                } else {
                    workItemSixth = 0;
                    resolvedEntity = 0;
                }
            }
            workItemSlot11 = Memory.readInt64(context);
            workItemSlot12 = Memory.readInt64(context, 8);
            shouldJumpStep37 = false;
            if (workItemSlot11 != workItemSlot12) {
                workItemNinth = "zombietarget_iceblock";
                resolvedEntity = "zombietarget_birthday_present";
                workItemTenth = "zombietarget_stoneblock";
                shouldJumpStep36 = false;
                do {
                    resolvedEntityNext = Memory.readInt64(workItemSlot11);
                    shouldJumpStep35 = false;
                    if (resolvedEntityNext != 0) {
                        queryResult = BlueberryZapCloud.getStaticClassVariant3();
                        isMatch = resolvedEntityNext.isInstanceOf(queryResult);
                        shouldJumpStep34 = false;
                        if ((isMatch & 1) != 0) {
                            queryResultNext = resolvedEntityNext.getDefaultPropertySheet();
                            workItem = (((Memory.readUint8(queryResultNext)) & 1) == 0) ? ((Memory.readUint8(queryResultNext)) >> 1) : Memory.readInt64(queryResultNext, 8);
                            result = queryResultNext;
                            workItemSixth = Memory.readUint8(queryResultNext);
                            shouldJumpStep29 = false;
                            if (workItem == 21) {
                                queryResultEighth = Memory.compare(((((workItemSixth) & 1) != 0) ? Memory.readInt64(result, 16) : (result + 1)), workItemNinth, 21);
                                if (queryResultEighth == 0) {
                                    shouldJumpStep29 = true;
                                }
                            }
                            enterBranchStep31 = Boolean(shouldJumpStep29);
                            shouldJumpStep33 = false;
                            if (!enterBranchStep31) {
                                queryResultAlt = resolvedEntityNext.getDefaultPropertySheet();
                                workItemNext = (((Memory.readUint8(queryResultAlt)) & 1) == 0) ? ((Memory.readUint8(queryResultAlt)) >> 1) : Memory.readInt64(queryResultAlt, 8);
                                result = queryResultAlt;
                                workItemSixth = Memory.readUint8(queryResultAlt);
                                shouldJumpStep30 = false;
                                if (workItemNext == 29) {
                                    queryResultNinth = Memory.compare(((((workItemSixth) & 1) != 0) ? Memory.readInt64(result, 16) : (result + 1)), resolvedEntity, 29);
                                    if (queryResultNinth == 0) {
                                        shouldJumpStep30 = true;
                                    }
                                }
                                if (shouldJumpStep30) {
                                    shouldJumpStep33 = true;
                                }
                                if (!shouldJumpStep33) {
                                    queryResultAux = resolvedEntityNext.getDefaultPropertySheet();
                                    workItemAlt = (((Memory.readUint8(queryResultAux)) & 1) == 0) ? ((Memory.readUint8(queryResultAux)) >> 1) : Memory.readInt64(queryResultAux, 8);
                                    result = queryResultAux;
                                    workItemSixth = Memory.readUint8(queryResultAux);
                                }
                            }
                            if (shouldJumpStep33) {
                                shouldJumpStep34 = true;
                            }
                            if (!shouldJumpStep34) {
                                if (enterBranchStep31 || (workItemAlt == 23)) {
                                    enterBranchStep32 = Boolean(enterBranchStep31);
                                    if (!enterBranchStep32) {
                                        queryResultTenth = Memory.compare(((((workItemSixth) & 1) != 0) ? Memory.readInt64(result, 16) : (result + 1)), workItemTenth, 23);
                                    }
                                    if (enterBranchStep32 || (queryResultTenth == 0)) {
                                        resolvedEntityNext = WeakRef.resolve(resolvedEntityNext + 352);
                                        workItemSixth = localDataNinth;
                                        if (workItemSixth < localDataTenth) {
                                            Memory.writeInt64(workItemSixth, resolvedEntityNext);
                                            localDataNinth = localDataNinth + 8;
                                        } else {
                                            Engine.executeHelperVariant195(localDataEighth, localDataFifth);
                                        }
                                    }
                                }
                            }
                        }
                        if (shouldJumpStep34) {
                            shouldJumpStep35 = true;
                        }
                    }
                    if (shouldJumpStep35) {
                        shouldJumpStep36 = true;
                        break;
                    }
                    workItemSlot11 = workItemSlot11 + 8;
                } while (workItemSlot12 != workItemSlot11);
                if (shouldJumpStep36) {
                    shouldJumpStep37 = true;
                }
            }
            if (shouldJumpStep37) {
                shouldJumpStep38 = true;
            }
            if (!shouldJumpStep38) {
                shouldJumpSixth = false;
                shouldJumpStep10 = false;
                enterBranchStep11 = false;
                enterBranchStep16 = false;
                while (true) {
                    while (enterBranchStep16 || true) {
                        enterBranchStep17 = Boolean(enterBranchStep16);
                        if (enterBranchStep17 || (enterBranchStep11 || (workItemSixth != resolvedEntity))) {
                            enterBranchStep18 = Boolean(enterBranchStep17);
                            if (!enterBranchStep18) {
                                enterBranchStep12 = Boolean(enterBranchStep11);
                                if (!enterBranchStep12) {
                                    shouldJumpFifth = false;
                                    shouldJumpStep9 = false;
                                }
                            }
                            if (enterBranchStep18 || (enterBranchStep12 || (((this.cachedHandleSecondary - this.ZombieTargetWeights) >> 2) > 2))) {
                                enterBranchStep19 = Boolean(enterBranchStep18);
                                if (!enterBranchStep19) {
                                    enterBranchStep13 = Boolean(enterBranchStep12);
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        localDataFifth = 0;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        localDataSixth = 0;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        localDataSeventh = 0;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        localDataSlot11 = 0;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        localDataSlot12 = 0;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        localDataSlot13 = 0;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        BlueberryZapCloud.processBlueberryZapCloudStepTertiary(localDataFifth, localDataSlot11);
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        result = localDataSlot11;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        if (result != 0) {
                                            localDataSlot12 = result;
                                            Memory.release(result);
                                        }
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        localDataSlot11 = 0;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        localDataSlot12 = 0;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        localDataSlot13 = 0;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        workItemSixth = localDataSixth;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        if (workItemSixth < localDataSeventh) {
                                            Memory.writeInt64(workItemSixth, 8, 0);
                                            Memory.writeInt64(workItemSixth, 16, 0);
                                            Memory.writeInt64(workItemSixth, 0);
                                            Memory.writeBlock128(workItemSixth, Memory.readBlock128(localDataSlot11));
                                            Memory.writeInt64(workItemSixth, 16, localDataSlot13);
                                            localDataSlot11 = 0;
                                            localDataSlot12 = 0;
                                            localDataSlot13 = 0;
                                            localDataSixth = localDataSixth + 24;
                                        } else {
                                            BlueberryZapCloud.processBlueberryZapCloudStepTertiary(localDataFifth, localDataSlot11);
                                            result = localDataSlot11;
                                            if (result != 0) {
                                                localDataSlot12 = result;
                                                Memory.release(result);
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        localDataSlot11 = 0;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        localDataSlot12 = 0;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        localDataSlot13 = 0;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        workItemSixth = localDataSixth;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        if (workItemSixth < localDataSeventh) {
                                            Memory.writeInt64(workItemSixth, 8, 0);
                                            Memory.writeInt64(workItemSixth, 16, 0);
                                            Memory.writeInt64(workItemSixth, 0);
                                            Memory.writeBlock128(workItemSixth, Memory.readBlock128(localDataSlot11));
                                            Memory.writeInt64(workItemSixth, 16, localDataSlot13);
                                            localDataSlot11 = 0;
                                            localDataSlot12 = 0;
                                            localDataSlot13 = 0;
                                            localDataSixth = localDataSixth + 24;
                                        } else {
                                            BlueberryZapCloud.processBlueberryZapCloudStepTertiary(localDataFifth, localDataSlot11);
                                            result = localDataSlot11;
                                            if (result != 0) {
                                                localDataSlot12 = result;
                                                Memory.release(result);
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        if (workItemTenth != resolvedEntityNext) {
                                            workItemSlot11 = 1;
                                            workItemSlot12 = 24;
                                            do {
                                                workItemNinth = Memory.readInt64(workItemTenth);
                                                stepGuardThird: {
                                                    stepGuardFourth: {
                                                        if (workItemNinth != 0) {
                                                            rtClass = Zombie.getStaticClass();
                                                            isMatchNext = workItemNinth.isInstanceOf(rtClass);
                                                            if ((isMatchNext & 1) != 0) {
                                                                rtClassNext = ZombieZombossMech.getStaticClass();
                                                                isMatchAlt = workItemNinth.isInstanceOf(rtClassNext);
                                                                resolvedEntity = Memory.readInt64((Memory.readInt64(workItemNinth)) + 32);
                                                                if ((isMatchAlt & 1) != 0) break stepGuardThird;
                                                                rtClassAlt = ZombieGeneralBase.getStaticClass();
                                                                isMatchAux = workItemNinth.isInstanceOf(rtClassAlt);
                                                                resolvedEntity = Memory.readInt64((Memory.readInt64(workItemNinth)) + 32);
                                                                if ((isMatchAux & 1) != 0) break stepGuardThird;
                                                                workItemSlot13 = 0;
                                                                break stepGuardFourth;
                                                            }
                                                            workItemNinth = 0;
                                                        }
                                                        workItemSlot13 = 1;
                                                    }
                                                    resolvedEntity = WeakRef.resolve(workItemNinth + 160);
                                                    resolvedEntity = Memory.readUint8(resolvedEntity, 234);
                                                    if (resolvedEntity != 0) {
                                                        workItemSixth = 0;
                                                    } else {
                                                        if (((workItemSlot13) & 1) != 0) {
                                                            workItemSixth = 0;
                                                        } else {
                                                            queryResultExtra = BlueberryZapCloud.getStaticClassVariant2();
                                                            isMatchExtra = workItemNinth.isInstanceOf(queryResultExtra);
                                                            workItemSixth = ((isMatchExtra & 1) != 0) ? workItemNinth : 0;
                                                            resolvedEntity = Memory.readInt64((Memory.readInt64(workItemNinth)) + 32);
                                                        }
                                                        workItemSixth = (workItemSixth != 0) ? workItemSlot11 : (workItemSlot11 + 1);
                                                    }
                                                    computedMetricAlt = (localDataFifth + (workItemSixth * workItemSlot12)) + 8;
                                                    workItemSeventh = localDataFifth;
                                                    computedMetricAux = Memory.readInt64((localDataFifth + (workItemSixth * workItemSlot12)) + 8);
                                                    if (Memory.readInt64(computedMetricAlt) != Memory.readInt64(computedMetricAlt, 8)) {
                                                        Memory.writeInt64(computedMetricAux, localDataAlt);
                                                        Memory.writeInt64(computedMetricAlt, (Memory.readInt64(computedMetricAlt) + 8));
                                                    } else {
                                                        Engine.executeHelperVariant196((workItemSeventh + (workItemSixth * workItemSlot12)), localDataAlt);
                                                    }
                                                }
                                                workItemTenth = workItemTenth + 8;
                                            } while (resolvedEntityNext != workItemTenth);
                                        }
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        localDataSlot15 = 0;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        localDataSlot16 = 0;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        localDataSlot14 = 0;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        localDataSlot12 = 0;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        localDataSlot13 = 0;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        localDataSlot11 = 0;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        if (Memory.readInt64(localDataFifth, 8) == Memory.readInt64(localDataFifth)) {
                                            workItemFifth = 0;
                                            workItemSixth = 0;
                                        } else {
                                            workItemSixth = localDataSlot12;
                                            computedMetricAlt = localDataSlot11;
                                            computedMetricAux = localDataSlot12 - localDataSlot11;
                                            workItemNinth = Memory.readInt32(this.ZombieTargetWeights);
                                            stepGuardFifth: {
                                                if ((workItemSixth - computedMetricAlt) != 0) {
                                                    computedMetricAlt = computedMetricAlt + 4;
                                                    workItemSeventh = 0;
                                                    computedMetricAux = computedMetricAux >> 3;
                                                    do {
                                                        if ((Memory.readInt32(computedMetricAlt - 4)) == 0) {
                                                            localDataSlot14 = (workItemNinth) - (Memory.readInt32(computedMetricAlt));
                                                            Memory.writeInt32(computedMetricAlt, (workItemNinth));
                                                            workItemFifth = (workItemNinth) - (Memory.readInt32(computedMetricAlt));
                                                            break stepGuardFifth;
                                                        }
                                                        computedMetricAlt = computedMetricAlt + 8;
                                                        workItemSeventh = workItemSeventh + 1;
                                                    } while (workItemSeventh < computedMetricAux);
                                                }
                                                localDataAlt = 0;
                                                localDataAux = workItemNinth;
                                                if (localDataSlot13 > workItemSixth) {
                                                    Memory.writeInt64(workItemSixth, localDataAlt);
                                                    localDataSlot12 = localDataSlot12 + 8;
                                                } else {
                                                    BlueberryZapCloud.processCaulipowerStep(localDataSlot11, localDataAlt);
                                                }
                                                localDataSlot14 = localDataSlot14 + (workItemNinth);
                                                workItemFifth = localDataSlot14 + (workItemNinth);
                                            }
                                            workItemSixth = 1;
                                        }
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        if (Memory.readInt64(localDataFifth, 32) != Memory.readInt64(localDataFifth, 24)) {
                                            workItemSixth = localDataSlot12;
                                            computedMetricAlt = localDataSlot11;
                                            computedMetricAux = localDataSlot12 - localDataSlot11;
                                            workItemNinth = Memory.readInt32(this.ZombieTargetWeights + 4);
                                            shouldJumpStep28 = false;
                                            if ((workItemSixth - computedMetricAlt) != 0) {
                                                computedMetricAlt = computedMetricAlt + 4;
                                                workItemSeventh = 0;
                                                computedMetricAux = computedMetricAux >> 3;
                                                shouldJumpStep27 = false;
                                                do {
                                                    shouldJumpStep26 = false;
                                                    if ((Memory.readInt32(computedMetricAlt - 4)) == 1) {
                                                        localDataSlot14 = ((workItemNinth) - (Memory.readInt32(computedMetricAlt))) + (workItemFifth);
                                                        Memory.writeInt32(computedMetricAlt, (workItemNinth));
                                                        workItemFifth = ((workItemNinth) - (Memory.readInt32(computedMetricAlt))) + (workItemFifth);
                                                        shouldJumpStep26 = true;
                                                    }
                                                    if (shouldJumpStep26) {
                                                        shouldJumpStep27 = true;
                                                        break;
                                                    }
                                                    computedMetricAlt = computedMetricAlt + 8;
                                                    workItemSeventh = workItemSeventh + 1;
                                                } while (workItemSeventh < computedMetricAux);
                                                if (shouldJumpStep27) {
                                                    shouldJumpStep28 = true;
                                                }
                                            }
                                            if (!shouldJumpStep28) {
                                                localDataAlt = 1;
                                                localDataAux = workItemNinth;
                                                if (localDataSlot13 > workItemSixth) {
                                                    Memory.writeInt64(workItemSixth, localDataAlt);
                                                    localDataSlot12 = localDataSlot12 + 8;
                                                } else {
                                                    BlueberryZapCloud.processCaulipowerStep(localDataSlot11, localDataAlt);
                                                }
                                                localDataSlot14 = localDataSlot14 + (workItemNinth);
                                                workItemFifth = localDataSlot14 + (workItemNinth);
                                            }
                                            workItemSixth = 1;
                                        }
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        if (Memory.readInt64(localDataFifth, 56) != Memory.readInt64(localDataFifth, 48)) {
                                            workItemSixth = localDataSlot12;
                                            computedMetricAlt = localDataSlot11;
                                            computedMetricAux = localDataSlot12 - localDataSlot11;
                                            workItemNinth = Memory.readInt32(this.ZombieTargetWeights + 8);
                                            shouldJumpStep25 = false;
                                            if ((workItemSixth - computedMetricAlt) != 0) {
                                                computedMetricAlt = computedMetricAlt + 4;
                                                workItemSeventh = 0;
                                                computedMetricAux = computedMetricAux >> 3;
                                                shouldJumpStep24 = false;
                                                do {
                                                    shouldJumpStep23 = false;
                                                    if ((Memory.readInt32(computedMetricAlt - 4)) == 2) {
                                                        localDataSlot14 = ((workItemNinth) - (Memory.readInt32(computedMetricAlt))) + (workItemFifth);
                                                        Memory.writeInt32(computedMetricAlt, (workItemNinth));
                                                        workItemFifth = ((workItemNinth) - (Memory.readInt32(computedMetricAlt))) + (workItemFifth);
                                                        shouldJumpStep23 = true;
                                                    }
                                                    if (shouldJumpStep23) {
                                                        shouldJumpStep24 = true;
                                                        break;
                                                    }
                                                    computedMetricAlt = computedMetricAlt + 8;
                                                    workItemSeventh = workItemSeventh + 1;
                                                } while (workItemSeventh < computedMetricAux);
                                                if (shouldJumpStep24) {
                                                    shouldJumpStep25 = true;
                                                }
                                            }
                                            if (!shouldJumpStep25) {
                                                localDataAlt = 2;
                                                localDataAux = workItemNinth;
                                                if (localDataSlot13 > workItemSixth) {
                                                    Memory.writeInt64(workItemSixth, localDataAlt);
                                                    localDataSlot12 = localDataSlot12 + 8;
                                                } else {
                                                    BlueberryZapCloud.processCaulipowerStep(localDataSlot11, localDataAlt);
                                                }
                                                localDataSlot14 = localDataSlot14 + (workItemNinth);
                                                workItemFifth = localDataSlot14 + (workItemNinth);
                                            }
                                            workItemSixth = 1;
                                        }
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        shouldJumpFourth = false;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        shouldJumpEighth = false;
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        if (((workItemSixth) & 1) != 0) {
                                            if (localDataSlot15 == 0) {
                                                shouldJumpEighth = true;
                                            }
                                            if (!shouldJumpEighth) {
                                                queryResultFifth = Engine.executeHelperVariant814();
                                                result = queryResultFifth;
                                                shouldJumpFourth = true;
                                            }
                                        }
                                    }
                                }
                                if (!enterBranchStep19) {
                                    if (!enterBranchStep13) {
                                        if (shouldJumpEighth) {
                                            shouldJumpStep9 = true;
                                        }
                                    }
                                }
                                if (enterBranchStep19 || (enterBranchStep13 || (!shouldJumpStep9))) {
                                    enterBranchStep20 = Boolean(enterBranchStep19);
                                    if (!enterBranchStep20) {
                                        enterBranchStep14 = Boolean(enterBranchStep13);
                                        if (!enterBranchStep14) {
                                            if (shouldJumpFourth) {
                                                shouldJumpFifth = true;
                                            }
                                        }
                                    }
                                    if (enterBranchStep20 || (enterBranchStep14 || (!shouldJumpFifth))) {
                                        enterBranchStep21 = Boolean(enterBranchStep20);
                                        if (!enterBranchStep21) {
                                            skipSectionStep15 = Boolean(enterBranchStep14);
                                            if (!skipSectionStep15) {
                                                workItemEighth = 1;
                                            }
                                        }
                                        if (enterBranchStep21 || (!skipSectionStep15)) {
                                            enterBranchStep22 = Boolean(enterBranchStep21);
                                            if (!enterBranchStep22 && (localDataSlot16 == 0)) {
                                            } else {
                                                enterBranchStep16 = false;
                                                result = localDataSlot15;
                                                if (result != 0) {
                                                    Memory.release(result);
                                                }
                                            }
                                        }
                                        skipSectionStep15 = false;
                                        enterBranchStep11 = false;
                                        localDataSlot15 = 0;
                                        result = localDataSlot11;
                                        if (result != 0) {
                                            localDataSlot12 = result;
                                            Memory.release(result);
                                        }
                                        if (resolvedEntity != 0) {
                                            workItemSixth = localDataSixth;
                                            if (workItemSixth != resolvedEntity) {
                                                workItemTenth = workItemSixth;
                                                do {
                                                    result = Memory.readInt64(workItemTenth - 24);
                                                    workItemTenth = workItemTenth - 24;
                                                    if (result != 0) {
                                                        Memory.writeInt64(workItemSixth - 16, result);
                                                        Memory.release(result);
                                                    }
                                                    workItemSixth = workItemTenth;
                                                } while (resolvedEntity != workItemSixth);
                                                result = localDataFifth;
                                            } else {
                                                result = resolvedEntity;
                                            }
                                            Memory.release(result);
                                        }
                                        if (((workItemEighth) & 1) == 0) {
                                            result = localDataEighth;
                                            if (result != 0) {
                                                localDataNinth = result;
                                                Memory.release(result);
                                            }
                                            return workItemNinth;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep9) {
                                shouldJumpStep10 = true;
                            }
                            if (!shouldJumpStep10) {
                                if (shouldJumpFifth) {
                                    shouldJumpSixth = true;
                                }
                            }
                        }
                        if (!shouldJumpStep10) {
                            skipSectionSeventh = Boolean(shouldJumpSixth);
                            if (!skipSectionSeventh) {
                                workItemNinth = 0;
                            }
                            if (!skipSectionSeventh) {
                                result = localDataEighth;
                            }
                            if (!skipSectionSeventh) {
                                if (result != 0) {
                                    localDataNinth = result;
                                    Memory.release(result);
                                }
                            }
                            if (!skipSectionSeventh) {
                                return workItemNinth;
                            }
                        }
                        if (!skipSectionSeventh) {
                            localDataAlt = 0;
                        }
                        if (!skipSectionSeventh) {
                            localDataExtra = workItemFifth - 1;
                        }
                        if (!skipSectionSeventh) {
                            queryResultSixth = RandomGenerator.getGlobal();
                        }
                        if (!skipSectionSeventh) {
                            randomRoll = RandomGenerator.nextInt(localDataAlt, queryResultSixth, localDataAlt);
                        }
                        if (!skipSectionSeventh) {
                            result = randomRoll;
                        }
                        skipSectionSeventh = false;
                        workItemSeventh = localDataSlot11;
                        computedMetricAux = localDataSlot12 - localDataSlot11;
                        shouldJumpThird = false;
                        if ((localDataSlot12 - workItemSeventh) != 0) {
                            workItemSixth = 0;
                            computedMetricAlt = 0;
                            workItemSeventh = workItemSeventh + 4;
                            computedMetricAux = computedMetricAux >> 3;
                            shouldJumpSecond = false;
                            do {
                                computedMetricAlt = (Memory.readInt32(workItemSeventh)) + (computedMetricAlt);
                                shouldJumpFirst = false;
                                if ((result) < computedMetricAlt) {
                                    workItemSixth = Memory.readInt32(workItemSeventh - 4);
                                    shouldJumpFirst = true;
                                }
                                if (shouldJumpFirst) {
                                    shouldJumpSecond = true;
                                    break;
                                }
                                workItemSixth = workItemSixth + 1;
                                workItemSeventh = workItemSeventh + 8;
                            } while (workItemSixth < computedMetricAux);
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                        }
                        if (!shouldJumpThird) {
                            workItemSixth = 0;
                        }
                        computedMetric = Memory.readInt64((localDataFifth + (workItemSixth * 24)) + 8) - Memory.readInt64(localDataFifth + (workItemSixth * 24));
                        localDataAlt = 0;
                        localDataExtra = ((computedMetric << 29) >> 32) - 1;
                        queryResultSeventh = RandomGenerator.getGlobal();
                        randomRollNext = RandomGenerator.nextInt(localDataAlt, queryResultSeventh, localDataAlt);
                        computedMetricNext = Memory.readInt64((Memory.readInt64(localDataFifth + (workItemSixth * 24))) + (randomRollNext << 3));
                        workItemNinth = computedMetricNext;
                        if (workItemNinth != 0) {
                            rtClassAux = Zombie.getStaticClass();
                            isMatchFifth = workItemNinth.isInstanceOf(rtClassAux);
                            workItemAux = workItemNinth;
                            workItemNinth = ((isMatchFifth & 1) != 0) ? workItemNinth : 0;
                            resolvedEntity = Memory.readInt64((Memory.readInt64(workItemAux)) + 32);
                        }
                        Engine.executeHelperVariant66(localDataAlt, this.plantFamiliesForAttack);
                        this.onTileInteraction();
                        localData = 0;
                        localDataNext = 0;
                        queryResultSlot11 = BlueberryZapCloud.processStickybombRiceProjectileStepSecondary(workItemNinth, localDataAlt, localData);
                        workItemEighth = queryResultSlot11;
                        if (resolvedEntity != 0) {
                            workItemSixth = localDataExtra;
                            if (workItemSixth != resolvedEntity) {
                                workItemTenth = workItemSixth;
                                do {
                                    workItemTenth = workItemTenth - 24;
                                    if (((Memory.readUint8(workItemTenth)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItemSixth - 8));
                                    }
                                    workItemSixth = workItemTenth;
                                } while (resolvedEntity != workItemSixth);
                                result = localDataAlt;
                            } else {
                                result = resolvedEntity;
                            }
                            Memory.release(result);
                        }
                        if (((workItemEighth) & 1) == 0) {
                            rtClassExtra = Zombie.getStaticClass();
                            isMatchSixth = workItemNinth.isInstanceOf(rtClassExtra);
                            workItemExtra = (Memory.readInt32((((isMatchSixth & 1) != 0) ? workItemNinth : 0) + 368)) | EngineGlobals.staticSlot10;
                            Memory.writeInt32((((isMatchSixth & 1) != 0) ? workItemNinth : 0) + 368, workItemExtra);
                        }
                        workItemEighth = 0;
                        if (localDataSlot16 == 0) {
                            enterBranchStep11 = true;
                            continue;
                        }
                        break;
                    }
                    enterBranchStep16 = true; continue;
                    break;
                }
            }
        }
        RuntimeError.throwLengthError(localDataEighth);
    }

    handleVirtualBlueberryZapCloudStepSecondary() {
        let result = 0;
        result = this;
        if (result.canMove != 0) {
            return CloudBase.prototype.handleVirtualCloudBaseStepTertiary.call();
        }
        return result;
    }

    playLightningReedNitroStormSound(target) {
        let queryResult = 0, isMatchNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, allocatedBuffer = 0, computedMetric = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, resolvedEntity = 0, workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        let isMatch = WeakRef.isValid(this.animRig);
        result = isMatch;
        resolvedEntity = this;
        workItem = this.animRig;
        workItemNext = target;
        stepGuardSecond: {
            stepGuard: {
                if ((result & 1) != 0) {
                    if ((workItemNext) != 2) {
                        if ((workItemNext) != 3) {
                            if ((workItemNext) != 4) return result;
                            queryResult = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResult, workItem, entityWeakRef);
                            isMatchNext = WeakRef.isNull(entityWeakRef);
                            workItemNext = queryResult;
                            if ((isMatchNext & 1) != 0) break stepGuard;
                            queryResultNext = WeakRef.getTableId(entityWeakRef);
                            queryResultAlt = ObjectIdManager.getTable(workItemNext, queryResultNext);
                            result = queryResultAlt;
                            if (result == 0) break stepGuard;
                            queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                            workItem = queryResultAux;
                            break stepGuardSecond;
                        }
                        allocatedBuffer = Memory.allocate(48);
                        localDataAlt = allocatedBuffer;
                        Memory.writeInt32(allocatedBuffer, 32, StringUtils.packAscii("torm"));
                        Memory.writeBlock128(localData, Memory.readBlock128("1"));
                        computedMetric = BoardEntity.playSound(this, "Play_Plant_LightningReed_Nitro_Storm", 0.0);
                        result = computedMetric;
                        if ((localData & 1) != 0) {
                        queryResultExtra = Memory.release(localDataAlt);
                        result = queryResultExtra;
                        }
                        return result;
                    }
                    resolvedEntity = WeakRef.resolve(workItem);
                    localData = 0;
                    localDataSeventh = 0;
                    localData = 8;
                    localDataNext = StringUtils.packAscii("idle");
                    localDataFifth = 0;
                    localDataAlt = 0;
                    localDataAux = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
                    queryResultFifth = PopAnimRig.playClipWithCallback(resolvedEntity, entityWeakRef, 0, localDataAux);
                    result = queryResultFifth;
                    if ((localData & 1) != 0) {
                        queryResultExtra = Memory.release(localDataAlt);
                        result = queryResultExtra;
                    }
                }
                return result;
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRef);
        localData = 0;
        localDataSeventh = 0;
        localData = 10;
        localDataNext = StringUtils.packAscii("star");
        localDataFifth = 116;
        localDataAlt = 0;
        Memory.writeBlock128(localDataSixth, simd_insert_u64(0.0, 0, BlueberryZapCloud.staticDescriptorPrimary));
        localDataExtra = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResultSixth = PopAnimRig.playClip(workItem, entityWeakRef, 0, localDataExtra);
        result = queryResultSixth;
        if ((localData & 1) != 0) {
        queryResultExtra = Memory.release(localDataAlt);
        result = queryResultExtra;
        }
        return result;
    }

    startAttackFinished() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, entityWeakRefAux = 0;
        this.canMove = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.animRig, entityWeakRefAlt);
        let isMatch = WeakRef.isNull(entityWeakRefAlt);
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        localData = 0;
        entityWeakRefAlt = 12;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefNext, "onAttackFinished");
        PopAnimRig.playClipLooped(workItem, entityWeakRefAlt, 0, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefNext);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        result = queryResultExtra;
        if ((entityWeakRefAlt & 1) != 0) {
            queryResultFifth = Memory.release(localData);
            result = queryResultFifth;
        }
        return result;
    }

    handleVirtualBlueberryZapCloudStepTertiary() {
        return 4160;
    }

    startDieFinished() {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultFifth = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, entityWeakRefAux = 0;
        this.canMove = 0;
        this.finishTime = Number.MAX_VALUE;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, this.animRig, entityWeakRefAlt);
        let isMatch = WeakRef.isNull(entityWeakRefAlt);
        workItem = queryResult;
        stepGuard: {
            if ((isMatch & 1) == 0) {
                queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
                result = queryResultAlt;
                if (result != 0) {
                    queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                    workItem = queryResultAux;
                    break stepGuard;
                }
            }
            workItem = 0;
        }
        WeakRef.clear(entityWeakRefAlt);
        entityWeakRefAlt = 0;
        localData = 0;
        entityWeakRefAlt = 10;
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, this.thisPtr);
        WeakRef.copy(entityWeakRefNext, entityWeakRef);
        PopAnimRig.bindCallbackDelegate(entityWeakRefAux, entityWeakRefNext, "onDieFinished");
        PopAnimRig.playClipLooped(workItem, entityWeakRefAlt, 0, entityWeakRefAux);
        WeakRef.clear(entityWeakRefAux);
        WeakRef.clear(entityWeakRefNext);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        result = queryResultExtra;
        if ((entityWeakRefAlt & 1) != 0) {
            queryResultFifth = Memory.release(localData);
            result = queryResultFifth;
        }
        return result;
    }

    static processCitronStep(zombie) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, isMatchNext = 0;
        let result = 0, workItem = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        let queryResult = ObjectIdManager.getInstance(zombie);
        RtObjectIdMgr.getInstance(zombie, entityWeakRefNext);
        ObjectIdManager.lookupHandle(queryResult, entityWeakRefNext, entityWeakRef);
        let isMatch = WeakRef.isNull(entityWeakRef);
        workItem = queryResult;
        if ((isMatch & 1) == 0) {
            queryResultNext = WeakRef.getTableId(entityWeakRef);
            queryResultAlt = ObjectIdManager.getTable(workItem, queryResultNext);
            result = queryResultAlt;
            if (result != 0) {
                queryResultAux = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                workItem = queryResultAux;
                WeakRef.clear(entityWeakRef);
                if (workItem != 0) {
                queryResultExtra = Engine.executeHelperVariant791();
                isMatchNext = workItem.isInstanceOf(queryResultExtra);
                workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
                }
                WeakRef.clear(entityWeakRefNext);
                return workItem;
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        if (workItem != 0) {
            queryResultExtra = Engine.executeHelperVariant791();
            isMatchNext = workItem.isInstanceOf(queryResultExtra);
            workItem = ((isMatchNext & 1) != 0) ? workItem : 0;
        }
        WeakRef.clear(entityWeakRefNext);
        return workItem;
    }

    static processPOPANIMMISSINGPOPANIM(zombie, target, outResult) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        workItem = target;
        workItemNext = zombie;
        workItemAlt = Memory.readInt64(EngineGlobals.staticSlot11);
        workItemAux = EngineGlobals.staticSlot11;
        workItemExtra = Memory.readInt32((Memory.readInt64(EngineGlobals.staticSlot11)) + 480);
        if (workItem != 0) {
            Memory.writeInt32(workItemAlt, 480, (workItem));
        }
        let queryResult = Engine.executeHelperVariant829();
        let queryResultNext = Engine.executeHelperVariant831(workItemAlt, queryResult, zombie);
        WeakRef.initEmpty(outResult);
        workItemNext = queryResultNext;
        if (workItemNext != 0) {
            WeakRef.copyAssign(outResult, (workItemNext + 32));
        }
        if ((workItem) != 0) {
            Memory.writeInt32((Memory.readInt64(workItemAux)) + 480, (workItemExtra));
        }
        let isMatch = WeakRef.isNull(outResult);
        result = isMatch;
        if ((result & 1) != 0) {
            localData = 0;
            localDataNext = 0;
            queryResultAlt = Engine.executeHelperVariant829();
            queryResultAux = Engine.executeHelperVariant831(Memory.readInt64(workItemAux), queryResultAlt, "POPANIM_MISSING_POPANIM");
            WeakRef.initEmpty(entityWeakRef);
            workItem = queryResultAux;
            if (workItem != 0) {
                WeakRef.copyAssign(entityWeakRef, (workItem + 32));
            }
            WeakRef.assign(outResult, entityWeakRef);
            queryResultExtra = WeakRef.clear(entityWeakRef);
            result = queryResultExtra;
            if ((localData & 1) != 0) {
                queryResultFifth = Memory.release(localDataNext);
                result = queryResultFifth;
            }
        }
        return result;
    }

    static processCaulipowerStep(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 3) + 1) >> 61) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 3) <= (1152921504606846974)) {
                        workItemEighth = ((workItemNext >> 2) < workItem) ? workItem : (workItemNext >> 2);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 61) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 2305843009213693951;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 3);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt64((workItemSixth + (workItemSeventh << 3)), Memory.readInt64(target));
            workItemFifth = workItemSixth + (workItemEighth << 3);
            workItemSeventh = (workItemSixth + (workItemSeventh << 3)) + 8;
            if (workItemExtra >= 1) {
                queryResultNext = Memory.copy(workItemSixth, workItemAux, workItemExtra);
                result = queryResultNext;
            }
            Memory.writeInt64(zombie, workItemSixth);
            Memory.writeInt64(zombie, 8, workItemSeventh);
            Memory.writeInt64(zombie, 16, workItemFifth);
            if (workItemAux != 0) {
                return Memory.release(workItemAux);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static getStaticClass() {
        if (!CloudBase._cachedRtClass) {
            CloudBase._cachedRtClass = RtClass.create("CloudBase", CloudBase.getStaticClass());
            CloudBase.registerReflection();
        }
        return CloudBase._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("CloudBase", 216);
        }
    }

    processBlueberryZapCloudStep(target) {
        let result = 0, workItem = 0;
        result = this;
        workItem = target;
        if (result.state == workItem) {
            return result;
        }
        Memory.writeInt32(result, 184, (workItem));
        return result.playLightningReedNitroStormSound();
    }

    static getStaticClassVariant2() {
        if (!ZombieGargantuar._cachedRtClass) {
            ZombieGargantuar._cachedRtClass = RtClass.create("ZombieGargantuar", CloudBase.getStaticClass());
            ZombieGargantuar.registerReflection();
        }
        return ZombieGargantuar._cachedRtClass;
    }

    static processStickybombRiceProjectileStepSecondary(duration) {
        let workItemExtra = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0, computedMetricFifth = 0.0;
        let computedMetricSixth = 0.0, elapsedDuration = 0.0, computedMetricSeventh = 0.0;
        let localData = 0;
        Engine.executeHelperVariant389(computedMetric);
        computedMetricNext = 1.0;
        computedMetricSixth = 1.0;
        elapsedDuration = 1.0;
        computedMetricSeventh = duration;
        if (workItemAlt != workItem) {
            workItemNext = workItemAlt;
            computedMetricAlt = 1.0;
            elapsedDuration = 1.0;
            do {
                workItemExtra = workItemNext;
                workItemNext = workItemNext + 32;
                computedMetricAlt = computedMetricAlt * Memory.readFloat32(workItemExtra, 24);
                computedMetricAux = computedMetricAux * Memory.readFloat32(workItemExtra, 28);
            } while (workItem != workItemNext);
        }
        let workItemFifth = computedMetricExtra;
        computedMetricExtra = ((computedMetricAux + computedMetricExtra) > 0.0) ? Math.min((computedMetricAux + computedMetricExtra), computedMetricNext) : 0.0;
        computedMetricFifth = computedMetricAlt + workItemFifth;
        if (workItemAlt != 0) {
            if (workItemAlt != workItem) {
                workItemAux = workItem;
                do {
                    workItemAux = workItemAux - 32;
                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 16));
                    }
                    workItem = workItemAux;
                } while (workItemAlt != workItem);
                result = localData;
                Memory.release(result);
                workItem = computedMetricExtra < 1.0;
                workItemNext = computedMetricFifth < 1.0;
                return (workItemNext) | (workItem);
            }
            result = workItemAlt;
            Memory.release(result);
        }
        workItem = computedMetricExtra < 1.0;
        workItemNext = computedMetricFifth < 1.0;
        return (workItemNext) | (workItem);
    }

    static processDartichokeStepSecondary(zombie) {
        return ((Memory.readUint8(zombie, 370)) >> 2) & 1;
    }

    static processBlueberryZapCloudStepSecondary(zombie, target) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let queryResult = 0, allocatedBuffer = 0, allocatedBufferNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5) + 1;
        workItemExtra = zombie;
        workItemFifth = Memory.readInt64(zombie);
        workItemEighth = Memory.readInt64(zombie, 8);
        workItemTenth = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 5;
        shouldJumpFourth = false;
        stepGuardThird: {
            shouldJumpThird = false;
            if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 5) + 1) >> 59) == 0) {
                workItemNext = Memory.readInt64(zombie, 16) - workItemFifth;
                stepGuard: {
                    stepGuardSecond: {
                        if ((workItemNext >> 5) <= (288230376151711742)) {
                            workItemSlot11 = ((workItemNext >> 4) < workItem) ? workItem : (workItemNext >> 4);
                            if (workItemSlot11 == 0) {
                                workItemSixth = 0;
                                break stepGuard;
                            }
                            if ((workItemSlot11 >> 59) == 0) break stepGuardSecond;
                            queryResult = RuntimeError.allocate(16);
                            RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                            Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                            RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                        }
                        workItemSlot11 = 576460752303423487;
                    }
                    allocatedBuffer = Memory.allocate(workItemSlot11 << 5);
                    result = allocatedBuffer;
                    workItemSixth = allocatedBuffer;
                }
                Memory.writeInt64((workItemSixth + (workItemTenth << 5)) + 8, 0);
                Memory.writeInt64((workItemSixth + (workItemTenth << 5)) + 16, 0);
                Memory.writeInt64((workItemSixth + (workItemTenth << 5)), 0);
                workItemSeventh = workItemSixth + (workItemTenth << 5);
                shouldJumpSecond = false;
                if (((Memory.readUint8(target)) & 1) == 0) {
                    Memory.writeInt64(workItemSeventh, 16, Memory.readInt64(target, 16));
                    Memory.writeBlock128(workItemSeventh, Memory.readBlock128(target));
                } else {
                    workItemFifth = Memory.readInt64(target, 8);
                    if (workItemFifth >= -16) break stepGuardThird;
                    workItemEighth = Memory.readInt64(target, 16);
                    shouldJumpFirst = false;
                    if (workItemFifth < 23) {
                        Memory.writeUint8(workItemSeventh, (workItemFifth << 1));
                        workItemNinth = workItemSeventh + 1;
                        if (workItemFifth != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                        Memory.writeInt64((workItemSixth + (workItemTenth << 5)) + 8, workItemFifth);
                        Memory.writeInt64((workItemSixth + (workItemTenth << 5)) + 16, allocatedBufferNext);
                        Memory.writeInt64(workItemSeventh, (((workItemFifth + 16) & 18446744073709551600) | 1));
                        workItemNinth = allocatedBufferNext;
                        queryResultAlt = Memory.copy(workItemNinth, workItemEighth, workItemFifth);
                        result = queryResultAlt;
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemNinth + workItemFifth, 0);
                        workItemFifth = Memory.readInt64(zombie);
                        workItemEighth = Memory.readInt64(zombie, 8);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.writeInt64((workItemSixth + (workItemTenth << 5)) + 24, target.positionX);
                    workItem = workItemSixth + (workItemSlot11 << 5);
                    workItemNext = workItemSeventh + 32;
                    workItemAux = workItemSixth + (workItemTenth << 5);
                    if (workItemEighth != workItemFifth) {
                        workItemAlt = (workItemTenth - 1) - (((workItemEighth - 32) - workItemFifth) >> 5);
                        workItemAux = workItemAux - 8;
                        do {
                            Memory.writeInt64(workItemAux - 8, Memory.readInt64(workItemEighth - 16));
                            Memory.writeBlock128(workItemAux - 24, Memory.readBlock128(workItemEighth - 32));
                            Memory.writeInt64(workItemEighth - 24, 0);
                            Memory.writeInt64(workItemEighth - 16, 0);
                            Memory.writeInt64(workItemEighth - 32, 0);
                            Memory.writeInt64(workItemAux, Memory.readInt64(workItemEighth - 8));
                            workItemAux = workItemAux - 32;
                            workItemEighth = workItemEighth - 32;
                        } while (workItemFifth != workItemEighth);
                        workItemFifth = Memory.readInt64(zombie);
                        workItemSeventh = workItemSixth + (workItemAlt << 5);
                        workItemEighth = Memory.readInt64(zombie, 8);
                    }
                    Memory.writeInt64(zombie, workItemSeventh);
                    Memory.writeInt64(zombie, 8, workItemNext);
                    Memory.writeInt64(zombie, 16, workItem);
                    if (workItemEighth != workItemFifth) {
                        workItemExtra = workItemEighth;
                        do {
                            workItemExtra = workItemExtra - 32;
                            if (((Memory.readUint8(workItemExtra)) & 1) != 0) {
                                queryResultNext = Memory.release(Memory.readInt64(workItemEighth - 16));
                                result = queryResultNext;
                            }
                            workItemEighth = workItemExtra;
                        } while (workItemFifth != workItemEighth);
                    }
                    if (workItemFifth != 0) {
                        return Memory.release(workItemFifth);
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
        RuntimeError.throwLengthError(workItemSeventh);
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("BlueberryZapCloud", 248);
        }
    }

    static processBlueberryZapCloudStepTertiary(zombie, target) {
        let allocatedBuffer = 0, queryResult = 0;
        let result = 0, computedMetric = 0, computedMetricNext = 0, computedMetricAlt = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, computedMetricAux = 0;
        computedMetric = (((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411) + 1;
        computedMetricNext = Memory.readInt64(zombie);
        computedMetricAlt = 12297829382473034411;
        workItemAux = zombie;
        workItemExtra = target;
        workItemFifth = 768614336404564650;
        computedMetricAux = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 3) * 12297829382473034411;
        if (computedMetric <= workItemFifth) {
            computedMetricNext = ((Memory.readInt64(zombie, 16) - computedMetricNext) >> 3) * computedMetricAlt;
            stepGuard: {
                if (computedMetricNext <= (384307168202282324)) {
                    workItemFifth = ((computedMetricNext << 1) < computedMetric) ? computedMetric : (computedMetricNext << 1);
                    if (workItemFifth == 0) {
                        result = 0;
                        break stepGuard;
                    }
                }
                allocatedBuffer = Memory.allocate((workItemFifth + (workItemFifth << 1)) << 3);
                result = allocatedBuffer;
            }
            Memory.writeInt64((result + (computedMetricAux * 24)) + 8, 0);
            Memory.writeInt64((result + (computedMetricAux * 24)) + 16, 0);
            Memory.writeBlock128((result + (computedMetricAux * 24)), Memory.readBlock128(target));
            Memory.writeInt64((result + (computedMetricAux * 24)) + 16, Memory.readInt64(target, 16));
            Memory.writeInt64(target, 8, 0);
            Memory.writeInt64(target, 16, 0);
            Memory.writeInt64(target, 0);
            computedMetric = result + (computedMetricAux * 24);
            computedMetricNext = result + (workItemFifth * 24);
            computedMetricAlt = (result + (computedMetricAux * 24)) + 24;
            workItem = Memory.readInt64(zombie);
            workItemAlt = Memory.readInt64(zombie, 8);
            if (workItemAlt != workItem) {
                workItem = workItem - workItemAlt;
                workItemNext = 0;
                do {
                    Memory.writeInt64((computedMetric + workItemNext) - 16, 0);
                    Memory.writeInt64((computedMetric + workItemNext) - 8, 0);
                    Memory.writeInt64((computedMetric + workItemNext) - 24, 0);
                    Memory.writeBlock128((computedMetric + workItemNext) - 24, Memory.readBlock128((workItemAlt + workItemNext) - 24));
                    Memory.writeInt64((computedMetric + workItemNext) - 8, Memory.readInt64((workItemAlt + workItemNext) - 8));
                    Memory.writeInt64((workItemAlt + workItemNext) - 24, 0);
                    Memory.writeInt64((workItemAlt + workItemNext) - 16, 0);
                    Memory.writeInt64((workItemAlt + workItemNext) - 8, 0);
                    workItemNext = workItemNext - 24;
                } while (workItem != workItemNext);
                computedMetric = computedMetric + workItemNext;
                workItem = Memory.readInt64(zombie, 8);
                workItemExtra = Memory.readInt64(zombie);
            } else {
                workItemExtra = workItem;
            }
            Memory.writeInt64(zombie, computedMetric);
            Memory.writeInt64(zombie, 8, computedMetricAlt);
            Memory.writeInt64(zombie, 16, computedMetricNext);
            if (workItem != workItemExtra) {
                workItemAux = workItem;
                do {
                    result = Memory.readInt64(workItemAux - 24);
                    workItemAux = workItemAux - 24;
                    if (result != 0) {
                        Memory.writeInt64(workItem - 16, result);
                        queryResult = Memory.release(result);
                        result = queryResult;
                    }
                    workItem = workItemAux;
                } while (workItemExtra != workItem);
            }
            if (workItemExtra != 0) {
                return Memory.release(workItemExtra);
            }
            return result;
        }
        RuntimeError.throwLengthError(zombie);
    }

    static getStaticClassVariant3() {
        if (!GridItemZombieConditionTarget._cachedRtClass) {
            GridItemZombieConditionTarget._cachedRtClass = RtClass.create("GridItemZombieConditionTarget", CloudBase.getStaticClass());
            GridItemZombieConditionTarget.registerReflection();
        }
        return GridItemZombieConditionTarget._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GridItemZombieConditionTarget", 416);
        }
    }

    static getStaticClassVariant4() {
        if (!GridItemBoardEntityConditionTarget._cachedRtClass) {
            GridItemBoardEntityConditionTarget._cachedRtClass = RtClass.create("GridItemBoardEntityConditionTarget", CloudBase.getStaticClass());
            GridItemBoardEntityConditionTarget.registerReflection();
        }
        return GridItemBoardEntityConditionTarget._cachedRtClass;
    }

    static registerReflectionVariant4() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 408);
        }
    }

}
