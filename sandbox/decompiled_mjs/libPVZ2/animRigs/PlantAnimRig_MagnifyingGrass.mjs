/**
 * PlantAnimRig_MagnifyingGrass extends PlantAnimRig
 * Hierarchy: PlantAnimRig_MagnifyingGrass -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_MagnifyingGrass extends PlantAnimRig {
    constructor() {
        super();
    }

    getRtClass() {
        if (!PlantAnimRig_MagnifyingGrass._cachedRtClass) {
            PlantAnimRig_MagnifyingGrass._cachedRtClass = RtClass.create("PlantAnimRig_MagnifyingGrass", PlantAnimRig.getStaticClass());
            PlantAnimRig_MagnifyingGrass.registerReflection();
        }
        return PlantAnimRig_MagnifyingGrass._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    playAttackAnim() {
        let queryResult = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false;
        let allocatedBuffer = 0, workItem = 0;
        let workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        workItemNext = this;
        shouldJumpEighth = false;
        stepGuard: {
            shouldJumpThird = false;
            shouldJumpSeventh = false;
            enterBranchStep10 = false;
            while (true) {
                if (enterBranchStep10 || (Memory.readInt64(PlantAnimRig_MagnifyingGrass.staticDescriptorPrimary + 8) == Memory.readInt64(PlantAnimRig_MagnifyingGrass.staticDescriptorPrimary))) {
                    enterBranchStep11 = Boolean(enterBranchStep10);
                    if (!enterBranchStep11) {
                        workItemAlt = PlantAnimRig_MagnifyingGrass.staticDescriptorSecondary;
                        workItemAux = PlantAnimRig_MagnifyingGrass.staticDescriptorPrimary;
                        workItemExtra = "idle%d";
                        workItemEighth = 0;
                        shouldJumpSecond = false;
                        shouldJumpSixth = false;
                    }
                    do {
                        if (!enterBranchStep11) {
                            localDataExtra = 0;
                            localDataFifth = 0;
                            localDataSixth = 0;
                            shouldJumpFirst = false;
                            if (workItemEighth != 0) {
                                Engine.executeHelperVariant725(workItemExtra, ((workItemEighth) + 1), localDataAlt);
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
                        enterBranchStep10 = false;
                        localData = 0;
                        localDataNext = 0;
                        shouldJumpFifth = false;
                        if ((localDataExtra & 1) == 0) {
                            localDataNext = localDataSixth;
                            Memory.writeBlock128(localData, Memory.readBlock128(localDataExtra));
                        } else {
                            if (workItemFifth >= -16) break stepGuard;
                            shouldJumpFourth = false;
                            if (workItemFifth < 23) {
                                localData = workItemFifth << 1;
                                if (workItemFifth != 0) {
                                    shouldJumpFourth = true;
                                }
                            } else {
                                allocatedBuffer = Memory.allocate((workItemFifth + 16) & 18446744073709551600);
                                localData = ((workItemFifth + 16) & 18446744073709551600) | 1;
                                workItemSeventh = allocatedBuffer;
                                Memory.copy(workItemSeventh, workItemSixth, workItemFifth);
                            }
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                Memory.writeUint8(workItemSeventh + workItemFifth, 0);
                            }
                        }
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                            break;
                        }
                        PopAnim.hasLayerOrImage(workItemAux, localData, Memory.readInt32(workItemAlt + (workItemEighth << 2)));
                        workItem = workItemEighth < 2;
                        workItemEighth = workItemEighth + 1;
                    } while (workItem);
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        if (shouldJumpSecond) {
                            shouldJumpThird = true;
                        }
                    }
                }
                if (shouldJumpSeventh) {
                    shouldJumpEighth = true;
                }
                shouldJumpStep9 = false;
                if (!shouldJumpEighth) {
                    if (!shouldJumpThird) {
                        Engine.executeHelperVariant47(PlantAnimRig_MagnifyingGrass.staticDescriptorPrimary, localDataExtra);
                        localDataSeventh = Sexy_Delegate1_std_string_const.ClassDescriptor;
                        queryResult = PopAnimRig.playClip(this, localDataExtra, 0, localDataSeventh);
                        if (queryResult != -1) {
                            if (this.state != 1) {
                                Memory.writeFloat64(this.state, 5e-324);
                            }
                            workItemNext = 1;
                            if ((localDataExtra & 1) != 0) {
                                Memory.release(localDataSixth);
                            }
                            return workItemNext;
                        }
                        workItemNext = 0;
                        if ((localDataExtra & 1) != 0) {
                            Memory.release(localDataSixth);
                            return workItemNext;
                        }
                        return workItemNext;
                    }
                    Memory.writeUint8(localDataSixth, 0);
                    localDataFifth = 0;
                    Engine.executeHelperVariant46(localDataExtra, 0);
                    localDataSixth = localDataAux;
                    Memory.writeBlock128(localDataExtra, Memory.readBlock128(localDataAlt));
                    shouldJumpStep9 = true;
                }
                if (shouldJumpStep9) {
                    enterBranchStep10 = true;
                    continue;
                }
                break;
            }
        }
        RuntimeError.throwLengthError(localData);
    }

}
