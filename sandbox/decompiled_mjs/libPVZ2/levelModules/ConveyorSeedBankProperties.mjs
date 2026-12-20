/**
 * ConveyorSeedBankProperties extends SeedBankProperties
 * Hierarchy: ConveyorSeedBankProperties -> SeedBankProperties -> LevelModuleProperties -> PropertySheetBase -> GameObject -> RtObject
 */
"use strict";

export class ConveyorSeedBankProperties extends SeedBankProperties {
    constructor() {
        super();
        this.ManualPacketSpawning = false;
        this.InitialPlantList = [];
        this.SpeedConditions = [];
        this.DropDelayConditions = [];
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ConveyorSeedBankProperties.ClassDescriptor;
        result = this.DropDelayConditions;
        if (result != 0) {
            this.cachedHandleTertiary = result;
            Memory.release(result);
        }
        result = this.SpeedConditions;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        workItemNext = this.InitialPlantList;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 72;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 56));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.InitialPlantList;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                return super.destroy();
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        this.classDescriptor = ConveyorSeedBankProperties.ClassDescriptor;
        result = this.DropDelayConditions;
        if (result != 0) {
            this.cachedHandleTertiary = result;
            Memory.release(result);
        }
        result = this.SpeedConditions;
        if (result != 0) {
            this.cachedHandleSecondary = result;
            Memory.release(result);
        }
        workItemNext = this.InitialPlantList;
        if (workItemNext != 0) {
            workItem = this.cachedHandle;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 72;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 56));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.InitialPlantList;
                this.cachedHandle = workItemNext;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItemNext;
            this.cachedHandle = workItemNext;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    updateModule() {
        return super.updateModule();
    }

    drawModuleBackground() {
        if (!SeedBankModule._cachedRtClass) {
            SeedBankModule._cachedRtClass = RtClass.create("SeedBankModule", SeedBankProperties.getStaticClass());
            SeedBankModule.registerReflection();
        }
        return SeedBankModule._cachedRtClass;
    }

    onWaveStarted() {
        return 2;
    }

    onFlagWaveTriggered(target) {
        let computedMetric = {};
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false;
        let allocatedBuffer = 0, workItem = 0, queryResult = 0;
        let workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, resolvedEntity = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        let queryResultNext = Engine.executeHelperVariant513(this);
        ConveyorSeedBankProperties.processTypeStepSixth(queryResultNext, target, localDataAux);
        workItemEighth = this.InitialPlantList;
        workItemNinth = this.cachedHandle;
        shouldJumpStep12 = false;
        stepGuard: {
            shouldJumpStep11 = false;
            if (workItemEighth != workItemNinth) {
                workItemTenth = computedMetric + 24;
                workItemSlot11 = computedMetric | 1;
                shouldJumpStep10 = false;
                do {
                    localDataExtra = 0;
                    localDataNext = 0;
                    localData = 0;
                    shouldJumpStep9 = false;
                    if (((Memory.readUint8(workItemEighth)) & 1) == 0) {
                        localDataNext = Memory.readInt64(workItemEighth, 16);
                        Memory.writeBlock128(localData, Memory.readBlock128(workItemEighth));
                    } else {
                        resolvedEntity = Memory.readInt64(workItemEighth, 8);
                        if (resolvedEntity >= -16) break stepGuard;
                        workItemSixth = Memory.readInt64(workItemEighth, 16);
                        shouldJumpEighth = false;
                        if (resolvedEntity < 23) {
                            localData = resolvedEntity << 1;
                            workItemSeventh = workItemSlot11;
                            if (resolvedEntity != 0) {
                                shouldJumpEighth = true;
                            }
                        } else {
                            allocatedBuffer = Memory.allocate((resolvedEntity + 16) & 18446744073709551600);
                            localData = ((resolvedEntity + 16) & 18446744073709551600) | 1;
                            workItemSeventh = allocatedBuffer;
                            Memory.copy(workItemSeventh, workItemSixth, resolvedEntity);
                        }
                        if (shouldJumpEighth) {
                            shouldJumpStep9 = true;
                        }
                        if (!shouldJumpStep9) {
                            Memory.writeUint8(workItemSeventh + resolvedEntity, 0);
                        }
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                        break;
                    }
                    Memory.writeBlock128(workItemTenth + 32, Memory.readBlock128(workItemEighth + 56));
                    Memory.writeBlock128(workItemTenth + 16, Memory.readBlock128(workItemEighth + 40));
                    Memory.writeBlock128(workItemTenth, Memory.readBlock128(workItemEighth + 24));
                    resolvedEntity = WeakRef.resolve(localDataAux);
                    workItem = (((Memory.readUint8(resolvedEntity, 8)) & 1) == 0) ? ((Memory.readUint8(resolvedEntity, 8)) >> 1) : Memory.readInt64((resolvedEntity + 8) + 8);
                    workItemAlt = ((localData & 1) == 0) ? (localData >> 1) : localDataExtra;
                    workItemAux = localData >> 1;
                    workItemExtra = resolvedEntity + 8;
                    workItemFifth = Memory.readUint8(resolvedEntity, 8);
                    workItemSixth = localData;
                    stepGuardFourth: {
                        shouldJumpSixth = false;
                        stepGuardThird: {
                            shouldJumpFifth = false;
                            if (workItemAlt == workItem) {
                                workItemNext = (((workItemFifth) & 1) != 0) ? resolvedEntity.positionX : (workItemExtra + 1);
                                shouldJumpThird = false;
                                stepGuardSecond: {
                                    shouldJumpSecond = false;
                                    if (((workItemSixth) & 1) == 0) {
                                        if (workItemAlt == 0) break stepGuardSecond;
                                        workItemAux = -workItemAux;
                                        workItemExtra = workItemSlot11;
                                        do {
                                            if ((Memory.readUint8(workItemExtra)) != (Memory.readUint8(workItemNext))) break stepGuardThird;
                                            workItemNext = workItemNext + 1;
                                            workItemAux = workItemAux + 1;
                                            workItemExtra = workItemExtra + 1;
                                        } while (workItemAux != 0);
                                    } else {
                                        shouldJumpFirst = false;
                                        if (workItemAlt != 0) {
                                            queryResult = Memory.compare();
                                            if (queryResult != 0) break stepGuardThird;
                                            if (localDataAlt == 0) break stepGuardThird;
                                            resolvedEntity = 1;
                                            shouldJumpFirst = true;
                                        }
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                    }
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                    }
                                }
                                if (shouldJumpThird) {
                                    shouldJumpFifth = true;
                                }
                                if (!shouldJumpFifth) {
                                    shouldJumpFourth = false;
                                    if (localDataAlt != 0) {
                                        resolvedEntity = 1;
                                        if (((workItemSixth) & 1) != 0) {
                                            shouldJumpFourth = true;
                                        }
                                        if (!shouldJumpFourth) {
                                            break stepGuardFourth;
                                        }
                                    }
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                    }
                                }
                            }
                            if (shouldJumpFifth) {
                                shouldJumpSixth = true;
                            }
                        }
                        enterBranchSeventh = Boolean(shouldJumpSixth);
                        if (!enterBranchSeventh) {
                            resolvedEntity = 0;
                        }
                        if (enterBranchSeventh || (((workItemSixth) & 1) != 0)) {
                            Memory.release(localDataNext);
                        }
                    }
                    if ((resolvedEntity) != 0) {
                        resolvedEntity = 1;
                        WeakRef.clear();
                        return resolvedEntity;
                    }
                    workItemEighth = workItemEighth + 72;
                } while (workItemEighth != workItemNinth);
                if (shouldJumpStep10) {
                    shouldJumpStep11 = true;
                }
            }
            if (shouldJumpStep11) {
                shouldJumpStep12 = true;
            }
            if (!shouldJumpStep12) {
                resolvedEntity = 0;
                WeakRef.clear();
                return resolvedEntity;
            }
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processPeapodStepSecondary(zombie, target, context) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, skipSectionFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep27 = false, shouldJumpStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0;
        let result = 0, workItemSlot14 = 0, workItemSlot15 = 0, workItemSlot16 = 0, workItemSlot17 = 0, workItemSlot18 = 0, workItemSlot19 = 0, workItemSlot20 = 0, workItemSlot21 = 0, workItemSlot22 = 0, workItemSlot23 = 0;
        result = zombie;
        workItemSlot16 = target;
        shouldJumpFourth = false;
        shouldJumpStep9 = false;
        enterBranchStep29 = false;
        while (true) {
            if (enterBranchStep29 || (Memory.readInt64(result, 16) != 0)) {
                enterBranchStep30 = Boolean(enterBranchStep29);
                if (!enterBranchStep30) {
                    Memory.writeInt64(zombie, (zombie + 8));
                    Memory.writeInt64((Memory.readInt64(zombie, 8)) + 16, 0);
                    Memory.writeInt64(zombie, 16, 0);
                    Memory.writeInt64((zombie + 8), 0);
                    workItem = (Memory.readInt64((Memory.readInt64(zombie)) + 8) == 0) ? Memory.readInt64(zombie) : Memory.readInt64((Memory.readInt64(zombie)) + 8);
                    workItemSlot19 = zombie + 8;
                    workItemSlot20 = workItem;
                    shouldJumpThird = false;
                    shouldJumpEighth = false;
                }
                if (!enterBranchStep30 && (workItemSlot20 == 0)) {
                } else {
                    do {
                        enterBranchStep29 = false;
                        workItemSlot17 = workItemSlot20;
                        shouldJumpSecond = false;
                        shouldJumpSeventh = false;
                        shouldJumpStep28 = false;
                        if (workItemSlot16 != context) {
                            if (workItemSlot17 != workItemSlot16) {
                                workItemNext = (((workItemSlot16.positionZ) & 1) != 0) ? workItemSlot16.prevPositionX : ((workItemSlot16 + 32) + 1);
                                workItemAlt = (((workItemSlot16.positionZ) & 1) == 0) ? ((workItemSlot16.positionZ) >> 1) : workItemSlot16.gridCol;
                                StringUtils.assign((workItemSlot17 + 32), workItemNext, workItemAlt);
                            }
                            Memory.writeInt32(workItemSlot17, 56, (workItemSlot16.velocityX));
                            workItemSlot20 = Memory.readInt64(workItemSlot17, 16);
                            stepGuard: {
                                if (workItemSlot20 != 0) {
                                    workItemSlot14 = Memory.readInt64(workItemSlot20);
                                    if (workItemSlot14 != workItemSlot17) {
                                        Memory.writeInt64(workItemSlot20, 8, 0);
                                        if (workItemSlot14 == 0) break stepGuard;
                                        repeatStep26: while (true) {
                                            workItemAux = workItemSlot14;
                                            workItemSlot14 = Memory.readInt64(workItemSlot14);
                                            workItemSlot20 = workItemAux;
                                            if (workItemSlot20 != 0) {
                                                continue repeatStep26;
                                            }
                                            workItemSlot14 = Memory.readInt64(workItemSlot20, 8);
                                            if (workItemSlot14 != 0) {
                                                continue repeatStep26;
                                            }
                                            break;
                                        }
                                        break stepGuard;
                                    }
                                    Memory.writeInt64(workItemSlot20, 0);
                                    workItemSlot14 = Memory.readInt64(workItemSlot20, 8);
                                    if (workItemSlot14 != 0) {
                                        repeatStep25: while (true) {
                                            workItemExtra = workItemSlot14;
                                            workItemSlot14 = Memory.readInt64(workItemSlot14);
                                            workItemSlot20 = workItemExtra;
                                            if (workItemSlot20 != 0) {
                                                continue repeatStep25;
                                            }
                                            workItemSlot14 = Memory.readInt64(workItemSlot20, 8);
                                            if (workItemSlot14 != 0) {
                                                continue repeatStep25;
                                            }
                                            break;
                                        }
                                    }
                                }
                            }
                            workItemSlot21 = Memory.readInt64(workItemSlot19);
                            stepGuardThird: {
                                if (workItemSlot21 != 0) {
                                    workItemFifth = (((workItemSlot17.positionZ) & 1) == 0) ? ((workItemSlot17.positionZ) >> 1) : workItemSlot17.gridCol;
                                    workItemSixth = (((workItemSlot17.positionZ) & 1) != 0) ? workItemSlot17.prevPositionX : ((workItemSlot17 + 32) + 1);
                                    workItemSlot18 = workItemSixth;
                                    workItemSlot22 = workItemFifth;
                                    repeatStep24: while (true) {
                                        workItemSeventh = (((workItemSlot21.positionZ) & 1) == 0) ? ((workItemSlot21.positionZ) >> 1) : Memory.readInt64((workItemSlot21 + 32) + 8);
                                        workItemSlot14 = workItemSlot21 + 32;
                                        workItemSlot15 = workItemSlot21.positionZ;
                                        workItemSlot23 = workItemSeventh;
                                        shouldJumpStep22 = false;
                                        stepGuardSecond: {
                                            enterBranchStep16 = false;
                                            shouldJumpStep21 = false;
                                            while (true) {
                                                shouldJumpStep20 = false;
                                                if (enterBranchStep16 || (((workItemSlot23 < workItemSlot22) ? workItemSlot23 : workItemSlot22) != 0)) {
                                                    enterBranchStep17 = Boolean(enterBranchStep16);
                                                    if (!enterBranchStep17) {
                                                        queryResult = Memory.compare(workItemSlot18, ((((workItemSlot15) & 1) != 0) ? workItemSlot21.prevPositionX : (workItemSlot14 + 1)));
                                                        result = queryResult;
                                                    }
                                                    shouldJumpStep19 = false;
                                                    if (enterBranchStep17 || (result != 0)) {
                                                        if (!enterBranchStep17) {
                                                            if (((result) & BitUtils.bitMask(31)) != 0) break stepGuardSecond;
                                                        }
                                                        enterBranchStep16 = false;
                                                        workItemSlot14 = workItemSlot21 + 8;
                                                        workItemSlot15 = Memory.readInt64(workItemSlot21, 8);
                                                        shouldJumpStep18 = false;
                                                        if (Memory.readInt64(workItemSlot14) != 0) {
                                                            workItemSlot21 = workItemSlot15;
                                                            shouldJumpStep18 = true;
                                                        }
                                                        if (shouldJumpStep18) {
                                                            shouldJumpStep19 = true;
                                                        }
                                                        if (!shouldJumpStep19) {
                                                            break stepGuardThird;
                                                        }
                                                    }
                                                    if (shouldJumpStep19) {
                                                        shouldJumpStep20 = true;
                                                    }
                                                }
                                                if (shouldJumpStep20) {
                                                    shouldJumpStep21 = true;
                                                    break;
                                                }
                                                if (workItemSlot22 >= workItemSlot23) {
                                                    enterBranchStep16 = true;
                                                    continue;
                                                }
                                                break;
                                            }
                                            if (shouldJumpStep21) {
                                                shouldJumpStep22 = true;
                                            }
                                        }
                                        if (shouldJumpStep22) {
                                            continue repeatStep24;
                                        }
                                        workItemSlot15 = Memory.readInt64(workItemSlot21);
                                        shouldJumpStep23 = false;
                                        if (workItemSlot15 != 0) {
                                            workItemSlot21 = workItemSlot15;
                                            shouldJumpStep23 = true;
                                        }
                                        if (shouldJumpStep23) {
                                            continue repeatStep24;
                                        }
                                        break;
                                    }
                                    workItemSlot14 = workItemSlot21;
                                } else {
                                    workItemSlot14 = workItemSlot19;
                                    workItemSlot21 = workItemSlot19;
                                }
                            }
                            Memory.writeInt64(workItemSlot17, 0);
                            Memory.writeInt64(workItemSlot17, 8, 0);
                            Memory.writeInt64(workItemSlot17, 16, workItemSlot21);
                            Memory.writeInt64(workItemSlot14, workItemSlot17);
                            workItemSlot15 = Memory.readInt64(Memory.readInt64(zombie));
                            if (workItemSlot15 != 0) {
                                Memory.writeInt64(zombie, workItemSlot15);
                                workItemSlot17 = Memory.readInt64(workItemSlot14);
                            }
                            queryResultNext = Engine.executeHelperVariant5(Memory.readInt64(zombie, 8), workItemSlot17);
                            Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
                            result = queryResultNext;
                            workItemSlot14 = Memory.readInt64(workItemSlot16, 8);
                            shouldJumpFirst = false;
                            if (workItemSlot14 != 0) {
                                do {
                                    workItemEighth = workItemSlot14;
                                    workItemSlot14 = Memory.readInt64(workItemSlot14);
                                    workItemSlot16 = workItemEighth;
                                } while (workItemSlot16 != 0);
                            } else {
                                workItemSlot14 = workItemSlot16 + 16;
                                workItemSlot15 = Memory.readInt64(workItemSlot16, 16);
                                if (Memory.readInt64(Memory.readInt64(workItemSlot14)) == workItemSlot16) {
                                    shouldJumpFirst = true;
                                }
                                if (!shouldJumpFirst) {
                                    do {
                                        workItemNinth = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSlot14) + 16)) != Memory.readInt64(workItemSlot14);
                                        workItemTenth = workItemSlot14;
                                        workItemSlot14 = Memory.readInt64(workItemSlot14) + 16;
                                        workItemSlot16 = Memory.readInt64(Memory.readInt64(workItemTenth) + 16);
                                    } while (workItemNinth);
                                }
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            shouldJumpSixth = false;
                            shouldJumpStep27 = false;
                            if (!shouldJumpSecond) {
                                if (workItemSlot20 != 0) {
                                    shouldJumpStep27 = true;
                                }
                                if (!shouldJumpStep27) {
                                    shouldJumpSixth = true;
                                }
                            }
                            if (shouldJumpStep27) {
                                shouldJumpStep28 = true;
                            }
                            if (!shouldJumpStep28) {
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                            }
                        }
                    } while (shouldJumpStep28);
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                        if (!shouldJumpThird) {
                            do {
                                workItemSlot14 = Memory.readInt64(workItemSlot17, 16);
                                shouldJumpStep15 = false;
                                if (workItemSlot14 != 0) {
                                    workItemSlot17 = workItemSlot14;
                                    shouldJumpStep15 = true;
                                }
                            } while (shouldJumpStep15);
                            return Engine.executeHelperVariant2(zombie, workItemSlot17);
                        }
                    }
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    if (shouldJumpThird) {
                        shouldJumpFourth = true;
                    }
                }
            }
            if (!shouldJumpStep9) {
                skipSectionFifth = Boolean(shouldJumpFourth);
            }
            repeatStep14: while (true) {
                shouldJumpStep13 = false;
                if (!skipSectionFifth) {
                    shouldJumpStep12 = false;
                    if (workItemSlot16 != context) {
                        queryResultAlt = Engine.executeHelperVariant311(zombie, (workItemSlot16 + 32));
                        result = queryResultAlt;
                        workItemSlot14 = Memory.readInt64(workItemSlot16, 8);
                        shouldJumpStep10 = false;
                        if (workItemSlot14 != 0) {
                            do {
                                workItemSlot11 = workItemSlot14;
                                workItemSlot14 = Memory.readInt64(workItemSlot14);
                                workItemSlot16 = workItemSlot11;
                            } while (workItemSlot16 != 0);
                            shouldJumpStep10 = true;
                        }
                        if (shouldJumpStep10) {
                            shouldJumpStep12 = true;
                        }
                        if (!shouldJumpStep12) {
                            workItemSlot14 = workItemSlot16 + 16;
                            workItemSlot15 = Memory.readInt64(workItemSlot16, 16);
                            shouldJumpStep11 = false;
                            if (Memory.readInt64(Memory.readInt64(workItemSlot14)) == workItemSlot16) {
                                workItemSlot16 = workItemSlot15;
                                shouldJumpStep11 = true;
                            }
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                            if (!shouldJumpStep12) {
                                do {
                                    workItemSlot12 = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemSlot14) + 16)) != Memory.readInt64(workItemSlot14);
                                    workItemSlot13 = workItemSlot14;
                                    workItemSlot14 = Memory.readInt64(workItemSlot14) + 16;
                                    workItemSlot16 = Memory.readInt64(Memory.readInt64(workItemSlot13) + 16);
                                } while (workItemSlot12);
                                shouldJumpStep12 = true;
                            }
                        }
                    }
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                    }
                }
                if (shouldJumpStep13) {
                    continue repeatStep14;
                }
                if (!skipSectionFifth) {
                    return result;
                }
                skipSectionFifth = false;
                workItemSlot16 = workItemSlot15;
                if (workItemSlot20 == 0) {
                    continue repeatStep14;
                }
                break;
            }
            enterBranchStep29 = true; continue;
            break;
        }
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("beghouled", 32);
        }
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(ConveyorSeedBankProperties.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(ConveyorSeedBankProperties.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(ConveyorSeedBankProperties.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3104, rtClassNext);
                rtClassAlt = LevelModuleProperties.getStaticClass();
                rtClassNext.initializeRtClass("SeedBankProperties", rtClassAlt, SeedBankProperties.createInstance);
                ConveyorSeedBankProperties.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3104);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ConveyorSeedBankProperties", workItem, ConveyorSeedBankProperties.createInstance);
            ConveyorSeedBankProperties.registerReflectionVariant2();
            result = Memory.readInt64(ConveyorSeedBankProperties.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ConveyorPlantEntry", 72);
        }
    }

    static processConveyorSeedBankPropertiesStep(zombie, target, outResult) {
        let queryResult = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, shouldJumpThird = false;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, allocatedBuffer = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, computedMetric = 0, computedMetricNext = 0;
        result = zombie;
        workItemAux = target;
        workItemFifth = zombie + 16;
        workItemSixth = Memory.readInt64(zombie, 8);
        workItemEighth = outResult;
        stepGuardThird: {
            stepGuard: {
                stepGuardSecond: {
                    if (Memory.readInt64(result, 8) != (result + 16)) {
                        repeatStep4: while (true) {
                            if ((workItemSixth.velocityX) == (workItemAux)) break stepGuard;
                            workItemExtra = Memory.readInt64(workItemSixth, 8);
                            shouldJumpFirst = false;
                            if (workItemExtra != 0) {
                                do {
                                    workItem = workItemExtra;
                                    workItemExtra = Memory.readInt64(workItemExtra);
                                    workItemSixth = workItem;
                                } while (workItemSixth != 0);
                                shouldJumpFirst = true;
                            }
                            enterBranchSecond = Boolean(shouldJumpFirst);
                            if (!enterBranchSecond) {
                                workItemExtra = workItemSixth + 16;
                                workItemSeventh = Memory.readInt64(workItemSixth, 16);
                            }
                            shouldJumpThird = false;
                            if (enterBranchSecond || (Memory.readInt64(Memory.readInt64(workItemExtra)) != workItemSixth)) {
                                if (!enterBranchSecond) {
                                    do {
                                        workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(workItemExtra) + 16)) != Memory.readInt64(workItemExtra);
                                        workItemAlt = workItemExtra;
                                        workItemExtra = Memory.readInt64(workItemExtra) + 16;
                                        workItemSixth = Memory.readInt64(Memory.readInt64(workItemAlt) + 16);
                                    } while (workItemNext);
                                }
                                if (workItemSixth != workItemFifth) {
                                    shouldJumpThird = true;
                                }
                                if (!shouldJumpThird) {
                                    break stepGuardSecond;
                                }
                            }
                            if (shouldJumpThird) {
                                continue repeatStep4;
                            }
                            workItemSixth = workItemSeventh;
                            if (workItemSixth != workItemFifth) {
                                continue repeatStep4;
                            }
                            break;
                        }
                    }
                }
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                Memory.writeInt64(outResult, 0);
                if (((Memory.readUint8(ConveyorSeedBankProperties.staticDescriptorPrimary)) & 1) == 0) {
                    Memory.writeInt64(outResult, 16, Memory.readInt64(ConveyorSeedBankProperties.staticDescriptorPrimary + 16));
                    Memory.writeBlock128(outResult, Memory.readBlock128(ConveyorSeedBankProperties.staticDescriptorPrimary));
                } else {
                    workItemExtra = ConveyorSeedBankProperties.staticDescriptorPrimary;
                    computedMetric = Memory.readInt64(ConveyorSeedBankProperties.staticDescriptorPrimary + 8);
                    if ((Memory.readInt64(workItemExtra, 8)) >= -16) break stepGuardThird;
                    computedMetricNext = Memory.readInt64(workItemExtra, 16);
                    if (computedMetric < 23) {
                        Memory.writeUint8(outResult, (computedMetric << 1));
                        workItemEighth = outResult + 1;
                        if (computedMetric != 0) {
                            queryResult = Memory.copy(workItemEighth, computedMetricNext, computedMetric);
                            result = queryResult;
                            Memory.writeUint8(workItemEighth + computedMetric, 0);
                            return result;
                        }
                        Memory.writeUint8(workItemEighth + computedMetric, 0);
                        return result;
                    }
                    allocatedBuffer = Memory.allocate((computedMetric + 16) & 18446744073709551600);
                    Memory.writeInt64(outResult, 8, computedMetric);
                    Memory.writeInt64(outResult, 16, allocatedBuffer);
                    Memory.writeInt64(outResult, (((computedMetric + 16) & 18446744073709551600) | 1));
                    workItemEighth = allocatedBuffer;
                    queryResult = Memory.copy(workItemEighth, computedMetricNext, computedMetric);
                    result = queryResult;
                    Memory.writeUint8(workItemEighth + computedMetric, 0);
                }
                return result;
            }
            Memory.writeInt64(outResult, 8, 0);
            Memory.writeInt64(outResult, 16, 0);
            Memory.writeInt64(outResult, 0);
            workItemExtra = workItemSixth + 32;
            if (((Memory.readUint8(workItemExtra)) & 1) == 0) {
                Memory.writeInt64(outResult, 16, Memory.readInt64(workItemExtra, 16));
                Memory.writeBlock128(outResult, Memory.readBlock128(workItemExtra));
            } else {
                computedMetric = workItemSixth.gridCol;
                if (computedMetric >= -16) break stepGuardThird;
                computedMetricNext = workItemSixth.prevPositionX;
                if (computedMetric < 23) {
                    Memory.writeUint8(outResult, (computedMetric << 1));
                    workItemEighth = outResult + 1;
                    if (computedMetric != 0) {
                        queryResult = Memory.copy(workItemEighth, computedMetricNext, computedMetric);
                        result = queryResult;
                        Memory.writeUint8(workItemEighth + computedMetric, 0);
                        return result;
                    }
                    Memory.writeUint8(workItemEighth + computedMetric, 0);
                    return result;
                }
                allocatedBuffer = Memory.allocate((computedMetric + 16) & 18446744073709551600);
                Memory.writeInt64(outResult, 8, computedMetric);
                Memory.writeInt64(outResult, 16, allocatedBuffer);
                Memory.writeInt64(outResult, (((computedMetric + 16) & 18446744073709551600) | 1));
                workItemEighth = allocatedBuffer;
                queryResult = Memory.copy(workItemEighth, computedMetricNext, computedMetric);
                result = queryResult;
                Memory.writeUint8(workItemEighth + computedMetric, 0);
                return result;
            }
            return result;
        }
        RuntimeError.throwLengthError(outResult);
    }

    static processTypeStepSixth(outResult) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetric = 0;
        let result = 0, typeDirectory = 0, workItem = 0;
        let localData = 0, localDataNext = 0;
        ConveyorSeedBankProperties.processConveyorSeedBankPropertiesStep(computedMetric);
        typeDirectory = Memory.readInt64(ConveyorSeedBankProperties.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResult = Engine.executeHelperVariant28((typeDirectory + 8), computedMetric);
        workItem = queryResult;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty(outResult);
            queryResultNext = WeakRef.copyAssign(outResult, (workItem + 56));
            result = queryResultNext;
        } else {
            queryResultAlt = WeakRef.initEmpty(outResult);
            result = queryResultAlt;
        }
        if ((localData & 1) != 0) {
            queryResultAux = Memory.release(localDataNext);
            result = queryResultAux;
        }
        return result;
    }

}
