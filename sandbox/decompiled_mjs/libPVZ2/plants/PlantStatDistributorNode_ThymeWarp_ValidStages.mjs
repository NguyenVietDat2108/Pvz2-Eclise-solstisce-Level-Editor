/**
 * PlantStatDistributorNode_ThymeWarp_ValidStages extends PlantStatDistributorNode_Specific_ThymeWarpProps
 * Hierarchy: PlantStatDistributorNode_ThymeWarp_ValidStages -> 33PlantStatDistributorNode_SpecificI14ThymeWarpPropsE -> PlantStatDistributorNode
 */
"use strict";

export class PlantStatDistributorNode_ThymeWarp_ValidStages extends PlantStatDistributorNode_Specific_ThymeWarpProps {
    constructor() {
        super();
        this.isStateFlagActive = false;
        this.cachedHandle = null;
    }

    getRtClass() {
        let result = 0;
        this.classDescriptor = PlantStatDistributorNode.ClassDescriptor;
        result = this;
        if ((result.isStateFlagActive & 1) == 0) {
            return result;
        }
        return Memory.release(result.positionX);
    }

    getObjectFlags() {
        this.classDescriptor = PlantStatDistributorNode.ClassDescriptor;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return Memory.release(this);
    }

    destroy(target, context, options) {
        let rtClass = 0, isMatch = 0;
        let workItem = 0, workItemNext = 0;
        workItem = target;
        workItemNext = options;
        if (workItem != 0) {
            rtClass = PlantStatDistributorNode_ThymeWarp_ValidStages.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            workItem = ((isMatch & 1) != 0) ? target : 0;
        }
        return this.registerOrSerializeFields(workItem, context, (workItemNext));
    }

    destroyAndFree(target, context, options) {
        let rtClass = 0, isMatch = 0;
        let workItem = 0, workItemNext = 0;
        workItem = target;
        workItemNext = options;
        if (workItem != 0) {
            rtClass = PlantStatDistributorNode_ThymeWarp_ValidStages.getStaticClass();
            isMatch = target.isInstanceOf(rtClass);
            workItem = ((isMatch & 1) != 0) ? target : 0;
        }
        return this.onPostSerialize(workItem, context, (workItemNext));
    }

    isInstanceOf(targetClass, context, options) {
        let rtClass = 0, isMatch = 0;
        let workItem = 0, workItemNext = 0;
        workItem = targetClass;
        workItemNext = options;
        if (workItem != 0) {
            rtClass = PlantStatDistributorNode_ThymeWarp_ValidStages.getStaticClass();
            isMatch = targetClass.isInstanceOf(rtClass);
            workItem = ((isMatch & 1) != 0) ? targetClass : 0;
        }
        return this.initializeFramework(workItem, context, (workItemNext));
    }

