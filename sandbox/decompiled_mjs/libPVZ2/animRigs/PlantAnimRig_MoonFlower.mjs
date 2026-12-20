/**
 * PlantAnimRig_MoonFlower extends PlantAnimRig
 * Hierarchy: PlantAnimRig_MoonFlower -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_MoonFlower extends PlantAnimRig {
    constructor() {
        super();
        this.layerSet = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.isStateFlagActive = false;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!PlantAnimRig_MoonFlower._cachedRtClass) {
            PlantAnimRig_MoonFlower._cachedRtClass = RtClass.create("PlantAnimRig_MoonFlower", PlantAnimRig.getStaticClass());
            PlantAnimRig_MoonFlower.registerReflection();
        }
        return PlantAnimRig_MoonFlower._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let workItem = 0;
        this.classDescriptor = PlantAnimRig_MoonFlower.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_MoonFlower.ClassDescriptor + 576;
        this.layerSet = AnimRigLayerSet.ClassDescriptor;
        workItem = this.layerSet;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        PlantAnimRig_MoonFlower.processMurkadamiaPropsStep(this.cachedHandle, this.cachedHandleSecondary);
        GameObject.prototype.destroy.call(workItem);
        return super.destroy();
    }

    destroyAndFree() {
        let workItem = 0;
        this.classDescriptor = PlantAnimRig_MoonFlower.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_MoonFlower.ClassDescriptor + 576;
        this.layerSet = AnimRigLayerSet.ClassDescriptor;
        workItem = this.layerSet;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        PlantAnimRig_MoonFlower.processMurkadamiaPropsStep(this.cachedHandle, this.cachedHandleSecondary);
        GameObject.prototype.destroy.call(workItem);
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        let sso_b0 = 0, allocatedBufferSixth = 0, allocatedBufferSeventh = 0, allocatedBufferEighth = 0, allocatedBufferNinth = 0, queryResultAux = 0, computedMetric = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, allocatedBufferFifth = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, localDataSlot27 = 0, localDataSlot28 = 0, localDataSlot29 = 0, localDataSlot30 = 0, localDataSlot31 = 0, localDataSlot32 = 0, localDataSlot33 = 0, localDataSlot34 = 0, localDataSlot35 = 0, localDataSlot36 = 0, localDataSlot37 = 0, localDataSlot38 = 0, localDataSlot39 = 0, localDataSlot40 = 0, localDataSlot41 = 0, localDataSlot42 = 0, localDataSlot43 = 0, localDataSlot44 = 0, localDataSlot45 = 0, localDataSlot46 = 0, localDataSlot47 = 0, localDataSlot48 = 0, localDataSlot49 = 0, localDataSlot50 = 0, localDataSlot51 = 0, localDataSlot52 = 0, localDataSlot53 = 0, localDataSlot54 = 0, localDataSlot55 = 0, localDataSlot56 = 0, localDataSlot57 = 0, localDataSlot58 = 0, localDataSlot59 = 0, localDataSlot60 = 0, localDataSlot61 = 0, localDataSlot62 = 0, localDataSlot63 = 0, localDataSlot64 = 0;
        super.setupVisualLayers();
        localDataSlot54 = 0;
        localDataSlot55 = 0;
        workItemNext = this;
        shouldJumpThird = false;
        shouldJumpStep15 = false;
        shouldJumpStep20 = false;
        shouldJumpStep25 = false;
        shouldJumpStep28 = false;
        stepGuard: {
            shouldJumpStep27 = false;
            if (((Memory.readUint8(PlantAnimRig_MoonFlower.staticDescriptorPrimary)) & 1) == 0) {
                localDataSlot55 = Memory.readInt64(PlantAnimRig_MoonFlower.staticDescriptorPrimary + 16);
                Memory.writeBlock128(localDataSlot54, Memory.readBlock128(PlantAnimRig_MoonFlower.staticDescriptorPrimary));
            } else {
                workItem = PlantAnimRig_MoonFlower.staticDescriptorPrimary;
                workItemAlt = Memory.readInt64(PlantAnimRig_MoonFlower.staticDescriptorPrimary + 8);
                if ((Memory.readInt64(workItem, 8)) >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                shouldJumpStep26 = false;
                if (workItemAlt < 23) {
                    localDataSlot54 = workItemAlt << 1;
                    workItemExtra = localDataSlot54 | 1;
                    if (workItemAlt != 0) {
                        shouldJumpStep26 = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataSlot54 = ((workItemAlt + 16) & 18446744073709551600) | 1;
                    workItemExtra = allocatedBuffer;
                    Memory.copy(workItemExtra, workItemAux, workItemAlt);
                }
                if (shouldJumpStep26) {
                    shouldJumpStep27 = true;
                }
                if (!shouldJumpStep27) {
                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                }
            }
            if (shouldJumpStep27) {
                shouldJumpStep28 = true;
            }
            if (!shouldJumpStep28) {
                sso_b0 = "moon_dark_eyel_blink";
                localDataSlot57 = 40;
                Memory.writeInt32("moon_dark_eyel" + 41, StringUtils.packAscii("link"));
                localDataSlot60 = 0;
                localDataSlot61 = 0;
                localDataSlot59 = 28;
                Memory.writeInt64("moon_dark_eyel" + 49, Memory.readInt64("moon_dark_eyer"));
                Memory.writeInt64("moon_dark_eyel" + 55, Memory.readInt64("moon_dark_eyer" + 6));
                localDataSlot62 = 0;
                localDataSlot63 = 0;
                localDataSlot61 = 40;
                Memory.writeBlock128("moon_dark_eyel" + 73, Memory.readBlock128("moon_dark_eyer_blink"));
                Memory.writeInt32("moon_dark_eyel" + 89, StringUtils.packAscii("link"));
                localDataSlot64 = 28;
                localDataNext = 0;
                localDataAlt = 0;
                Memory.writeInt64("moon_dark_eyel" + 103, Memory.readInt64("moon_dark_head" + 6));
                Memory.writeInt64("moon_dark_eyel" + 97, Memory.readInt64("moon_dark_head"));
                localDataAlt = 38;
                localDataAux = 0;
                Memory.writeBlock128("moon_dark_eyel" + 121, Memory.readBlock128("moon_dark_head_leaf"));
                Memory.writeUint16("moon_dark_eyel" + 137, 24933);
                localDataExtra = 0;
                localDataFifth = 0;
                localDataSixth = 0;
                localDataSeventh = 0;
                localDataExtra = 40;
                Memory.writeBlock128("moon_dark_eyel" + 145, Memory.readBlock128("moon_dark_leaf_backl"));
                Memory.writeInt32("moon_dark_eyel" + 161, StringUtils.packAscii("ackl"));
                localDataEighth = 0;
                localDataTenth = 0;
                localDataSeventh = 40;
                Memory.writeBlock128("moon_dark_eyel" + 169, Memory.readBlock128("moon_dark_leaf_backr"));
                Memory.writeInt32("moon_dark_eyel" + 185, StringUtils.packAscii("ackr"));
                localDataSlot11 = 0;
                localDataSlot12 = 0;
                localDataSlot13 = 0;
                localDataSlot14 = 0;
                localDataSlot11 = 42;
                Memory.writeInt64("moon_dark_eyel" + 206, Memory.readInt64("moon_dark_leaf_frontl" + 13));
                Memory.writeBlock128("moon_dark_eyel" + 193, Memory.readBlock128("moon_dark_leaf_frontl"));
                localDataSlot14 = 42;
                localDataSlot15 = 0;
                localDataSlot17 = 0;
                Memory.writeInt64("moon_dark_eyel" + 230, Memory.readInt64("moon_dark_leaf_frontr" + 13));
                Memory.writeBlock128("moon_dark_eyel" + 217, Memory.readBlock128("moon_dark_leaf_frontr"));
                localDataSlot18 = 0;
                localDataSlot19 = 0;
                localDataSlot18 = 30;
                localDataSlot19 = Memory.readInt64("moon_dark_mouth" + 7);
                localDataSlot20 = 0;
                Memory.writeInt64("moon_dark_eyel" + 241, Memory.readInt64("moon_dark_mouth"));
                localDataSlot21 = 0;
                localDataSlot22 = 0;
                localDataSlot21 = 32;
                localDataSlot20 = 0;
                localDataSlot23 = 0;
                Memory.writeBlock128(("moon_dark_eyel" + 265), Memory.readBlock128("moon_dark_mouth2"));
                localDataSlot24 = 44;
                Memory.writeInt64(("moon_dark_eyel" + 303), Memory.readInt64("moon_dark_petal_back_1" + 14));
                Memory.writeBlock128(("moon_dark_eyel" + 289), Memory.readBlock128("moon_dark_petal_back_1"));
                localDataSlot25 = 44;
                Memory.writeInt64(("moon_dark_eyel" + 327), Memory.readInt64("moon_dark_petal_back_2" + 14));
                Memory.writeBlock128(("moon_dark_eyel" + 313), Memory.readBlock128("moon_dark_petal_back_2"));
                localDataSlot26 = 44;
                Memory.writeInt64(("moon_dark_eyel" + 351), Memory.readInt64("moon_dark_petal_back_3" + 14));
                Memory.writeBlock128(("moon_dark_eyel" + 337), Memory.readBlock128("moon_dark_petal_back_3"));
                localDataSlot28 = 0;
                localDataSlot30 = 0;
                localDataSlot29 = 0;
                localDataSlot28 = 40;
                Memory.writeBlock128(("moon_dark_eyel" + 361), Memory.readBlock128("moon_dark_petal_fr_1"));
                Memory.writeInt32(("moon_dark_eyel" + 377), StringUtils.packAscii("fr_1"));
                localDataSlot31 = 0;
                localDataSlot33 = 0;
                localDataSlot32 = 0;
                localDataSlot35 = 0;
                localDataSlot34 = 0;
                localDataSlot36 = 0;
                localDataSlot38 = 0;
                localDataSlot37 = 0;
                localDataSlot39 = 0;
                localDataSlot41 = 0;
                localDataSlot40 = 0;
                localDataSlot42 = 0;
                allocatedBufferSixth = Memory.allocate(32, localDataNinth);
                localDataSlot42 = allocatedBufferSixth;
                Memory.writeUint8(allocatedBufferSixth, 23, 0);
                Memory.writeBlock128(("moon_dark_eyel" + 456), Memory.readBlock128(localDataSlot27));
                localDataSlot44 = 0;
                localDataSlot43 = 0;
                localDataSlot45 = 0;
                allocatedBufferSeventh = Memory.allocate(32, ("moon_dark_eyel" + 456));
                localDataSlot45 = allocatedBufferSeventh;
                Memory.writeBlock128(localDataSlot16 + 255, Memory.readBlock128(localData));
                Memory.writeBlock128(allocatedBufferSeventh + 12, Memory.readBlock128("moon_dark_petal_front_3_glow" + 12));
                Memory.writeInt64(("moon_dark_eyel" + 505), Memory.readInt64("moon_head_glow"));
                Memory.writeUint8(allocatedBufferSeventh, 28, 0);
                localDataSlot52 = 0;
                localDataSlot53 = 0;
                Memory.writeInt64(("moon_dark_eyel" + 511), Memory.readInt64("moon_head_glow" + 6));
                localDataSlot51 = 0;
                allocatedBufferNext = Memory.allocate(528);
                localDataSlot53 = allocatedBufferNext + 528;
                workItemAlt = allocatedBufferNext;
                workItemFifth = "moon_dark_eyel";
                workItemSeventh = "moon_dark_eyel";
                workItemEighth = 0;
                shouldJumpSecond = false;
                shouldJumpSeventh = false;
                shouldJumpStep14 = false;
                shouldJumpStep19 = false;
                shouldJumpStep24 = false;
                stepGuardSecond: {
                    shouldJumpStep23 = false;
                    do {
                        Memory.writeInt64(workItemAlt, 8, 0);
                        Memory.writeInt64(workItemAlt, 16, 0);
                        Memory.writeInt64(workItemAlt, 0);
                        workItem = workItemSeventh + workItemEighth;
                        shouldJumpStep22 = false;
                        if (((Memory.readUint8(workItem)) & 1) == 0) {
                            Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItem, 16));
                            Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItem));
                        } else {
                            workItemAux = Memory.readInt64(workItem, 8);
                            if (workItemAux >= -16) break stepGuardSecond;
                            workItemExtra = Memory.readInt64(workItem, 16);
                            shouldJumpStep21 = false;
                            if (workItemAux < 23) {
                                Memory.writeUint8(workItemAlt, (workItemAux << 1));
                                workItemAlt = workItemAlt + 1;
                                if (workItemAux != 0) {
                                    shouldJumpStep21 = true;
                                }
                            } else {
                                allocatedBufferAlt = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                Memory.writeInt64(workItemAlt, 8, workItemAux);
                                Memory.writeInt64(workItemAlt, 16, allocatedBufferAlt);
                                Memory.writeInt64(workItemAlt, (((workItemAux + 16) & 18446744073709551600) | 1));
                                workItemAlt = allocatedBufferAlt;
                                Memory.copy(workItemAlt, workItemExtra, workItemAux);
                            }
                            if (shouldJumpStep21) {
                                shouldJumpStep22 = true;
                            }
                            if (!shouldJumpStep22) {
                                Memory.writeUint8(workItemAlt + workItemAux, 0);
                            }
                        }
                        if (shouldJumpStep22) {
                            shouldJumpStep23 = true;
                            break;
                        }
                        workItemAlt = workItemAlt + 24;
                        workItemEighth = workItemEighth + 24;
                    } while (workItemEighth != 528);
                    if (shouldJumpStep23) {
                        shouldJumpStep24 = true;
                    }
                    if (!shouldJumpStep24) {
                        this.processMoonFlowerStepSecondary(localDataSlot54, localDataSlot51);
                        if (workItemAlt != 0) {
                            workItem = localDataSlot52;
                            if (workItem != workItemAlt) {
                                workItemAux = workItem;
                                do {
                                    workItemAux = workItemAux - 24;
                                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItem - 8));
                                    }
                                    workItem = workItemAux;
                                } while (workItemAlt != workItem);
                                result = localDataSlot51;
                            } else {
                                result = workItemAlt;
                            }
                            Memory.release(result);
                        }
                        workItemAlt = 528;
                        workItemAux = "moon_dark_eyel";
                        do {
                            workItem = workItemAux + workItemAlt;
                            if (((Memory.readUint8(workItem - 24)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItemAlt = workItemAlt - 24;
                        } while (workItemAlt != 0);
                        localDataSlot49 = 0;
                        localDataSlot50 = 0;
                        shouldJumpFirst = false;
                        shouldJumpStep18 = false;
                        if (((Memory.readUint8(PlantAnimRig_MoonFlower.staticDescriptorSecondary)) & 1) == 0) {
                            localDataSlot50 = Memory.readInt64(PlantAnimRig_MoonFlower.staticDescriptorSecondary + 16);
                            Memory.writeBlock128(localDataSlot49, Memory.readBlock128(PlantAnimRig_MoonFlower.staticDescriptorSecondary));
                        } else {
                            workItem = PlantAnimRig_MoonFlower.staticDescriptorSecondary;
                            workItemAlt = Memory.readInt64(PlantAnimRig_MoonFlower.staticDescriptorSecondary + 8);
                            if ((Memory.readInt64(workItem, 8)) >= -16) {
                                shouldJumpFirst = true;
                            }
                            shouldJumpStep17 = false;
                            if (!shouldJumpFirst) {
                                workItemAux = Memory.readInt64(workItem, 16);
                                shouldJumpStep16 = false;
                                if (workItemAlt < 23) {
                                    localDataSlot49 = workItemAlt << 1;
                                    workItemExtra = localDataSlot49 | 1;
                                    if (workItemAlt != 0) {
                                        shouldJumpStep16 = true;
                                    }
                                } else {
                                    allocatedBufferAux = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                    localDataSlot49 = ((workItemAlt + 16) & 18446744073709551600) | 1;
                                    workItemExtra = allocatedBufferAux;
                                    Memory.copy(workItemExtra, workItemAux, workItemAlt);
                                }
                                if (shouldJumpStep16) {
                                    shouldJumpStep17 = true;
                                }
                                if (!shouldJumpStep17) {
                                    Memory.writeUint8(workItemExtra + workItemAlt, 0);
                                }
                            }
                            if (shouldJumpStep17) {
                                shouldJumpStep18 = true;
                            }
                        }
                        if (shouldJumpStep18) {
                            shouldJumpStep19 = true;
                        }
                        if (!shouldJumpStep19) {
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            shouldJumpSixth = false;
                            shouldJumpStep13 = false;
                            if (!shouldJumpSecond) {
                                computedMetric = "moon_eyel";
                                localDataSlot58 = 0;
                                localDataSlot58 = Memory.readInt64("moon_eyel_blink" + 7);
                                localDataSlot57 = 0;
                                localDataSlot56 = 18;
                                sso_b0 = "moon_eyel_blink";
                                localDataSlot59 = 0;
                                localDataSlot60 = 0;
                                localDataSlot61 = 0;
                                localDataSlot59 = 18;
                                Memory.writeInt64(workItemFifth, 49, Memory.readInt64("moon_eyer"));
                                localDataSlot62 = 0;
                                localDataSlot63 = 0;
                                localDataSlot61 = 30;
                                localDataSlot62 = Memory.readInt64("moon_eyer_blink" + 7);
                                Memory.writeInt64(workItemFifth, 73, Memory.readInt64("moon_eyer_blink"));
                                localDataSlot63 = 0;
                                localDataSlot64 = 0;
                                localDataNext = 0;
                                localDataSlot64 = 18;
                                Memory.writeInt64(workItemFifth, 97, Memory.readInt64("moon_head"));
                                localDataAux = 0;
                                localDataExtra = 0;
                                localDataAlt = 28;
                                Memory.writeInt64(workItemFifth, 127, Memory.readInt64("moon_head_leaf" + 6));
                                Memory.writeInt64(workItemFifth, 121, Memory.readInt64("moon_head_leaf"));
                                localDataFifth = 0;
                                localDataSixth = 0;
                                localDataExtra = 30;
                                localDataFifth = Memory.readInt64("moon_leaf_backl" + 7);
                                Memory.writeInt64(workItemFifth, 145, Memory.readInt64("moon_leaf_backl"));
                                localDataSixth = 0;
                                localDataSeventh = 0;
                                localDataEighth = 0;
                                localDataEighth = Memory.readInt64("moon_leaf_backr" + 7);
                                localDataTenth = 0;
                                localDataSeventh = 30;
                                Memory.writeInt64(workItemFifth, 169, Memory.readInt64("moon_leaf_backr"));
                                localDataTenth = 0;
                                localDataSlot11 = 0;
                                localDataSlot12 = 0;
                                localDataSlot13 = 0;
                                localDataSlot14 = 0;
                                localDataSlot11 = 32;
                                Memory.writeBlock128(workItemFifth + 193, Memory.readBlock128("moon_leaf_frontl"));
                                localDataSlot14 = 32;
                                localDataSlot15 = 0;
                                localDataSlot17 = 0;
                                Memory.writeBlock128(workItemFifth + 217, Memory.readBlock128("moon_leaf_frontr"));
                                localDataSlot18 = 0;
                                localDataSlot19 = 0;
                                localDataSlot18 = 20;
                                localDataSlot20 = 0;
                                localDataSlot21 = 0;
                                Memory.writeInt64(workItemFifth, 241, Memory.readInt64("moon_mouth"));
                                Memory.writeUint16(workItemFifth, 249, 26740);
                                localDataSlot21 = 22;
                                localDataSlot22 = 0;
                                localDataSlot23 = 0;
                                Memory.writeUint16((localDataSlot56 + 273), 26740);
                                Memory.writeInt64((localDataSlot56 + 265), Memory.readInt64("moon_mouth2"));
                                localDataSlot24 = 0;
                                localDataSlot25 = 0;
                                localDataSlot24 = 34;
                                Memory.writeBlock128((localDataSlot56 + 289), Memory.readBlock128("moon_petal_back_1"));
                                localDataSlot25 = 34;
                                Memory.writeBlock128((localDataSlot56 + 313), Memory.readBlock128("moon_petal_back_2"));
                                localDataSlot26 = 0;
                                localDataSlot26 = 34;
                                localDataSlot28 = 0;
                                Memory.writeBlock128((localDataSlot56 + 337), Memory.readBlock128("moon_petal_back_3"));
                                localDataSlot28 = 30;
                                localDataSlot30 = 0;
                                localDataSlot29 = 0;
                                Memory.writeInt64((localDataSlot56 + 361), Memory.readInt64("moon_petal_fr_1"));
                                localDataSlot31 = 0;
                                localDataSlot31 = 40;
                                localDataSlot29 = Memory.readInt64("moon_petal_fr_1" + 7);
                                localDataSlot30 = 0;
                                localDataSlot33 = 0;
                                localDataSlot32 = 0;
                                Memory.writeBlock128((localDataSlot56 + 385), Memory.readBlock128("moon_petal_fr_1_glow"));
                                Memory.writeInt32((localDataSlot56 + 401), StringUtils.packAscii("glow"));
                                localDataSlot34 = 0;
                                localDataSlot36 = 0;
                                localDataSlot35 = 0;
                                localDataSlot34 = 36;
                                Memory.writeBlock128((localDataSlot56 + 409), Memory.readBlock128("moon_petal_front_2"));
                                Memory.writeUint16((localDataSlot56 + 425), 12895);
                                localDataSlot37 = 0;
                                localDataSlot39 = 0;
                                localDataSlot38 = 0;
                                allocatedBufferEighth = Memory.allocate(32, (localDataSlot56 + 425));
                                localDataSlot39 = allocatedBufferEighth;
                                Memory.writeBlock128(localDataNinth + 255, Memory.readBlock128(localDataSlot27));
                                localDataSlot40 = 0;
                                localDataSlot42 = 0;
                                localDataSlot41 = 0;
                                localDataSlot43 = 0;
                                localDataSlot40 = 36;
                                Memory.writeUint16((localDataSlot56 + 473), 13151);
                                Memory.writeBlock128((localDataSlot56 + 457), Memory.readBlock128("moon_petal_front_3"));
                                localDataSlot45 = 0;
                                localDataSlot44 = 0;
                                allocatedBufferNinth = Memory.allocate(32, (localDataSlot56 + 457));
                                localDataSlot45 = allocatedBufferNinth;
                                Memory.writeBlock128(localDataSlot16 + 255, Memory.readBlock128(localDataSlot27));
                                Memory.writeUint8(allocatedBufferNinth, 23, 0);
                                localDataSlot46 = 0;
                                localDataSlot47 = 0;
                                localDataSlot48 = 0;
                                allocatedBufferExtra = Memory.allocate(504);
                                localDataSlot48 = allocatedBufferExtra + 504;
                                workItemAlt = allocatedBufferExtra;
                                workItemSixth = 0;
                                workItemSeventh = localDataSlot56;
                                shouldJumpFifth = false;
                                shouldJumpStep12 = false;
                                do {
                                    Memory.writeInt64(workItemAlt, 8, 0);
                                    Memory.writeInt64(workItemAlt, 16, 0);
                                    Memory.writeInt64(workItemAlt, 0);
                                    workItem = workItemSeventh + workItemSixth;
                                    shouldJumpFourth = false;
                                    shouldJumpStep11 = false;
                                    if (((Memory.readUint8(workItem)) & 1) == 0) {
                                        Memory.writeInt64(workItemAlt, 16, Memory.readInt64(workItem, 16));
                                        Memory.writeBlock128(workItemAlt, Memory.readBlock128(workItem));
                                    } else {
                                        workItemAux = Memory.readInt64(workItem, 8);
                                        if (workItemAux >= -16) {
                                            shouldJumpFourth = true;
                                        }
                                        shouldJumpStep10 = false;
                                        if (!shouldJumpFourth) {
                                            workItemExtra = Memory.readInt64(workItem, 16);
                                            shouldJumpStep9 = false;
                                            if (workItemAux < 23) {
                                                Memory.writeUint8(workItemAlt, (workItemAux << 1));
                                                workItemAlt = workItemAlt + 1;
                                                if (workItemAux != 0) {
                                                    shouldJumpStep9 = true;
                                                }
                                            } else {
                                                allocatedBufferFifth = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                                Memory.writeInt64(workItemAlt, 8, workItemAux);
                                                Memory.writeInt64(workItemAlt, 16, allocatedBufferFifth);
                                                Memory.writeInt64(workItemAlt, (((workItemAux + 16) & 18446744073709551600) | 1));
                                                workItemAlt = allocatedBufferFifth;
                                                Memory.copy(workItemAlt, workItemExtra, workItemAux);
                                            }
                                            if (shouldJumpStep9) {
                                                shouldJumpStep10 = true;
                                            }
                                            if (!shouldJumpStep10) {
                                                Memory.writeUint8(workItemAlt + workItemAux, 0);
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
                                    if (shouldJumpFourth) {
                                        shouldJumpFifth = true;
                                        break;
                                    }
                                    workItemAlt = workItemAlt + 24;
                                    workItemSixth = workItemSixth + 24;
                                } while (workItemSixth != 504);
                                if (shouldJumpStep12) {
                                    shouldJumpStep13 = true;
                                }
                                if (!shouldJumpStep13) {
                                    if (shouldJumpFifth) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        queryResultAux = this.processMoonFlowerStepSecondary(localDataSlot49, localDataSlot46);
                                        result = queryResultAux;
                                        if (this != 0) {
                                            workItem = localDataSlot47;
                                            if (workItem != this) {
                                                workItemAlt = workItem;
                                                do {
                                                    workItemAlt = workItemAlt - 24;
                                                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                                        Memory.release(Memory.readInt64(workItem - 8));
                                                    }
                                                    workItem = workItemAlt;
                                                } while (this != workItem);
                                                result = localDataSlot46;
                                            } else {
                                                result = this;
                                            }
                                            queryResult = Memory.release(result);
                                            result = queryResult;
                                        }
                                        workItemNext = 504;
                                        workItemAlt = localDataSlot56;
                                        do {
                                            workItem = workItemAlt + workItemNext;
                                            if (((Memory.readUint8(workItem - 24)) & 1) != 0) {
                                                queryResultNext = Memory.release(Memory.readInt64(workItem - 8));
                                                result = queryResultNext;
                                            }
                                            workItemNext = workItemNext - 24;
                                        } while (workItemNext != 0);
                                        if ((localDataSlot49 & 1) != 0) {
                                            queryResultAlt = Memory.release(localDataSlot50);
                                            result = queryResultAlt;
                                        }
                                        return result;
                                    }
                                }
                            }
                            if (shouldJumpStep13) {
                                shouldJumpStep14 = true;
                            }
                            if (!shouldJumpStep14) {
                                if (shouldJumpSixth) {
                                    shouldJumpSeventh = true;
                                }
                            }
                        }
                    }
                }
                if (shouldJumpStep24) {
                    shouldJumpStep25 = true;
                }
                if (!shouldJumpStep25) {
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                    }
                    if (!shouldJumpStep20) {
                        if (shouldJumpStep14) {
                            shouldJumpStep15 = true;
                        }
                        if (!shouldJumpStep15) {
                            enterBranchEighth = Boolean(shouldJumpSeventh);
                            if (!enterBranchEighth) {
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                            }
                            if (enterBranchEighth || (!shouldJumpThird)) {
                                if (!enterBranchEighth) {
                                    RuntimeError.throwLengthError(workItemAlt);
                                }
                                RuntimeError.throwLengthError(workItemAlt);
                            }
                        }
                    }
                }
            }
        }
        if (!shouldJumpThird) {
            RuntimeError.throwLengthError(localDataSlot54);
        }
        RuntimeError.throwLengthError(localDataSlot49);
    }

    playPreviewIdleAnim() {
        let queryResult = 0, allocatedBuffer = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        stepGuard: {
            if (((Memory.readUint8(PlantAnimRig_MoonFlower.staticDescriptorPrimary)) & 1) == 0) {
                localDataNext = Memory.readInt64(PlantAnimRig_MoonFlower.staticDescriptorPrimary + 16);
                Memory.writeBlock128(localData, Memory.readBlock128(PlantAnimRig_MoonFlower.staticDescriptorPrimary));
            } else {
                workItem = PlantAnimRig_MoonFlower.staticDescriptorPrimary;
                workItemNext = Memory.readInt64(PlantAnimRig_MoonFlower.staticDescriptorPrimary + 8);
                if ((Memory.readInt64(workItem, 8)) >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(workItem, 16);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        this.processMoonFlowerStep(computedMetric);
                        queryResult = super.playPreviewIdleAnim();
                        result = queryResult;
                        return (result) & 1;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    this.processMoonFlowerStep(computedMetric);
                    queryResult = super.playPreviewIdleAnim();
                    result = queryResult;
                    return (result) & 1;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, workItemAlt, workItemNext);
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            this.processMoonFlowerStep(computedMetric);
            queryResult = super.playPreviewIdleAnim();
            result = queryResult;
            return (result) & 1;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    playAlmanacIdleAnim() {
        let queryResult = 0, allocatedBuffer = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        stepGuard: {
            if (((Memory.readUint8(PlantAnimRig_MoonFlower.staticDescriptorPrimary)) & 1) == 0) {
                localDataNext = Memory.readInt64(PlantAnimRig_MoonFlower.staticDescriptorPrimary + 16);
                Memory.writeBlock128(localData, Memory.readBlock128(PlantAnimRig_MoonFlower.staticDescriptorPrimary));
            } else {
                workItem = PlantAnimRig_MoonFlower.staticDescriptorPrimary;
                workItemNext = Memory.readInt64(PlantAnimRig_MoonFlower.staticDescriptorPrimary + 8);
                if ((Memory.readInt64(workItem, 8)) >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(workItem, 16);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        this.processMoonFlowerStep(computedMetric);
                        queryResult = this.playPreviewIdleAnim();
                        result = queryResult;
                        return (result) & 1;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    this.processMoonFlowerStep(computedMetric);
                    queryResult = this.playPreviewIdleAnim();
                    result = queryResult;
                    return (result) & 1;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, workItemAlt, workItemNext);
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            this.processMoonFlowerStep(computedMetric);
            queryResult = this.playPreviewIdleAnim();
            result = queryResult;
            return (result) & 1;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static processShadowPeashooterStepSecondary(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0;
        let queryResult = ZombieAnimRig.processAnimRigStepTertiary(zombie, computedMetric, target);
        workItemNext = Memory.readInt64(queryResult);
        workItemAlt = queryResult;
        workItemExtra = target;
        shouldJumpFourth = false;
        stepGuard: {
            shouldJumpThird = false;
            if (workItemNext == 0) {
                allocatedBuffer = Memory.allocate(80);
                Memory.writeInt64((allocatedBuffer + 32), 0);
                Memory.writeInt64(allocatedBuffer, 40, 0);
                Memory.writeInt64(allocatedBuffer, 48, 0);
                result = allocatedBuffer + 32;
                workItemNext = allocatedBuffer;
                shouldJumpSecond = false;
                if (((Memory.readUint8(target)) & 1) == 0) {
                    Memory.writeInt64(result, 16, Memory.readInt64(target, 16));
                    Memory.writeBlock128(result, Memory.readBlock128(target));
                } else {
                    workItemAux = Memory.readInt64(target, 8);
                    if (workItemAux >= -16) break stepGuard;
                    workItemExtra = Memory.readInt64(target, 16);
                    shouldJumpFirst = false;
                    if (workItemAux < 23) {
                        Memory.writeUint8(workItemNext, 32, (workItemAux << 1));
                        workItemFifth = workItemNext + 33;
                        if (workItemAux != 0) {
                            shouldJumpFirst = true;
                        }
                    } else {
                        allocatedBufferNext = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                        Memory.writeInt64(workItemNext, 40, workItemAux);
                        Memory.writeInt64(workItemNext, 48, allocatedBufferNext);
                        Memory.writeInt64(workItemNext, 32, (((workItemAux + 16) & 18446744073709551600) | 1));
                        workItemFifth = allocatedBufferNext;
                        Memory.copy(workItemFifth, workItemExtra, workItemAux);
                    }
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    if (!shouldJumpSecond) {
                        Memory.writeUint8(workItemFifth + workItemAux, 0);
                    }
                }
                if (shouldJumpSecond) {
                    shouldJumpThird = true;
                }
                if (!shouldJumpThird) {
                    Memory.writeInt64(workItemNext, 64, 0);
                    Memory.writeInt64(workItemNext, 72, 0);
                    Memory.writeInt64(workItemNext, 56, 0);
                    Memory.writeInt64(workItemNext, 0);
                    Memory.writeInt64(workItemNext, 8, 0);
                    Memory.writeInt64(workItemNext, 16, localData);
                    Memory.writeInt64(workItemAlt, workItemNext);
                    workItem = Memory.readInt64(Memory.readInt64(zombie));
                    if (workItem != 0) {
                        Memory.writeInt64(zombie, workItem);
                    }
                    Engine.executeHelperVariant5(Memory.readInt64(zombie, 8));
                    Memory.writeInt64(zombie, 16, (Memory.readInt64(zombie, 16) + 1));
                }
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                return workItemNext + 56;
            }
        }
        RuntimeError.throwLengthError();
    }

    static processMurkadamiaPropsStep(zombie, target) {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItemNext = zombie;
        if (target != 0) {
            PlantAnimRig_MoonFlower.processMurkadamiaPropsStep(zombie, Memory.readInt64(target));
            PlantAnimRig_MoonFlower.processMurkadamiaPropsStep(zombie, Memory.readInt64(target, 8));
            workItemNext = target.velocityX;
            if (workItemNext == 0) {
                if (((target.positionZ) & 1) != 0) {
                Memory.release(target.prevPositionX);
                }
                return Memory.release(target);
            }
            workItem = target.velocityZ;
            if (workItem == workItemNext) {
                result = workItemNext;
                Memory.writeInt64(target, 64, workItemNext);
                Memory.release(result);
                if (((target.positionZ) & 1) != 0) {
                Memory.release(target.prevPositionX);
                }
                return Memory.release(target);
            }
            workItemAlt = workItem;
            do {
                workItemAlt = workItemAlt - 24;
                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                    Memory.release(Memory.readInt64(workItem - 8));
                }
                workItem = workItemAlt;
            } while (workItemNext != workItem);
            result = target.velocityX;
            Memory.writeInt64(target, 64, workItemNext);
            Memory.release(result);
            if (((target.positionZ) & 1) != 0) {
            Memory.release(target.prevPositionX);
            }
            return Memory.release(target);
        }
        return result;
        if (((target.positionZ) & 1) != 0) {
            Memory.release(target.prevPositionX);
        }
        return Memory.release(target);
    }

    static processShadowPeashooterStepEighth(zombie, context) {
        let result = 0;
        let queryResult = PlantAnimRig_MoonFlower.processShadowPeashooterStepSecondary(zombie + 16);
        result = queryResult;
        if (result != context) {
            return Engine.executeHelperVariant85(result, Memory.readInt64(context), Memory.readInt64(context, 8));
        }
        return result;
    }

    static processDusklobberStepFourth(zombie, target, context) {
        let queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, enterBranchSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false;
        let queryResult = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResultNext = 0;
        let result = 0, workItemAux = 0, workItemExtra = 0, computedMetric = 0, computedMetricNext = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0;
        let computedMetricAlt = (((zombie.gridCol) & 1) == 0) ? ((zombie.gridCol) >> 1) : Memory.readInt64((zombie + 40) + 8);
        let workItemSlot13 = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
        result = zombie;
        workItemExtra = computedMetricAlt;
        computedMetric = zombie.gridCol;
        computedMetricNext = (zombie.gridCol) >> 1;
        workItemSixth = zombie + 40;
        workItemSeventh = zombie;
        workItemEighth = Memory.readUint8(context);
        workItemSlot12 = Memory.readInt64(context, 8);
        stepGuard: {
            if (workItemExtra == workItemSlot13) {
                result = (((computedMetric) & 1) != 0) ? zombie.velocityX : (zombie + 1);
                workItemAux = (((workItemEighth) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1);
                if (((computedMetric) & 1) == 0) {
                    if (workItemExtra == 0) {
                        return result;
                    }
                    computedMetric = zombie + 1;
                    computedMetricNext = -computedMetricNext;
                    do {
                        if ((Memory.readUint8(computedMetric)) != (Memory.readUint8(workItemAux))) break stepGuard;
                        workItemAux = workItemAux + 1;
                        computedMetric = computedMetric + 1;
                        computedMetricNext = computedMetricNext + 1;
                    } while (computedMetricNext != 0);
                    return result;
                }
                if (workItemExtra == 0) return result;
                queryResult = Memory.compare();
                result = queryResult;
                if (result == 0) return result;
            }
        }
        workItemNinth = zombie + 24;
        workItemSlot11 = Memory.readInt64(zombie, 16);
        shouldJumpThird = false;
        shouldJumpSixth = false;
        enterBranchSeventh = false;
        while (true) {
            if (enterBranchSeventh || (workItemNinth != workItemSlot11)) {
                enterBranchEighth = Boolean(enterBranchSeventh);
                if (!enterBranchEighth) {
                    workItemTenth = context + 1;
                }
                do {
                    if (!enterBranchEighth) {
                        workItem = (((workItemSlot11.positionZ) & 1) == 0) ? ((workItemSlot11.positionZ) >> 1) : Memory.readInt64((workItemSlot11 + 32) + 8);
                    }
                    if (!enterBranchEighth) {
                        workItemExtra = workItem;
                    }
                    if (!enterBranchEighth) {
                        computedMetric = workItemSlot11 + 32;
                    }
                    if (!enterBranchEighth) {
                        computedMetricNext = workItemSlot11.positionZ;
                    }
                    if (!enterBranchEighth) {
                        workItemFifth = (workItemSlot11.positionZ) >> 1;
                    }
                    if (!enterBranchEighth) {
                        shouldJumpSecond = false;
                    }
                    if (!enterBranchEighth) {
                        shouldJumpFifth = false;
                    }
                    if (!enterBranchEighth) {
                        if (workItemExtra == ((((workItemEighth) & 1) == 0) ? (((workItemEighth) & 254) >> 1) : workItemSlot12)) {
                            result = (((computedMetricNext) & 1) != 0) ? workItemSlot11.prevPositionX : (computedMetric + 1);
                            workItemAux = (((workItemEighth) & 1) == 0) ? workItemTenth : Memory.readInt64(context, 16);
                            if (((computedMetricNext) & 1) != 0) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                if (workItemExtra == 0) {
                                    shouldJumpSecond = true;
                                }
                                if (!shouldJumpSecond) {
                                    computedMetric = computedMetric + 1;
                                    computedMetricNext = -workItemFifth;
                                    do {
                                        shouldJumpFirst = false;
                                        shouldJumpStep10 = false;
                                        if ((Memory.readUint8(computedMetric)) == (Memory.readUint8(workItemAux))) {
                                            workItemAux = workItemAux + 1;
                                            computedMetric = computedMetric + 1;
                                            computedMetricNext = computedMetricNext + 1;
                                            if (computedMetricNext != 0) {
                                                shouldJumpStep10 = true;
                                            }
                                            if (!shouldJumpStep10) {
                                                shouldJumpFirst = true;
                                            }
                                        }
                                    } while (shouldJumpStep10);
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                            }
                        }
                    }
                    if (!enterBranchEighth) {
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                    }
                    shouldJumpStep13 = false;
                    if (enterBranchEighth || (!shouldJumpSixth)) {
                        enterBranchStep9 = Boolean(enterBranchEighth);
                        if (!enterBranchStep9) {
                            if (shouldJumpSecond) {
                                shouldJumpThird = true;
                            }
                        }
                        shouldJumpStep12 = false;
                        if (enterBranchStep9 || (!shouldJumpThird)) {
                            if (!enterBranchStep9) {
                                workItemSeventh = 0;
                            }
                            enterBranchSeventh = false;
                            workItemEighth = workItemSlot11.velocityX;
                            workItemSlot12 = workItemSlot11.velocityZ;
                            if (workItemEighth != workItemSlot12) {
                                do {
                                    queryResultAlt = PopAnimRig.setLayerVisible(target, workItemEighth, (workItemSeventh));
                                    result = queryResultAlt;
                                    workItemEighth = workItemEighth + 24;
                                } while (workItemSlot12 != workItemEighth);
                            }
                            computedMetricNext = Memory.readInt64(workItemSlot11, 8);
                            if (computedMetricNext != 0) {
                                do {
                                    computedMetric = computedMetricNext;
                                    computedMetricNext = Memory.readInt64(computedMetricNext);
                                } while (Memory.readInt64(computedMetric) != 0);
                            } else {
                                computedMetric = Memory.readInt64(workItemSlot11, 16);
                                computedMetricNext = workItemSlot11 + 16;
                                if (Memory.readInt64(computedMetric) != workItemSlot11) {
                                    do {
                                        workItemNext = Memory.readInt64(Memory.readInt64(Memory.readInt64(computedMetricNext) + 16)) != Memory.readInt64(computedMetricNext);
                                        computedMetric = Memory.readInt64(Memory.readInt64(computedMetricNext) + 16);
                                        computedMetricNext = Memory.readInt64(computedMetricNext) + 16;
                                    } while (workItemNext);
                                }
                            }
                            shouldJumpStep11 = false;
                            if (workItemNinth != computedMetric) {
                                workItemEighth = Memory.readUint8(context);
                                workItemSlot11 = computedMetric;
                                workItemSlot12 = Memory.readInt64(context, 8);
                                shouldJumpStep11 = true;
                            }
                            if (shouldJumpStep11) {
                                shouldJumpStep12 = true;
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                } while (shouldJumpStep13);
            }
            if (!shouldJumpSixth) {
                enterBranchFourth = Boolean(shouldJumpThird);
                if (!enterBranchFourth) {
                    if (workItemSixth != context) {
                        workItemAlt = (((Memory.readUint8(context)) & 1) == 0) ? ((Memory.readUint8(context)) >> 1) : Memory.readInt64(context, 8);
                        queryResultAux = StringUtils.assign(workItemSixth, ((((Memory.readUint8(context)) & 1) != 0) ? Memory.readInt64(context, 16) : (context + 1)), workItemAlt);
                        result = queryResultAux;
                    }
                }
                if (!enterBranchFourth) {
                    return result;
                }
            }
            if (!enterBranchFourth && (workItemExtra != 0)) {
                queryResultNext = Memory.compare();
                result = queryResultNext;
                workItemSeventh = queryResultNext == 0;
            } else {
                workItemSeventh = 1;
            }
            enterBranchSeventh = true; continue;
            break;
        }
    }

    static processMoonFlowerStep(zombie, target) {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        workItem = target;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                localDataNext = Memory.readInt64(workItem, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(workItem));
            } else {
                workItemNext = Memory.readInt64(workItem, 8);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(workItem, 16);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        queryResult = PlantAnimRig_MoonFlower.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
                        result = queryResult;
                        if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    queryResult = PlantAnimRig_MoonFlower.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
                    result = queryResult;
                    if ((localData & 1) != 0) {
                    queryResultNext = Memory.release(localDataNext);
                    result = queryResultNext;
                    }
                    return result;
                }
                allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                localData = ((workItemNext + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, workItemAlt, workItemNext);
                Memory.writeUint8(workItemAux + workItemNext, 0);
            }
            queryResult = PlantAnimRig_MoonFlower.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
            result = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_MoonFlower", 1128);
        }
    }

    processMoonFlowerStepSecondary(target, context) {
        let queryResultAlt = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        localDataAlt = 0;
        localDataNext = 0;
        workItem = target;
        workItemAlt = this;
        shouldJumpThird = false;
        stepGuard: {
            shouldJumpSecond = false;
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                localDataAlt = Memory.readInt64(workItem, 16);
                Memory.writeBlock128(localDataNext, Memory.readBlock128(workItem));
            } else {
                workItemAux = Memory.readInt64(workItem, 8);
                if (workItemAux >= -16) break stepGuard;
                workItemExtra = Memory.readInt64(workItem, 16);
                shouldJumpFirst = false;
                if (workItemAux < 23) {
                    localDataNext = workItemAux << 1;
                    workItemFifth = localDataNext | 1;
                    if (workItemAux != 0) {
                        shouldJumpFirst = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                    localDataNext = ((workItemAux + 16) & 18446744073709551600) | 1;
                    workItemFifth = allocatedBuffer;
                    Memory.copy(workItemFifth, workItemExtra, workItemAux);
                }
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    Memory.writeUint8(workItemFifth + workItemAux, 0);
                }
            }
            if (shouldJumpSecond) {
                shouldJumpThird = true;
            }
            if (!shouldJumpThird) {
                Engine.executeHelperVariant66(localDataAux, context);
                queryResultAlt = PlantAnimRig_MoonFlower.processShadowPeashooterStepEighth(this.layerSet, localDataNext, localDataAux);
                result = queryResultAlt;
                if (context != 0) {
                    workItemNext = localData;
                    if (workItemNext != context) {
                        workItemAlt = workItemNext;
                        do {
                            workItemAlt = workItemAlt - 24;
                            if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItemNext - 8));
                            }
                            workItemNext = workItemAlt;
                        } while (context != workItemNext);
                        result = localDataAux;
                        queryResult = Memory.release(result);
                        result = queryResult;
                        if ((localDataNext & 1) != 0) {
                            queryResultNext = Memory.release(localDataAlt);
                            result = queryResultNext;
                        }
                        return result;
                    }
                    result = context;
                    queryResult = Memory.release(result);
                    result = queryResult;
                }
                if ((localDataNext & 1) != 0) {
                    queryResultNext = Memory.release(localDataAlt);
                    result = queryResultNext;
                }
                return result;
            }
        }
        RuntimeError.throwLengthError(localDataNext);
    }

}
