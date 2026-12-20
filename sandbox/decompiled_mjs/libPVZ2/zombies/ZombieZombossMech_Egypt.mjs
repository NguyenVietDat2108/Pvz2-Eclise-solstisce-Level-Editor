/**
 * ZombieZombossMech_Egypt extends ZombieZombossMech
 * Hierarchy: ZombieZombossMech_Egypt -> ZombieZombossMech -> ZombieWithActions -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieZombossMech_Egypt extends ZombieZombossMech {
    constructor() {
        super();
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

    onPhaseChanged(target) {
        let queryResultAlt = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        let queryResult = ZombieZombossMech_Egypt.processOrbitalStrikeDefLogicFourth(target);
        workItem = Memory.readInt64(ZombieZombossMech_Egypt.staticDescriptorPrimary);
        workItemNext = queryResult;
        workItemAlt = target;
        if (workItem == 0) {
            Memory.allocate(8);
            BoardEvents.subscribe();
            workItem = Memory.readInt64(ZombieZombossMech_Egypt.staticDescriptorPrimary);
        }
        let queryResultNext = BoardEvents.getSubsystem(workItem, workItemNext);
        result = queryResultNext;
        if (result != 0) {
            ZombieZombossMech_Egypt.processZombossDinoLaserLogicNinth(result, 0);
        }
        let props = Zombie.getPropertySheet(this);
        let propsNext = Zombie.getPropertySheet(this);
        ZombieZombossMech_Egypt.getEffect_PopAnim(target, (props + 576), (propsNext + 648));
        let allocatedBuffer = Memory.allocate(64);
        localDataAlt = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("A"));
        let computedMetric = BoardEntity.playSound(target, localData, 0.0);
        result = computedMetric;
        workItemAux = props + 576;
        if ((localData & 1) != 0) {
            queryResultAlt = Memory.release(localDataAlt);
            result = queryResultAlt;
        }
        localData = 0;
        localDataNext = 0;
        localDataAlt = 0;
        ZombieZombossMech_Egypt.processZombossMech_EgyptLogic(result, workItemNext, localData);
        let queryResultAux = this.getZombieZombossMechEgyptProps();
        localDataAux = 0;
        ZombieZombossMech_Egypt.processZombossMech_EgyptLogicSecondary(queryResultAux, Memory.readInt32(queryResultAux, 760), localData, localDataAux);
        if (target != workItemAux) {
            do {
                this.processProjectileLaunch(workItemNext, workItemAlt);
                workItemAlt = workItemAlt + 8;
            } while (workItemAux != workItemAlt);
        }
        if (workItemAlt != 0) {
            Memory.release(workItemAlt);
        }
        result = localData;
        if (result != 0) {
            localDataNext = result;
            queryResultExtra = Memory.release(result);
            result = queryResultExtra;
        }
        return result;
    }

    static processOrbitalStrikeDefLogicSecondary(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let allocatedBuffer = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        Memory.writeInt64(zombie, 8, 0);
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 0);
        result = Memory.readInt64(target, 8) - Memory.readInt64(target);
        shouldJumpStep13 = false;
        stepGuard: {
            shouldJumpSecond = false;
            enterBranchFourth = false;
            enterBranchFifth = false;
            shouldJumpStep12 = false;
            while (true) {
                shouldJumpStep11 = false;
                while (enterBranchFifth || true) {
                    enterBranchSixth = Boolean(enterBranchFifth);
                    shouldJumpStep10 = false;
                    if (enterBranchSixth || (enterBranchFourth || (result != 0))) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                        shouldJumpStep9 = false;
                        if (!enterBranchSeventh) {
                            if (enterBranchFourth) {
                                shouldJumpStep9 = true;
                            }
                            if (!shouldJumpStep9) {
                                workItemSlot12 = result >> 3;
                                if ((workItemSlot12 >> 61) != 0) break stepGuard;
                                allocatedBuffer = Memory.allocate(result);
                                Memory.writeInt64(zombie, allocatedBuffer);
                                Memory.writeInt64(zombie, 8, allocatedBuffer);
                                Memory.writeInt64(zombie, 16, (allocatedBuffer + (workItemSlot12 << 3)));
                                result = allocatedBuffer;
                                workItemAux = Memory.readInt64(target, 8);
                                workItemFifth = Memory.readInt64(target);
                                shouldJumpFirst = false;
                            }
                        }
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            if (enterBranchSeventh || (workItemFifth != workItemAux)) {
                                enterBranchEighth = Boolean(enterBranchSeventh);
                                if (!enterBranchEighth) {
                                    workItemExtra = (workItemAux - 8) - workItemFifth;
                                    workItemSixth = (((workItemAux - 8) - workItemFifth) >> 3) + 1;
                                    if (((workItemExtra >> 3) + 1) >= 8) {
                                        shouldJumpFirst = true;
                                    }
                                }
                                if (enterBranchEighth || (!shouldJumpFirst)) {
                                    if (!enterBranchEighth) {
                                        workItemSeventh = result;
                                    }
                                    do {
                                        enterBranchFifth = false;
                                        enterBranchFourth = false;
                                        Memory.writeInt64(workItemSeventh, Memory.readInt64(workItemFifth));
                                        workItemFifth = workItemFifth + 8;
                                        workItemSeventh = workItemSeventh + 8;
                                    } while (workItemAux != workItemFifth);
                                    Memory.writeInt64(zombie, 8, ((result + (workItemExtra & 18446744073709551608)) + 8));
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                        }
                    }
                    if (shouldJumpStep10) {
                        shouldJumpStep11 = true;
                        break;
                    }
                    if (!shouldJumpSecond) {
                        return result;
                    }
                    workItem = (result < ((workItemFifth + (workItemExtra & 18446744073709551608)) + 4)) & ((result + ((workItemExtra & 18446744073709551608) | 4)) > workItemFifth);
                    workItemSeventh = (result + 4) < ((workItemFifth + (workItemExtra & 18446744073709551608)) + 8);
                    workItemEighth = ((result + (workItemExtra & 18446744073709551608)) + 8) > (workItemFifth + 4);
                    shouldJumpThird = false;
                    if ((workItem & 1) == 0) {
                        workItemNext = (((workItemSeventh) & (workItemEighth)) & 1) != 0;
                        workItemSeventh = result;
                        if (workItemNext) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            workItemAlt = workItemFifth;
                            workItemFifth = workItemFifth + 32;
                            workItemSeventh = result + ((workItemSixth & 4611686018427387896) << 3);
                            workItemEighth = workItemSixth & 4611686018427387896;
                            workItemNinth = workItemAlt + ((workItemSixth & 4611686018427387896) << 3);
                            workItemTenth = result + 32;
                            workItemSlot11 = workItemSixth & 4611686018427387896;
                            do {
                                Memory.writeBlock128(workItemTenth - 32, Memory.readBlock128(workItemFifth - 32));
                                Memory.writeBlock128(workItemTenth - 16, Memory.readBlock128(workItemFifth - 16));
                                Memory.writeBlock128(workItemTenth, Memory.readBlock128(workItemFifth));
                                Memory.writeBlock128(workItemTenth + 16, Memory.readBlock128(workItemFifth + 16));
                                workItemFifth = workItemFifth + 64;
                                workItemTenth = workItemTenth + 64;
                                workItemSlot11 = workItemSlot11 - 8;
                            } while (workItemSlot11 != 0);
                            workItemFifth = workItemNinth;
                            if (workItemSixth != workItemEighth) {
                                shouldJumpThird = true;
                            }
                            if (!shouldJumpThird) {
                                Memory.writeInt64(zombie, 8, ((result + (workItemExtra & 18446744073709551608)) + 8));
                                return result;
                            }
                        }
                    }
                    if (shouldJumpThird) {
                        enterBranchFourth = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep11) {
                    shouldJumpStep12 = true;
                    break;
                }
                workItemSeventh = result;
                enterBranchFifth = true; continue;
                break;
            }
            if (shouldJumpStep12) {
                shouldJumpStep13 = true;
            }
        }
        RuntimeError.throwLengthError(zombie);
    }

    static processOrbitalStrikeDefLogicFourth(zombie) {
        return zombie + 144;
    }

    static getEffect_PopAnim(zombie, target, context) {
        let queryResultNext = 0;
        let resolvedEntity = 0, workItem = 0;
        let computedMetric = 0.0;
        let localData = 0, entityWeakRef = 0;
        let board = Board.getCurrent(zombie);
        let rtClass = Effect_PopAnim.getStaticClass();
        let queryResult = Board.spawnEffectPopAnim(board, rtClass);
        EffectPopAnim.setCentered(queryResult, 1);
        Engine.invokeIsValidHelperVariant2(target, entityWeakRef);
        workItem = queryResultNext;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(resolvedEntity, workItem, 0);
        WeakRef.clear(entityWeakRef);
        EffectPopAnim.playEffectClip(resolvedEntity, context, 0);
        EffectPopAnim.setCentered(resolvedEntity, 1);
        Engine.executeHelperVariant73((zombie + 144), computedMetricNext);
        computedMetric = simd_scvtf_2s(simd_splat_imm(1));
        Memory.writeFloat64(localData, computedMetric);
        let queryResultAlt = EffectPopAnim.setPosition3D(resolvedEntity, computedMetricNext, 412001, computedMetric, simd_splat_imm(1));
        return queryResultAlt;
    }

    static processImpPorterLogic(zombie, target, context, options) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, workItemTenth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false;
        let computedMetric = 0, workItem = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, rtClass = 0, isMatch = 0;
        let result = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        workItemAlt = context;
        workItemAux = target;
        workItemExtra = options;
        workItemFifth = workItemTenth;
        workItemSixth = zombie;
        workItemSeventh = 0;
        stepGuardSecond: {
            if (workItemAux <= 8) {
                if (workItemAlt <= 4) {
                    computedMetric = (zombie + (workItemAux * 20)) + (workItemAlt << 2);
                    if ((Memory.readInt32(computedMetric, 512)) == 1) {
                        workItem = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
                        localDataAlt = workItem + 16;
                        localDataAux = 2;
                        Memory.writeFloat32(localData, (((workItemAux) << 6) + 232));
                        Memory.writeFloat32(localDataNext, (((workItemAlt) * 76) + 222));
                        queryResultAux = Engine.invokeInitEmptyHelperVariant13(zombie, localData, localDataAlt);
                        result = localDataExtra;
                        workItemSeventh = queryResultAux;
                        stepGuard: {
                            if (localDataAlt != result) {
                                if (result == 0) break stepGuard;
                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + 40);
                            } else {
                                workItemNext = Memory.readInt64((Memory.readInt64(result)) + 32);
                            }
                            FunctionPointer.invoke(workItemNext)(result);
                        }
                        if (workItemSeventh == 0) {
                            queryResult = Engine.invokeGetInstanceHelperVariant11(Memory.readInt64(zombie, 992));
                            queryResultExtra = queryResult.canBeTargeted((workItemAux), (workItemAlt));
                            if ((queryResultExtra & 1) != 0) {
                                localDataFifth = 0;
                                queryResultNext = engine.messageRouter.destroyAndFree(EngineGlobals.staticSlot150);
                                localDataAlt = workItemAux;
                                Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
                                workItemNext = (Memory.readInt32(engine.messageRouter + 80)) + 1;
                                workItemSixth = engine.messageRouter;
                                workItemSeventh = Memory.readInt64(queryResultNext);
                                workItemEighth = engine.messageRouter;
                                workItemNinth = Memory.readInt64(queryResultNext, 8);
                                if (workItemSeventh != workItemNinth) {
                                    do {
                                        workItemSeventh.registerOrSerializeFields(localDataAlt, (workItemFifth), localDataFifth);
                                        workItemSeventh = workItemSeventh + 48;
                                    } while (workItemNinth != workItemSeventh);
                                    workItemNext = Memory.readInt32(workItemSixth, 80);
                                }
                                Memory.writeInt32(workItemSixth, 80, ((workItemNext) - 1));
                                if (((workItemNext) - 1) == 0) {
                                    MessageRouter.flushDeferred(workItemSixth);
                                }
                                if (localDataFifth == 0) break stepGuardSecond;
                            }
                        }
                    }
                    workItemSeventh = 0;
                }
            }
            return workItemSeventh;
        }
        localDataAlt = 0;
        localDataAux = 0;
        Engine.invokeQueryEntitiesInGridRectHelper(localDataAlt, 5, (workItemAux), (workItemAlt));
        workItemNext = localDataAlt;
        enterBranchFifth = false;
        while (true) {
            if (enterBranchFifth || (localDataAux == workItemNext)) {
                enterBranchFifth = false;
                localDataFifth = 0;
                queryResultAlt = (Memory.readInt64(workItemEighth)).destroyAndFree(EngineGlobals.staticSlot170);
                localData = workItemAux;
                localDataNext = workItemAlt;
                Memory.writeInt32((Memory.readInt64(workItemEighth)) + 80, ((Memory.readInt32((Memory.readInt64(workItemEighth)) + 80)) + 1));
                workItemNext = (Memory.readInt32((Memory.readInt64(workItemEighth)) + 80)) + 1;
                workItemAlt = Memory.readInt64(queryResultAlt);
                workItemAux = Memory.readInt64(queryResultAlt, 8);
                workItemExtra = Memory.readInt64(workItemEighth);
                if (workItemAlt != workItemAux) {
                    do {
                        workItemAlt.registerOrSerializeFields(localData, localDataFifth);
                        workItemAlt = workItemAlt + 48;
                    } while (workItemAux != workItemAlt);
                    workItemNext = Memory.readInt32(workItemExtra, 80);
                }
                Memory.writeInt32(workItemExtra, 80, ((workItemNext) - 1));
                if (((workItemNext) - 1) == 0) {
                    MessageRouter.flushDeferred(workItemExtra);
                }
                result = localDataAlt;
                workItemSeventh = localDataFifth == 0;
                if (result != 0) {
                    localDataAux = result;
                    Memory.release(result);
                    return workItemSeventh;
                }
                return workItemSeventh;
            }
            workItemSixth = 0;
            shouldJumpFourth = false;
            do {
                workItemFifth = Memory.readInt64(workItemNext + (workItemSixth << 3));
                if (workItemFifth != 0) {
                    rtClass = Plant.getStaticClass();
                    isMatch = workItemFifth.isInstanceOf(rtClass);
                    if ((isMatch & 1) != 0) {
                        if (((workItemExtra) & 1) == 0) {
                            result = localDataAlt;
                            workItemSeventh = 0;
                            if (result == 0) return (workItemSeventh);
                            localDataAux = result;
                            Memory.release(result);
                            return workItemSeventh;
                        }
                    }
                    workItemNext = localDataAlt;
                }
                queryResultFifth = (Memory.readInt64(workItemNext + (workItemSixth << 3))).blocksTilePlacement();
                shouldJumpFirst = false;
                shouldJumpThird = false;
                if ((queryResultFifth & 1) == 0) {
                    workItemNext = localDataAlt;
                    workItemSixth = workItemSixth + 1;
                    if (((localDataAux - workItemNext) >> 3) > workItemSixth) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpSecond = false;
                    if (!shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                    }
                }
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                    break;
                }
            } while (shouldJumpFirst);
            if (shouldJumpFourth) {
                enterBranchFifth = true;
                continue;
            }
            break;
        }
        result = localDataAlt;
        workItemSeventh = 0;
        if (result == 0) return (workItemSeventh);
        localDataAux = result;
        Memory.release(result);
        return workItemSeventh;
    }

    static processZombossDarkLobFireballsLogicFourth(zombie, target) {
        let queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        result = zombie;
        workItem = zombie;
        workItemNext = target;
        workItemAlt = target - zombie;
        if ((workItemNext - result) >= 9) {
            Memory.writeBlock128(localDataNext, Memory.readBlock128(ZombieZombossMech_Egypt.staticDescriptorPrimary));
            NativeRuntime.std_rs_get(localData);
            workItemNext = target - 8;
            if (workItemNext > zombie) {
                workItemAlt = (workItemAlt >> 3) - 1;
                do {
                    localDataAlt = 0;
                    queryResult = Engine.executeHelperVariant25(localDataNext, localData, localDataAlt);
                    result = queryResult;
                    if (result != 0) {
                        Memory.writeInt64(workItem, Memory.readInt64(workItem + (result << 3)));
                        Memory.writeInt64(workItem + (result << 3), Memory.readInt64(workItem));
                    }
                    workItem = workItem + 8;
                    workItemAlt = workItemAlt - 1;
                } while (workItemNext > workItem);
            }
            queryResultNext = NativeRuntime.std_rs_default_rs_default_dtor(localData);
            result = queryResultNext;
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZombossMech_Egypt.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMech_Egypt.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZombossMech_Egypt.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 4016, rtClassNext);
                rtClassAlt = ZombiePropertySheet.getStaticClass();
                rtClassNext.initializeRtClass("ZombieZombossMechProps", rtClassAlt, ZombieZombossMechProps.createInstance);
                ZombieZombossMechProps.registerReflection();
                workItem = Memory.readInt64(workItemAux, 4016);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMechEgyptProps", workItem, ZombieZombossMechEgyptProps.createInstance);
            ZombieZombossMech_Egypt.registerReflection();
            result = Memory.readInt64(ZombieZombossMech_Egypt.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMechEgyptProps", 776);
        }
    }

    getStaticClassVariant2() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieZombossMech_Egypt.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieZombossMech_Egypt.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieZombossMech_Egypt.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 4024, rtClassNext);
                rtClassAlt = ZombieWithActions.getStaticClass();
                rtClassNext.initializeRtClass("ZombieZombossMech", rtClassAlt, ZombieZombossMech.createInstance);
                ZombieZombossMech.registerReflection();
                workItem = Memory.readInt64(workItemAux, 4024);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieZombossMech_Egypt", workItem, ZombieZombossMech_Egypt.createInstance);
            ZombieZombossMech_Egypt.registerReflectionVariant2();
            result = Memory.readInt64(ZombieZombossMech_Egypt.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieZombossMech_Egypt", 1384);
        }
    }

    static processZombossMech_EgyptLogic(zombie, target, context) {
        let workItemSlot12 = 0, queryResult = 0, queryResultNext = 0, workItemSlot13 = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0;
        let workItemNinth = (((Memory.readInt32(target)) + 1) >= ((Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 216)) - 1)) ? ((Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 216)) - 1) : ((Memory.readInt32(target)) + 1);
        let workItemTenth = ((Memory.readInt32(target)) - 1) & (~(((Memory.readInt32(target)) - 1) >> 31));
        let workItemSlot11 = (((Memory.readInt32(target, 4)) + 1) >= ((Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 220)) - 1)) ? ((Memory.readInt32((Memory.readInt64((Memory.readInt64(engine.app)) + 2472)) + 220)) - 1) : ((Memory.readInt32(target, 4)) + 1);
        result = zombie;
        workItem = Memory.readInt32(target, 4);
        workItemAlt = workItemTenth;
        workItemExtra = engine.app;
        workItemFifth = workItemNinth;
        workItemSixth = workItemSlot11;
        if (workItemAlt <= workItemFifth) {
            workItemSlot12 = (((workItem) - 1) & (~(((workItem) - 1) >> 31))) - 1;
            workItemSeventh = ((workItem) - 1) & (~(((workItem) - 1) >> 31));
            workItemEighth = workItemSlot12;
            do {
                workItemAux = workItemEighth;
                if ((workItemSeventh) <= (workItemSixth)) {
                    do {
                        localData = workItemAlt;
                        localDataNext = (workItemAux) + 1;
                        queryResult = ZombieZombossMech_Egypt.processImpPorterLogic(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472), (workItemAlt), ((workItemAux) + 1), 0, 0);
                        result = queryResult;
                        workItemAux = (workItemAux) + 1;
                        stepGuard: {
                            if ((result & 1) != 0) {
                                workItem = localData;
                                if (workItem == (Memory.readInt32(target))) {
                                    if (localDataNext == (Memory.readInt32(target, 4))) break stepGuard;
                                }
                                workItemNext = Memory.readInt64(context, 8);
                                if (workItemNext != Memory.readInt64(context, 16)) {
                                    Memory.writeInt32(workItemNext, (workItem));
                                    Memory.writeInt32(workItemNext, 4, localDataNext);
                                    Memory.writeInt64(context, 8, (workItemNext + 8));
                                } else {
                                    queryResultNext = Engine.executeHelperVariant41(context, computedMetric);
                                    result = queryResultNext;
                                }
                            }
                        }
                    } while ((workItemAux) < (workItemSixth));
                }
                workItemSlot13 = (workItemAlt) < (workItemFifth);
                workItemAlt = (workItemAlt) + 1;
            } while (workItemSlot13);
        }
        return result;
    }

    getZombieZombossMechEgyptProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            rtClass = ZombieZombossMech_Egypt.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processZombossMech_EgyptLogicSecondary(target, context, options) {
        let queryResult = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        ZombieZombossMech_Egypt.processOrbitalStrikeDefLogicSecondary(computedMetric, context);
        ZombieZombossMech_Egypt.processZombossDarkLobFireballsLogicFourth(localData, localDataNext);
        workItemAlt = target;
        if (workItemAlt >= 1) {
            workItem = localDataNext;
            workItemAux = 0;
            do {
                result = localData;
                if (result == workItem) {
                    if (result != 0) {
                    localDataNext = result;
                    queryResult = Memory.release(result);
                    result = queryResult;
                    }
                    return result;
                }
                workItem = workItem - 8;
                workItemNext = Memory.readInt64(options, 8);
                if (workItemNext != Memory.readInt64(options, 16)) {
                    Memory.writeInt64(workItemNext, Memory.readInt64(workItem));
                    Memory.writeInt64(options, 8, (workItemNext + 8));
                } else {
                    Engine.executeHelperVariant41(options, workItem);
                    workItem = localDataNext - 8;
                }
                localDataNext = workItem;
                workItemAux = (workItemAux) + 1;
            } while (workItemAux < (workItemAlt));
        }
        result = localData;
        if (result != 0) {
            localDataNext = result;
            queryResult = Memory.release(result);
            result = queryResult;
        }
        return result;
    }

    processProjectileLaunch(target, context) {
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        let queryResult = this.getZombieZombossMechEgyptProps();
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, (queryResult + 768));
        let computedMetric = ((Memory.readInt32(target, 4)) * 76) + 222;
        let computedMetricNext = Board.spawnProjectileByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRef, this, (((Memory.readInt32(target)) << 6) + 232), computedMetric, 0.0);
        WeakRef.clear(entityWeakRef);
        Memory.writeInt64((computedMetricNext + 372), Memory.readInt64(context));
        let computedMetricAlt = ((Memory.readInt32(context, 4)) * 76) + 222;
        Memory.writeFloat32(localData, (((Memory.readInt32(context)) << 6) + 232));
        Memory.writeFloat32(localDataNext, computedMetricAlt);
        let computedMetricAux = Engine.executeHelperVariant105(computedMetricNext, computedMetricExtra, 250.0, 1.5);
        return computedMetricAux;
    }

    static processZombossDinoLaserLogicEighth(zombie) {
        let workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, queryResultAlt = 0, queryResultAux = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let queryResult = Engine.executeHelperVariant90(Memory.readInt64((Memory.readInt64(engine.app)) + 2472));
        workItemAux = queryResultNext;
        workItemFifth = Memory.readInt64(queryResult, 248);
        workItemSixth = Memory.readInt64(queryResult, 256);
        resolvedEntity = WeakRef.resolve(zombie + 272);
        if (workItemSixth != workItemFifth) {
            workItemSeventh = (((Memory.readUint8(workItemAux, 8)) & 1) == 0) ? ((Memory.readUint8(workItemAux, 8)) >> 1) : Memory.readInt64(workItemAux, 16);
            workItemEighth = (((Memory.readUint8(workItemAux, 8)) & 1) != 0) ? workItemAux.positionX : ((workItemAux + 8) + 1);
            workItemAux = workItemSeventh;
            workItemExtra = workItemEighth;
            do {
                workItemNinth = (((Memory.readUint8(workItemFifth)) & 1) == 0) ? ((Memory.readUint8(workItemFifth)) >> 1) : Memory.readInt64(workItemFifth, 8);
                workItem = Memory.readUint8(workItemFifth);
                workItemNext = (Memory.readUint8(workItemFifth)) >> 1;
                stepGuard: {
                    if (workItemNinth == workItemAux) {
                        result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemFifth, 16) : (workItemFifth + 1);
                        if (((workItem) & 1) == 0) {
                            if (workItemAux == 0) {
                                if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                                result = 1;
                                } else {
                                queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                                result = queryResultAlt;
                                }
                                return (result) & 1;
                            }
                            workItem = workItemFifth + 1;
                            workItemNext = -workItemNext;
                            workItemAlt = workItemExtra;
                            do {
                                if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuard;
                                workItem = workItem + 1;
                                workItemNext = workItemNext + 1;
                                workItemAlt = workItemAlt + 1;
                            } while (workItemNext != 0);
                            if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                            result = 1;
                            } else {
                            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                            result = queryResultAlt;
                            }
                            return (result) & 1;
                        }
                        if (workItemAux == 0) {
                            if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                            result = 1;
                            } else {
                            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                            result = queryResultAlt;
                            }
                            return (result) & 1;
                        }
                        queryResultAux = Memory.compare(result, workItemExtra, workItemAux);
                        if (queryResultAux == 0) {
                            if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
                            result = 1;
                            } else {
                            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
                            result = queryResultAlt;
                            }
                            return (result) & 1;
                        }
                    }
                }
                workItemFifth = workItemFifth + 24;
            } while (workItemFifth != workItemSixth);
        }
        if (Memory.readInt64(resolvedEntity, 256) != workItemFifth) {
            result = 1;
        } else {
            queryResultAlt = (Memory.readInt64(zombie, 128)).canShrinkToDeath();
            result = queryResultAlt;
        }
        return (result) & 1;
    }

    static processZombossDinoLaserLogicNinth(zombie, target) {
        let queryResultAlt = 0, workItemExtra = 0, queryResultAux = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, entityWeakRef = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0;
        let queryResult = Engine.invokeInitEmptyHelperVariant12(localData, (zombie + 136));
        result = queryResult;
        entityWeakRef = target;
        if (workItemNext != workItem) {
            workItemAux = workItem - 8;
            do {
                resolvedEntity = WeakRef.resolve(workItemNext);
                ZombieZombossMech_Egypt.processZombossDinoLaserLogicEighth(resolvedEntity);
                workItemAlt = queryResultNext;
                resolvedEntity = WeakRef.resolve(workItemNext);
                queryResultAlt = Engine.invokeIsValidHelperVariant4(workItemAlt, target);
                workItemExtra = (((resolvedEntity) | (workItemAux == workItemNext)) & 1) == 0;
                result = queryResultAlt;
                workItemNext = workItemNext + 8;
            } while (workItemExtra);
        }
        if (workItemNext != 0) {
            if (target != workItemNext) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItemNext != entityWeakRef);
                result = localData;
                queryResultAux = Memory.release(result);
                return queryResultAux;
            }
            result = workItemNext;
            queryResultAux = Memory.release(result);
            result = queryResultAux;
        }
        return result;
    }

}
