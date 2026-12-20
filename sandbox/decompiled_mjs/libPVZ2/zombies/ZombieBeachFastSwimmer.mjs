/**
 * ZombieBeachFastSwimmer extends Zombie
 * Hierarchy: ZombieBeachFastSwimmer -> Zombie -> BoardEntity -> ModularRealObject -> RealObject -> GameObject -> RtObject
 */
"use strict";

export class ZombieBeachFastSwimmer extends Zombie {
    constructor() {
        super();
    }

    getRtClass() {
        if (!ZombieBeachFastSwimmer._cachedRtClass) {
            ZombieBeachFastSwimmer._cachedRtClass = RtClass.create("ZombieBeachFastSwimmer", Zombie.getStaticClass());
            ZombieBeachFastSwimmer.registerReflection();
        }
        return ZombieBeachFastSwimmer._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    configureSpawnedMinion() {
        let queryResultNext = 0;
        let result = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let queryResult = this.processBeachFastSwimmerLogicFifth();
        result = queryResult;
        computedMetric = this.walkSpeed;
        if ((result & 1) != 0) {
            queryResultNext = this.getZombieBeachFastSwimmerProps();
            result = queryResultNext;
            computedMetric = computedMetric * Memory.readFloat32(queryResultNext, 564);
        }
        return computedMetricNext;
    }

    updateStateWalk() {
        let animRig = Zombie.getAnimRig(this);
        this.configureSpawnedMinion();
        ZombieBeachFastSwimmer.processBeachFastSwimmerLogicFourth(animRig);
        return super.updateStateWalk();
    }

    exitStateWalk(stateContext) {
        Zombie.getAnimRig(this);
        ZombieBeachFastSwimmer.processBeachFastSwimmerLogicFourth(this.walkSpeed);
        return super.exitStateWalk(stateContext);
    }

    static processBeachFastSwimmerLogic(zombie, target) {
        let workItemEighth = 0, workItemNinth = 0, queryResult = 0, computedMetricNext = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, computedMetric = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        workItem = target;
        workItemAlt = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        if (Memory.readInt64(workItemAlt) != 0) {
            workItemEighth = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            workItemAux = zombie;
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
            if (workItemAux != zombie) {
                computedMetricNext = (((workItemAux.positionZ) & 1) == 0) ? ((workItemAux.positionZ) >> 1) : Memory.readInt64((workItemAux + 32) + 8);
                workItemNext = workItemAux + 32;
                computedMetric = workItemAux.positionZ;
                workItemSixth = computedMetricNext;
                if (((workItemSixth < workItemFifth) ? workItemSixth : workItemFifth) != 0) {
                    queryResultNext = Memory.compare(workItemExtra, ((((computedMetric) & 1) != 0) ? workItemAux.prevPositionX : (workItemNext + 1)));
                    result = queryResultNext;
                    if (result != 0) {
                        if (((result) & BitUtils.bitMask(31)) != 0) {
                            return zombie;
                        }
                        return workItemAux;
                    }
                }
                if (workItemFifth >= workItemSixth) {
                    return workItemAux;
                }
            }
        }
        return zombie;
    }

    static processBeachFastSwimmerLogicSecondary(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, enterBranchStep18 = false;
        let workItem = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        result = zombie;
        workItemAlt = context;
        workItemExtra = zombie + 8;
        workItemSixth = Memory.readInt64(zombie, 8);
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep18 = false;
        while (true) {
            if (enterBranchStep18 || (Memory.readInt64(result, 8) != 0)) {
                if (!enterBranchStep18) {
                    workItem = (((Memory.readUint8(workItemAlt)) & 1) == 0) ? ((Memory.readUint8(workItemAlt)) >> 1) : Memory.readInt64(workItemAlt, 8);
                    workItemExtra = result + 8;
                    workItemFifth = (((Memory.readUint8(workItemAlt)) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1);
                    workItemSeventh = workItem;
                }
                do {
                    enterBranchStep18 = false;
                    workItemNext = (((workItemSixth.positionZ) & 1) == 0) ? ((workItemSixth.positionZ) >> 1) : Memory.readInt64((workItemSixth + 32) + 8);
                    workItemEighth = workItemNext;
                    workItemNinth = workItemSixth + 32;
                    workItemTenth = workItemSixth.positionZ;
                    shouldJumpThird = false;
                    shouldJumpEighth = false;
                    stepGuard: {
                        shouldJumpSecond = false;
                        shouldJumpSeventh = false;
                        enterBranchStep12 = false;
                        while (true) {
                            if (enterBranchStep12 || (((workItemEighth < workItemSeventh) ? workItemEighth : workItemSeventh) != 0)) {
                                enterBranchStep13 = Boolean(enterBranchStep12);
                                if (!enterBranchStep13) {
                                    queryResult = Memory.compare(workItemFifth, ((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)));
                                    result = queryResult;
                                    shouldJumpFirst = false;
                                    shouldJumpSixth = false;
                                }
                                if (enterBranchStep13 || (result != 0)) {
                                    if (!enterBranchStep13) {
                                        if (((result) & BitUtils.bitMask(31)) != 0) break stepGuard;
                                    }
                                    enterBranchStep12 = false;
                                    if (((workItemSeventh < workItemEighth) ? workItemSeventh : workItemEighth) == 0) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        queryResultNext = Memory.compare(((((workItemTenth) & 1) != 0) ? workItemSixth.prevPositionX : (workItemNinth + 1)), workItemFifth);
                                        result = queryResultNext;
                                        if (result == 0) {
                                            shouldJumpSixth = true;
                                        }
                                        if (!shouldJumpSixth) {
                                            if (((result) & BitUtils.bitMask(31)) != 0) {
                                                shouldJumpFirst = true;
                                            }
                                            if (!shouldJumpFirst) {
                                                Memory.writeInt64(target, workItemSixth);
                                                return workItemExtra;
                                            }
                                        }
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                                if (!shouldJumpSeventh) {
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            shouldJumpStep11 = false;
                            if (!shouldJumpEighth) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                                shouldJumpStep10 = false;
                                if (!shouldJumpThird) {
                                    if (workItemSeventh >= workItemEighth) {
                                        shouldJumpStep10 = true;
                                    }
                                }
                                if (shouldJumpStep10) {
                                    shouldJumpStep11 = true;
                                }
                            }
                            if (shouldJumpStep11) {
                                enterBranchStep12 = true;
                                continue;
                            }
                            break;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    shouldJumpStep15 = false;
                    if (!shouldJumpStep9) {
                        if (shouldJumpThird) {
                            shouldJumpFourth = true;
                        }
                        shouldJumpStep14 = false;
                        if (!shouldJumpFourth) {
                            workItemAux = Memory.readInt64(workItemSixth);
                            if (workItemAux == 0) {
                                Memory.writeInt64(target, workItemSixth);
                                return workItemSixth;
                            }
                            workItemExtra = workItemSixth;
                            workItemSixth = workItemAux;
                            shouldJumpStep14 = true;
                        }
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                    }
                } while (shouldJumpStep15);
            }
            if (!shouldJumpStep9) {
                enterBranchFifth = Boolean(shouldJumpFourth);
                if (!enterBranchFifth) {
                    Memory.writeInt64(target, zombie);
                }
                if (!enterBranchFifth) {
                    return workItemExtra;
                }
            }
            shouldJumpStep17 = false;
            if (enterBranchFifth || (workItemEighth < workItemSeventh)) {
                workItemAux = Memory.readInt64(workItemSixth, 8);
                workItemExtra = workItemSixth + 8;
                shouldJumpStep16 = false;
                if (workItemAux != 0) {
                    workItemSixth = workItemAux;
                    shouldJumpStep16 = true;
                }
                if (shouldJumpStep16) {
                    shouldJumpStep17 = true;
                }
            }
            if (shouldJumpStep17) {
                enterBranchStep18 = true;
                continue;
            }
            break;
        }
        Memory.writeInt64(target, workItemSixth);
        return workItemExtra;
    }

    static processBeachFastSwimmerLogicTertiary(zombie, context, outResult) {
        let queryResult = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let allocatedBuffer = Memory.allocate(80);
        Memory.writeInt64(outResult, allocatedBuffer);
        Memory.writeInt64(outResult, 8, (zombie + 8));
        Memory.writeUint8(outResult, 16, 0);
        Memory.writeInt64((allocatedBuffer + 32), 0);
        Memory.writeInt64(allocatedBuffer, 40, 0);
        Memory.writeInt64(allocatedBuffer, 48, 0);
        result = allocatedBuffer + 32;
        workItem = Memory.readInt64(context);
        workItemNext = allocatedBuffer;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(workItem, 8);
                if (workItemAlt >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                if (workItemAlt < 23) {
                    Memory.writeUint8(workItemNext, 32, (workItemAlt << 1));
                    workItemExtra = workItemNext + 33;
                    if (workItemAlt != 0) {
                        queryResult = Memory.copy(workItemExtra, workItemAux, workItemAlt);
                        result = queryResult;
                        Memory.writeUint8(workItemExtra + workItemAlt, 0);
                        Memory.writeInt64((workItemNext + 64), 0);
                        Memory.writeInt64((workItemNext + 64) + 8, 0);
                        Memory.writeInt64((workItemNext + 64) - 8, (workItemNext + 64));
                        Memory.writeUint8(outResult, 16, 1);
                        return result;
                    }
                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                    Memory.writeInt64((workItemNext + 64), 0);
                    Memory.writeInt64((workItemNext + 64) + 8, 0);
                    Memory.writeInt64((workItemNext + 64) - 8, (workItemNext + 64));
                    Memory.writeUint8(outResult, 16, 1);
                    return result;
                }
                allocatedBufferNext = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                Memory.writeInt64(workItemNext, 40, workItemAlt);
                Memory.writeInt64(workItemNext, 48, allocatedBufferNext);
                Memory.writeInt64(workItemNext, 32, (((workItemAlt + 16) & 18446744073709551600) | 1));
                workItemExtra = allocatedBufferNext;
                queryResult = Memory.copy(workItemExtra, workItemAux, workItemAlt);
                result = queryResult;
                Memory.writeUint8(workItemExtra + workItemAlt, 0);
            }
            Memory.writeInt64((workItemNext + 64), 0);
            Memory.writeInt64((workItemNext + 64) + 8, 0);
            Memory.writeInt64((workItemNext + 64) - 8, (workItemNext + 64));
            Memory.writeUint8(outResult, 16, 1);
            return result;
        }
        RuntimeError.throwLengthError();
    }

    static processBeachFastSwimmerLogicFourth(zombie, duration) {
        let queryResult = 0, computedMetricAux = 0, queryResultNext = 0, computedMetricExtra = 0, computedMetricAlt = 0;
        let result = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeFloat32(zombie, 620, duration);
        Engine.executeHelperVariant80(zombie, computedMetricAlt);
        if ((((localData & 1) == 0) ? (localData >> 1) : localDataAlt) != 0) {
            queryResult = PopAnim.setLayerVisible(zombie, (zombie + 592), computedMetricAlt);
            computedMetricNext = queryResult;
            if (computedMetricNext <= 0.0) {
                computedMetricAux = zombie.onPositionUpdated(Memory.readFloat32(zombie, 624));
                result = computedMetricAux;
                if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
                }
                return result;
            }
            Board.getCurrent();
            computedMetricExtra = zombie.onPositionUpdated((((Memory.readFloat32(zombie, 620) * 64.0) / computedMetric) * Memory.readFloat32(zombie, 624)), 64.0, Memory.readFloat32(zombie, 624));
            result = computedMetricExtra;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            return result;
        }
        let computedMetricFifth = zombie.onPositionUpdated(Memory.readFloat32(zombie, 624));
        result = computedMetricFifth;
        if ((localData & 1) != 0) {
        queryResultNext = Memory.release(localDataNext);
        result = queryResultNext;
        }
        return result;
    }

    static processEntityLogicVariant14(zombie, target, context, options) {
        let result = 0;
        let localData = 0, localDataNext = 0;
        localData = 0;
        let queryResult = Engine.invokeExecuteHelperVariant38Helper(zombie, target, localDataNext, computedMetric, 0);
        result = queryResult;
        if (result != 0) {
            Memory.writeInt32(context, localDataNext);
            Memory.writeInt32(options, localData);
            result = 1;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBeachFastSwimmer", 1096);
        }
    }

    getZombieBeachFastSwimmerProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.propertySheetRef);
        if (resolvedEntity != 0) {
            rtClass = ZombieBeachFastSwimmer.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    static processBeachFastSwimmerLogicFifth(zombie) {
        let queryResult = 0;
        let result = 0;
        let computedMetric = 0.0;
        let localData = 0, targetX = 0;
        result = zombie;
        computedMetric = zombie.positionZ;
        if (result.positionZ <= 0.0) {
            if (((Memory.readUint8(result, 368)) & BitUtils.bitMask(6)) == 0) {
                Memory.writeFloat32(localData, computedMetric);
                targetX = result.positionX;
                queryResult = ZombieBeachFastSwimmer.processBoardEntityConditionTargetLogicSeventh(result, targetX);
                result = queryResult;
                return (result) & 1;
            }
        }
        result = 0;
        return (result) & 1;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ZombieBeachFastSwimmer.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ZombieBeachFastSwimmer.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ZombieBeachFastSwimmer.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1160, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("ZombiePropertySheet", rtClassAlt, ZombiePropertySheet.createInstance);
                ZombieConditionImmunity.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1160);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ZombieBeachFastSwimmerProps", workItem, ZombieBeachFastSwimmerProps.createInstance);
            ZombieBeachFastSwimmer.registerReflectionVariant2();
            result = Memory.readInt64(ZombieBeachFastSwimmer.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieBeachFastSwimmerProps", 568);
        }
    }

    static processBoardEntityConditionTargetLogicSeventh(target) {
        let board = Board.getCurrent();
        return Engine.invokeInvokeInitEmptyHelperVariant13Helper(board, target);
    }

    static processBeachFastSwimmerLogicSixth(zombie, target) {
        let queryResult = 0, targetXExtra = 0, healthThreshold = 0, computedMetricExtra = 0, queryResultNext = 0;
        let computedMetric = 0, computedMetricNext = 0, workItem = 0, targetX = 0, workItemNext = 0, targetXNext = 0, workItemAlt = 0, targetXAlt = 0, computedMetricAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetricAux = 0;
        let targetXAux = Memory.readInt64((target.positionX) + 32) + ((Memory.readFloat32(target, 12)) * 56);
        computedMetric = zombie;
        workItemAlt = targetXAux;
        targetXAlt = Memory.readInt64((target.positionX) + 32);
        computedMetricAlt = Memory.readFloat32(target, 12);
        if ((Memory.readUint8(target, 11)) != 0) {
            queryResult = Engine.invokeExecuteHelperVariant152Helper(zombie, target, workItemAlt);
            computedMetric = queryResult;
        }
        if ((Memory.readUint8((targetXAlt + (computedMetricAlt * 56)) + 24)) != 0) {
            if (zombie.facingDirection != target) {
                return computedMetric;
            }
            if ((Memory.readUint8(zombie, 178)) == 0) return computedMetric;
            Memory.writeUint8(zombie, 178, 0);
            computedMetric = zombie.positionZ;
            if (computedMetric == 0) return computedMetric;
            return computedMetric.destroyAndFree(zombie.positionX);
        }
        computedMetricNext = Memory.readInt64((targetXAlt + (computedMetricAlt * 56)) + 8);
        workItem = Memory.readInt64(workItemAlt);
        computedMetricAlt = (targetXAlt + (computedMetricAlt * 56)) + 8;
        if (((computedMetricNext - workItem) >> 2) >= 1) {
            workItemAux = 0;
            workItemExtra = 36;
            workItemFifth = 3067833783;
            workItemSixth = 1;
            do {
                targetXExtra = Memory.readInt64((target.positionX) + 112) + (Memory.readInt32(workItem + (workItemAux << 2)) * workItemExtra);
                targetX = target.positionX;
                workItemNext = Memory.readInt32(workItem + (workItemAux << 2));
                targetXNext = Memory.readInt64((target.positionX) + 112);
                if ((Memory.readUint8(targetXExtra, 6)) != 0) {
                    healthThreshold = Memory.readInt64((target.maxBaseHealth + (Memory.readInt32(targetXNext + (workItemNext * workItemExtra)) << 6)) + 8);
                    targetXAlt = healthThreshold;
                    if (targetXAlt != 0) {
                        computedMetricExtra = (Memory.readInt32(target, 16)) * ((targetX.gridCol - targetX.positionZ) >> 3);
                        computedMetricNext = Memory.readInt32(targetXAlt, 20);
                        computedMetricAux = (Memory.readFloat32(target, 12)) + (computedMetricExtra * (workItemFifth));
                        if (computedMetricNext != computedMetricAux) {
                            if ((computedMetricNext) != ((computedMetricAux) - 1)) {
                                Memory.writeInt64(targetXAlt, 12, 0);
                                Memory.writeUint16(targetXAlt, 8, 0);
                                Memory.writeUint8(targetXAlt, 11, (workItemSixth));
                            }
                        }
                        queryResultNext = ZombieBeachFastSwimmer.processBeachFastSwimmerLogicSixth(zombie, targetXAlt);
                        Memory.writeInt32(targetXAlt, 20, (computedMetricAux));
                        computedMetric = queryResultNext;
                        computedMetricNext = Memory.readInt64(computedMetricAlt);
                        workItem = Memory.readInt64(workItemAlt);
                    }
                }
                workItemAux = workItemAux + 1;
            } while (workItemAux < ((computedMetricNext - workItem) >> 2));
        }
        return computedMetric;
    }

}