    registerOrSerializeFields(className, symbolBuilder, instanceSize) {
        let workItemNinth = 0, queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, enterBranchThird = false, skipSectionFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, enterBranchStep16 = false;
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = this;
        workItemNext = Memory.readInt64(className, 360);
        workItemAlt = className.animRigWeakRef;
        workItemExtra = instanceSize;
        if (workItemNext != workItemAlt) {
            workItemAux = workItemNext;
            do {
                workItemAux = workItemAux - 24;
                if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                    queryResult = Memory.release(Memory.readInt64(workItemNext - 8));
                    result = queryResult;
                }
                workItemNext = workItemAux;
            } while (workItemAlt != workItemNext);
        }
        Memory.writeInt64(className, 360, workItemAlt);
        shouldJumpSecond = false;
        shouldJumpStep9 = false;
        enterBranchStep16 = false;
        while (true) {
            if (enterBranchStep16 || (((workItemExtra) & BitUtils.bitMask(31)) == 0)) {
                if (!enterBranchStep16) {
                    workItemAux = className + 352;
                    workItemSixth = 0;
                    workItemSeventh = 0;
                    workItemEighth = workItemExtra;
                }
                do {
                    enterBranchStep16 = false;
                    workItem = Memory.readInt64(symbolBuilder, 120) + workItemSixth;
                    workItemNext = Memory.readInt64(symbolBuilder, 120);
                    shouldJumpFirst = false;
                    shouldJumpEighth = false;
                    if (workItemAlt != Memory.readInt64(className, 368)) {
                        Memory.writeInt64(workItemAlt, 8, 0);
                        Memory.writeInt64(workItemAlt, 16, 0);
                        Memory.writeInt64(workItemAlt, 0);
                        if (((Memory.readUint8(workItem)) & 1) != 0) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItem, 16));
                            Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItem));
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    shouldJumpStep12 = false;
                    if (!shouldJumpStep9) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        shouldJumpStep11 = false;
                        if (!shouldJumpSecond) {
                            queryResultNext = Engine.executeHelperVariant3(workItemAux);
                            result = queryResultNext;
                            shouldJumpStep10 = false;
                            if (workItemSeventh < workItemEighth) {
                                workItemAlt = Memory.readInt64(className, 360);
                                workItemSixth = workItemSixth + 24;
                                workItemSeventh = workItemSeventh + 1;
                                shouldJumpStep10 = true;
                            }
                            if (shouldJumpStep10) {
                                shouldJumpStep11 = true;
                            }
                        }
                        if (shouldJumpStep11) {
                            shouldJumpStep12 = true;
                        }
                    }
                } while (shouldJumpStep12);
            }
            if (!shouldJumpStep9) {
                enterBranchThird = Boolean(shouldJumpSecond);
                if (!enterBranchThird) {
                    return result;
                }
            }
            if (!enterBranchThird) {
                workItemNinth = workItemNext;
            }
            if (!enterBranchThird) {
                workItemNext = workItemNext + workItemSixth;
            }
            if (!enterBranchThird) {
                workItemExtra = Memory.readInt64((workItemNinth + workItemSixth) + 8);
            }
            shouldJumpSeventh = false;
            shouldJumpStep15 = false;
            if (enterBranchThird || ((Memory.readInt64(workItemNext, 8)) < -16)) {
                skipSectionFourth = Boolean(enterBranchThird);
                if (!skipSectionFourth) {
                    workItemFifth = Memory.readInt64(workItemNext, 16);
                }
                shouldJumpSixth = false;
                if (!skipSectionFourth) {
                    shouldJumpFifth = false;
                    if (workItemExtra < 23) {
                        Memory.writeUint8(workItemAlt, (workItemExtra << 1));
                        workItemAlt = workItemAlt + 1;
                        if (workItemExtra != 0) {
                            shouldJumpFifth = true;
                        }
                    } else {
                        allocatedBuffer = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                        Memory.writeInt64(workItemAlt, 8, workItemExtra);
                        Memory.writeInt64(workItemAlt, 16, allocatedBuffer);
                        Memory.writeInt64(workItemAlt, (((workItemExtra + 16) & 18446744073709551600) | 1));
                        workItemAlt = allocatedBuffer;
                        queryResultAlt = Memory.copy(workItemAlt, workItemFifth, workItemExtra);
                        result = queryResultAlt;
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
                shouldJumpStep14 = false;
                if (!shouldJumpSeventh) {
                    if (!skipSectionFourth) {
                        Memory.writeUint8(workItemAlt + workItemExtra, 0);
                    }
                    skipSectionFourth = false;
                    Memory.writeInt64(className, 360, (Memory.readInt64(className, 360) + 24));
                    shouldJumpStep13 = false;
                    if (workItemSeventh < workItemEighth) {
                        workItemAlt = Memory.readInt64(className, 360);
                        workItemSixth = workItemSixth + 24;
                        workItemSeventh = workItemSeventh + 1;
                        shouldJumpStep13 = true;
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                    if (!shouldJumpStep14) {
                        return result;
                    }
                }
                if (shouldJumpStep14) {
                    shouldJumpStep15 = true;
                }
            }
            if (shouldJumpStep15) {
                enterBranchStep16 = true;
                continue;
            }
            break;
        }
        RuntimeError.throwLengthError(workItemAlt);
    }

    onPostSerialize(target, context, options) {
        let workItemTenth = 0, queryResultNext = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false;
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0;
        result = this;
        workItemNext = options;
        shouldJumpThird = false;
        enterBranchSeventh = false;
        while (true) {
            if (enterBranchSeventh || ((workItemNext & BitUtils.bitMask(31)) == 0)) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                if (!enterBranchEighth) {
                    workItemAux = target + 352;
                    workItemSeventh = 0;
                    workItemEighth = workItemNext;
                    workItemNinth = 18446744073709551615;
                    shouldJumpSecond = false;
                }
                do {
                    if (!enterBranchEighth) {
                        workItem = Memory.readInt64(context, 120) + workItemSeventh;
                        workItemAlt = Memory.readInt64(context, 120);
                        workItemExtra = Memory.readInt64(target, 360);
                        shouldJumpFirst = false;
                        if (workItemExtra != Memory.readInt64(target, 368)) {
                            Memory.writeInt64(workItemExtra, 8, 0);
                            Memory.writeInt64(workItemExtra, 16, 0);
                            Memory.writeInt64(workItemExtra, 0);
                            if (((Memory.readUint8(workItem)) & 1) != 0) {
                                shouldJumpFirst = true;
                            }
                            if (!shouldJumpFirst) {
                                Memory.writeInt64(workItemExtra, 16, Memory.readInt64(workItem, 16));
                                Memory.writeBlock128(workItemExtra, Memory.readBlock128(workItem));
                                Memory.writeInt64(target, 360, (Memory.readInt64(target, 360) + 24));
                            }
                        } else {
                            queryResult = Engine.executeHelperVariant3(workItemAux);
                            result = queryResult;
                        }
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                            break;
                        }
                    }
                    enterBranchSeventh = false;
                    workItemSeventh = workItemSeventh + 24;
                    workItemNinth = workItemNinth + 1;
                } while (workItemNinth < workItemEighth);
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
            }
            if (!shouldJumpThird) {
                return result;
            }
            workItemTenth = workItemAlt;
            workItemAlt = workItemAlt + workItemSeventh;
            workItemFifth = Memory.readInt64((workItemTenth + workItemSeventh) + 8);
            shouldJumpSixth = false;
            if ((Memory.readInt64(workItemAlt, 8)) < -16) {
                workItemSixth = Memory.readInt64(workItemAlt, 16);
                shouldJumpFifth = false;
                stepGuard: {
                    shouldJumpFourth = false;
                    if (workItemFifth < 23) {
                        Memory.writeUint8(workItemExtra, (workItemFifth << 1));
                        workItemExtra = workItemExtra + 1;
                        if (workItemFifth != 0) break stepGuard;
                        Memory.writeUint8(workItemExtra + workItemFifth, 0);
                        Memory.writeInt64(target, 360, (Memory.readInt64(target, 360) + 24));
                        shouldJumpFourth = true;
                    }
                    if (shouldJumpFourth) {
                        shouldJumpFifth = true;
                    }
                    if (!shouldJumpFifth) {
                        allocatedBuffer = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                        Memory.writeInt64(workItemExtra, 8, workItemFifth);
                        Memory.writeInt64(workItemExtra, 16, allocatedBuffer);
                        Memory.writeInt64(workItemExtra, (((workItemFifth + 16) & 18446744073709551600) | 1));
                        workItemExtra = allocatedBuffer;
                    }
                }
                if (shouldJumpFifth) {
                    shouldJumpSixth = true;
                }
                if (!shouldJumpSixth) {
                    queryResultNext = Memory.copy(workItemExtra, workItemSixth, workItemFifth);
                    result = queryResultNext;
                    Memory.writeUint8(workItemExtra + workItemFifth, 0);
                    Memory.writeInt64(target, 360, (Memory.readInt64(target, 360) + 24));
                    shouldJumpSixth = true;
                }
            }
            if (shouldJumpSixth) {
                enterBranchSeventh = true;
                continue;
            }
            break;
        }
        RuntimeError.throwLengthError(workItemExtra);
    }

    initializeFramework() {
        return;
    }

    getStaticClass() {
        if (!ThymeWarpProps._cachedRtClass) {
            ThymeWarpProps._cachedRtClass = RtClass.create("ThymeWarpProps", PlantStatDistributorNode_Specific_ThymeWarpProps.getStaticClass());
            ThymeWarpProps.registerReflection();
        }
        return ThymeWarpProps._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ThymeWarpProps", 0);
        }
    }

}
