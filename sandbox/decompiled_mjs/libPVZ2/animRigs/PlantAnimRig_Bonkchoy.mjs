/**
 * PlantAnimRig_Bonkchoy extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Bonkchoy -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Bonkchoy extends PlantAnimRig {
    constructor() {
        super();
        this.lastUsedIdleAnim = "";
        this.cachedHandle = null;
    }

    getRtClass() {
        if (!PlantAnimRig_Bonkchoy._cachedRtClass) {
            PlantAnimRig_Bonkchoy._cachedRtClass = RtClass.create("PlantAnimRig_Bonkchoy", PlantAnimRig.getStaticClass());
            PlantAnimRig_Bonkchoy.registerReflection();
        }
        return PlantAnimRig_Bonkchoy._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantAnimRig_Bonkchoy.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Bonkchoy.ClassDescriptor + 584;
        if ((this.lastUsedIdleAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantAnimRig_Bonkchoy.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Bonkchoy.ClassDescriptor + 584;
        if ((this.lastUsedIdleAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    playAttackAnim() {
        let queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, enterBranchStep17 = false;
        let allocatedBuffer = 0, workItem = 0, queryResult = 0;
        let workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        workItemAlt = this;
        shouldJumpStep10 = false;
        stepGuard: {
            shouldJumpFourth = false;
            shouldJumpStep9 = false;
            enterBranchStep12 = false;
            while (true) {
                enterBranchStep17 = false;
                while (true) {
                    if (enterBranchStep17 || (enterBranchStep12 || (((Memory.atomicLoad(PlantAnimRig_Bonkchoy.staticDescriptorPrimary)) & 1) != 0))) {
                        if (!enterBranchStep17) {
                            enterBranchStep13 = Boolean(enterBranchStep12);
                        }
                        enterBranchStep17 = false;
                        if (!enterBranchStep13) {
                            shouldJumpThird = false;
                        }
                        if (!enterBranchStep13) {
                            shouldJumpEighth = false;
                        }
                        if (enterBranchStep13 || (Memory.readInt64(PlantAnimRig_Bonkchoy.staticDescriptorSecondary + 8) == Memory.readInt64(PlantAnimRig_Bonkchoy.staticDescriptorSecondary))) {
                            enterBranchStep14 = Boolean(enterBranchStep13);
                            if (!enterBranchStep14) {
                                workItemAux = "\n";
                                workItemExtra = PlantAnimRig_Bonkchoy.staticDescriptorSecondary;
                                workItemFifth = "idle%d";
                                workItemNinth = localData | 1;
                                workItemTenth = 0;
                                shouldJumpSecond = false;
                                shouldJumpSeventh = false;
                            }
                            do {
                                if (!enterBranchStep14) {
                                    localDataExtra = 0;
                                    localDataFifth = 0;
                                    localDataSixth = 0;
                                    shouldJumpFirst = false;
                                    if (workItemTenth != 0) {
                                        Engine.executeHelperVariant725(workItemFifth, ((workItemTenth) + 1), localDataAlt);
                                        if ((localDataExtra & 1) != 0) {
                                            shouldJumpFirst = true;
                                        }
                                        if (!shouldJumpFirst) {
                                            localDataExtra = 0;
                                            Engine.executeHelperVariant46(localDataExtra, 0);
                                            localDataSixth = localDataAux;
                                            Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAlt));
                                        }
                                    } else {
                                        StringUtils.assign(localDataExtra, "idle", 4);
                                    }
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                        break;
                                    }
                                }
                                enterBranchStep12 = false;
                                localData = 0;
                                localDataNext = 0;
                                shouldJumpSixth = false;
                                if ((localDataExtra & 1) == 0) {
                                    localDataNext = localDataSixth;
                                    Memory.writeBlock128(localData, Memory.readBlock128(localDataExtra));
                                } else {
                                    if (workItemSixth >= -16) break stepGuard;
                                    shouldJumpFifth = false;
                                    if (workItemSixth < 23) {
                                        localData = workItemSixth << 1;
                                        workItemEighth = workItemNinth;
                                        if (workItemSixth != 0) {
                                            shouldJumpFifth = true;
                                        }
                                    } else {
                                        allocatedBuffer = Memory.allocate((workItemSixth + 16) & 18446744073709551600);
                                        localData = ((workItemSixth + 16) & 18446744073709551600) | 1;
                                        workItemEighth = allocatedBuffer;
                                        Memory.copy(workItemEighth, workItemSeventh, workItemSixth);
                                    }
                                    if (shouldJumpFifth) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        Memory.writeUint8(workItemEighth + workItemSixth, 0);
                                    }
                                }
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                    break;
                                }
                                PopAnim.hasLayerOrImage(workItemExtra, localData, Memory.readInt32(workItemAux + (workItemTenth << 2)));
                                workItem = workItemTenth < 2;
                                workItemTenth = workItemTenth + 1;
                            } while (workItem);
                            if (shouldJumpSeventh) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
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
                            if (!shouldJumpFourth) {
                                PlantAnimRig_Bonkchoy.processBonkchoyStep(PlantAnimRig_Bonkchoy.staticDescriptorSecondary, this.lastUsedIdleAnim, localDataExtra);
                                localDataSeventh = Sexy_Delegate1_std_string_const.ClassDescriptor;
                                queryResultNext = PopAnimRig.playClip(this, localDataExtra, 0, localDataSeventh);
                                workItemAux = this.lastUsedIdleAnim;
                                if (queryResultNext != -1) {
                                    workItemNext = localDataExtra;
                                    if (workItemAux != workItemNext) {
                                        StringUtils.assign(workItemAux, (((localDataExtra & 1) == 0) ? (workItemNext | 1) : localDataSixth), (((localDataExtra & 1) == 0) ? (localDataExtra >> 1) : localDataFifth));
                                    }
                                    if (this.state != 1) {
                                        Memory.writeFloat64(this.state, 5e-324);
                                    }
                                    workItemAlt = 1;
                                    if ((localDataExtra & 1) != 0) {
                                        Memory.release(localDataSixth);
                                    }
                                    return workItemAlt;
                                }
                                workItemAlt = 0;
                                if ((localDataExtra & 1) != 0) {
                                    Memory.release(localDataSixth);
                                    return workItemAlt;
                                }
                                return workItemAlt;
                            }
                        }
                    }
                    if (shouldJumpStep9) {
                        shouldJumpStep10 = true;
                    }
                    shouldJumpStep11 = false;
                    shouldJumpStep16 = false;
                    if (!shouldJumpStep10) {
                        shouldJumpStep15 = false;
                        if (!shouldJumpFourth) {
                            queryResult = NativeRuntime.StaticInitGuard.acquire(PlantAnimRig_Bonkchoy.staticDescriptorPrimary);
                            if (queryResult == 0) {
                                shouldJumpStep15 = true;
                            }
                            if (!shouldJumpStep15) {
                                Memory.writeInt64(PlantAnimRig_Bonkchoy.staticDescriptorSecondary + 32, 0);
                                Memory.writeUint8(PlantAnimRig_Bonkchoy.staticDescriptorSecondary + 40, 0);
                                Memory.writeInt64(PlantAnimRig_Bonkchoy.staticDescriptorSecondary + 8, 0);
                                Memory.writeInt64(PlantAnimRig_Bonkchoy.staticDescriptorSecondary + 16, 0);
                                Memory.writeInt64(PlantAnimRig_Bonkchoy.staticDescriptorSecondary, 0);
                                Memory.writeInt32(PlantAnimRig_Bonkchoy.staticDescriptorSecondary + 24, 0);
                                NativeRuntime.StaticInitGuard.registerAtExit(PlantAnimRig_Bonkchoy.staticDescriptorTertiary, PlantAnimRig_Bonkchoy.staticDescriptorSecondary, PlantAnimRig_Bonkchoy.staticDescriptorFourth);
                                NativeRuntime.StaticInitGuard.release(PlantAnimRig_Bonkchoy.staticDescriptorPrimary);
                                shouldJumpStep15 = true;
                            }
                        }
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                        }
                        if (!shouldJumpStep16) {
                            Memory.writeUint8(localDataSixth, 0);
                            localDataFifth = 0;
                            Engine.executeHelperVariant46(localDataExtra, 0);
                            localDataSixth = localDataAux;
                            Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAlt));
                            shouldJumpStep11 = true;
                        }
                    }
                    if (shouldJumpStep16) {
                        enterBranchStep17 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep11) {
                    enterBranchStep12 = true;
                    continue;
                }
                break;
            }
        }
        RuntimeError.throwLengthError(localData);
    }

    playSpecialActivateAnim(target, context) {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, targetX = 0, workItemFifth = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataFifth = 0;
        localData = 0;
        workItem = target;
        workItemAlt = this;
        workItemAux = context;
        if (workItem <= 3) {
            switch (workItem) {
                case 0:
                    {
                        StringUtils.assign(localDataFifth, "attack2", 7);
                        break;
                    }
                case 1:
                    {
                        StringUtils.assign(localDataFifth, "attack", 6);
                        break;
                    }
                case 2:
                    {
                        StringUtils.assign(localDataFifth, "attack5", 7);
                        break;
                    }
                case 3:
                    {
                        StringUtils.assign(localDataFifth, "attack4", 7);
                        break;
                    }
                default:
                    break;
            }
        }
        WeakRef.copy(entityWeakRef, context);
        localDataAlt = 0;
        localDataNext = 0;
        result = entityWeakRef + 8;
        workItemNext = context + 8;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItemNext)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItemNext, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItemNext));
            } else {
                workItemExtra = Memory.readInt64(context, 16);
                if (workItemExtra >= -16) break stepGuard;
                targetX = context.positionX;
                shouldJumpFirst = false;
                if (workItemExtra < 23) {
                    localDataNext = workItemExtra << 1;
                    workItemFifth = result + 1;
                    if (workItemExtra != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                    localDataNext = ((workItemExtra + 16) & 18446744073709551600) | 1;
                    workItemFifth = allocatedBuffer;
                    Memory.copy(workItemFifth, targetX, workItemExtra);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemFifth + workItemExtra, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Memory.writeBlock128(localDataExtra, Memory.readBlock128(context + 52));
                Memory.writeBlock128(localDataAux, Memory.readBlock128(context + 40));
                queryResult = PopAnimRig.playClipLooped(this, localDataFifth, 0, entityWeakRef);
                workItemAux = queryResult;
                WeakRef.clear(entityWeakRef);
                if ((workItemAux) != -1) {
                    if (this.state != 2) {
                        Memory.writeFloat64(this.state, 1e-323);
                    }
                    workItemAlt = 1;
                    if ((localDataFifth & 1) != 0) {
                        Memory.release(localData);
                    }
                    return workItemAlt;
                }
                workItemAlt = 0;
                if ((localDataFifth & 1) != 0) {
                    Memory.release(localData);
                    return workItemAlt;
                }
                return workItemAlt;
            }
        }
        RuntimeError.throwLengthError();
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_Bonkchoy", 1088);
        }
    }

    static processBonkchoyStep(zombie, target, outResult) {
        let queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, randomRoll = 0;
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false;
        let workItem = 0, workItemNext = 0, allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, targetX = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let localData = 0;
        targetX = target;
        workItemAux = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemSixth = outResult;
        workItemSeventh = zombie;
        workItemSlot11 = Memory.readInt64(zombie);
        shouldJumpEighth = false;
        stepGuardThird: {
            shouldJumpStep14 = false;
            stepGuardSecond: {
                shouldJumpStep13 = false;
                if (workItemAux != 0) {
                    workItem = (((Memory.readUint8(targetX)) & 1) == 0) ? ((Memory.readUint8(targetX)) >> 1) : Memory.readInt64(targetX, 8);
                    workItemEighth = workItem;
                    workItemNinth = (((Memory.readUint8(targetX)) & 1) != 0) ? Memory.readInt64(targetX, 16) : (targetX + 1);
                    workItemTenth = 0;
                    workItemSlot12 = workItemAux >> 5;
                    shouldJumpStep12 = false;
                    do {
                        workItemNext = (((Memory.readUint8(workItemSlot11 + (workItemTenth << 5))) & 1) == 0) ? ((Memory.readUint8(workItemSlot11 + (workItemTenth << 5))) >> 1) : Memory.readInt64((workItemSlot11 + (workItemTenth << 5)) + 8);
                        workItemAlt = workItemSlot11 + (workItemTenth << 5);
                        workItemAux = (Memory.readUint8(workItemSlot11 + (workItemTenth << 5))) >> 1;
                        workItemExtra = Memory.readUint8(workItemSlot11 + (workItemTenth << 5));
                        shouldJumpStep11 = false;
                        stepGuard: {
                            shouldJumpStep10 = false;
                            if (workItemNext == workItemEighth) {
                                result = (((workItemExtra) & 1) != 0) ? Memory.readInt64(workItemAlt, 16) : (workItemAlt + 1);
                                shouldJumpStep9 = false;
                                if (((workItemExtra) & 1) == 0) {
                                    if (workItemEighth == 0) {
                                        shouldJumpStep9 = true;
                                    }
                                    if (!shouldJumpStep9) {
                                        workItemAlt = workItemAlt + 1;
                                        workItemAux = -workItemAux;
                                        workItemExtra = workItemNinth;
                                        do {
                                            if ((Memory.readUint8(workItemAlt)) != (Memory.readUint8(workItemExtra))) break stepGuard;
                                            workItemAlt = workItemAlt + 1;
                                            workItemAux = workItemAux + 1;
                                            workItemExtra = workItemExtra + 1;
                                        } while (workItemAux != 0);
                                        break stepGuardSecond;
                                    }
                                }
                                if (shouldJumpStep9) {
                                    shouldJumpStep10 = true;
                                }
                                if (!shouldJumpStep10) {
                                    if (workItemEighth == 0) {
                                        shouldJumpStep10 = true;
                                    }
                                    if (!shouldJumpStep10) {
                                        queryResultAlt = Memory.compare(result, workItemNinth, workItemEighth);
                                        result = queryResultAlt;
                                        if (result == 0) {
                                            shouldJumpStep10 = true;
                                        }
                                    }
                                }
                            }
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                            }
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                            break;
                        }
                        workItemTenth = workItemTenth + 1;
                    } while (workItemTenth < workItemSlot12);
                    if (shouldJumpStep12) {
                        shouldJumpStep13 = true;
                    }
                }
                if (shouldJumpStep13) {
                    shouldJumpStep14 = true;
                }
                if (!shouldJumpStep14) {
                    queryResultAux = Engine.executeHelperVariant47(zombie, outResult);
                    return queryResultAux;
                }
            }
            enterBranchStep15 = Boolean(shouldJumpStep14);
            if (!enterBranchStep15) {
                shouldJumpFirst = false;
                shouldJumpSeventh = false;
            }
            if (enterBranchStep15 || (workItemTenth != -1)) {
                if (workItemSlot12 == 1) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    if (workItemSlot12 != 2) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        workItemAlt = workItemTenth == 0;
                    }
                }
            } else {
                queryResultAux = Engine.executeHelperVariant47(zombie, outResult);
                return queryResultAux;
                workItemAlt = 0;
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                skipSectionSecond = Boolean(shouldJumpFirst);
                repeatStep6: while (true) {
                    if (!skipSectionSecond) {
                        Memory.writeInt64(outResult, 8, 0);
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt64(outResult, 16, 0);
                    }
                    if (!skipSectionSecond) {
                        Memory.writeInt64(outResult, 0);
                    }
                    if (!skipSectionSecond) {
                        workItemAlt = workItemSlot11 + (workItemAlt << 5);
                    }
                    if (!skipSectionSecond) {
                        if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                            Memory.writeInt64(outResult, 16, Memory.readInt64(workItemAlt, 16));
                            Memory.writeBlock128(outResult, Memory.readBlock128(workItemAlt));
                        } else {
                            workItemSeventh = Memory.readInt64(workItemAlt, 8);
                            if (workItemSeventh >= -16) break stepGuardThird;
                            workItemEighth = Memory.readInt64(workItemAlt, 16);
                            if (workItemSeventh < 23) {
                                Memory.writeUint8(outResult, (workItemSeventh << 1));
                                workItemSixth = outResult + 1;
                                if (workItemSeventh != 0) {
                                    queryResultExtra = Memory.copy(workItemSixth, workItemEighth, workItemSeventh);
                                    result = queryResultExtra;
                                    Memory.writeUint8(workItemSixth + workItemSeventh, 0);
                                    return result;
                                }
                                Memory.writeUint8(workItemSixth + workItemSeventh, 0);
                                return result;
                            }
                            allocatedBuffer = Memory.allocate((workItemSeventh + 16) & 18446744073709551600);
                            Memory.writeInt64(outResult, 8, workItemSeventh);
                            Memory.writeInt64(outResult, 16, allocatedBuffer);
                            Memory.writeInt64(outResult, (((workItemSeventh + 16) & 18446744073709551600) | 1));
                            workItemSixth = allocatedBuffer;
                            queryResultExtra = Memory.copy(workItemSixth, workItemEighth, workItemSeventh);
                            result = queryResultExtra;
                            Memory.writeUint8(workItemSixth + workItemSeventh, 0);
                        }
                    }
                    if (!skipSectionSecond) {
                        return result;
                    }
                    skipSectionSecond = false;
                    targetX = zombie.positionX - Memory.readInt32((workItemSlot11 + (workItemTenth << 5)) + 24);
                    if (zombie.positionZ != 0) {
                        queryResult = Engine.executeHelperVariant814();
                        result = queryResult;
                    } else {
                        localData = 0;
                        queryResultNext = RandomGenerator.getGlobal();
                        randomRoll = RandomGenerator.nextInt(localData, queryResultNext, localData);
                        result = randomRoll;
                    }
                    workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
                    workItemSlot11 = Memory.readInt64(zombie);
                    shouldJumpFifth = false;
                    if (workItemExtra != 0) {
                        workItemAlt = 0;
                        workItemAux = 0;
                        workItemExtra = workItemExtra >> 5;
                        workItemFifth = 24;
                        shouldJumpFourth = false;
                        do {
                            shouldJumpThird = false;
                            if (workItemTenth != workItemAlt) {
                                workItemAux = (Memory.readInt32(workItemSlot11 + workItemFifth)) + (workItemAux);
                                if ((result) < workItemAux) {
                                    shouldJumpThird = true;
                                }
                            }
                            if (shouldJumpThird) {
                                shouldJumpFourth = true;
                                break;
                            }
                            workItemAlt = workItemAlt + 1;
                            workItemFifth = workItemFifth + 32;
                        } while (workItemAlt < workItemExtra);
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                    }
                    if (shouldJumpFifth) {
                        continue repeatStep6;
                    }
                    workItemAlt = 18446744073709551615;
                    continue repeatStep6;
                    break;
                }
            }
        }
        RuntimeError.throwLengthError(outResult);
    }

}
