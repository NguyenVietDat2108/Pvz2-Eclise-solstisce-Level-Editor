/**
 * PlantAnimRig_PowerVine extends PlantAnimRig
 * Hierarchy: PlantAnimRig_PowerVine -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_PowerVine extends PlantAnimRig {
    constructor() {
        super();
        this.layerSet = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.isStateFlagActive = false;
        this.cachedHandleTertiary = null;
    }

    getRtClass() {
        if (!PlantAnimRig_PowerVine._cachedRtClass) {
            PlantAnimRig_PowerVine._cachedRtClass = RtClass.create("PlantAnimRig_PowerVine", PlantAnimRig.getStaticClass());
            PlantAnimRig_PowerVine.registerReflection();
        }
        return PlantAnimRig_PowerVine._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let workItem = 0;
        this.classDescriptor = PlantAnimRig_PowerVine.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_PowerVine.ClassDescriptor + 576;
        this.layerSet = AnimRigLayerSet.ClassDescriptor;
        workItem = this.layerSet;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        PlantAnimRig_PowerVine.processMurkadamiaPropsStep(this.cachedHandle, this.cachedHandleSecondary);
        GameObject.prototype.destroy.call(workItem);
        return super.destroy();
    }

    destroyAndFree() {
        let workItem = 0;
        this.classDescriptor = PlantAnimRig_PowerVine.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_PowerVine.ClassDescriptor + 576;
        this.layerSet = AnimRigLayerSet.ClassDescriptor;
        workItem = this.layerSet;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleTertiary);
        }
        PlantAnimRig_PowerVine.processMurkadamiaPropsStep(this.cachedHandle, this.cachedHandleSecondary);
        GameObject.prototype.destroy.call(workItem);
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        let sso_d8 = 0, allocatedBufferSlot25 = 0, allocatedBufferSlot26 = 0, allocatedBufferSlot27 = 0, allocatedBufferSlot28 = 0, allocatedBufferSlot29 = 0, allocatedBufferSlot30 = 0, allocatedBufferSlot31 = 0, allocatedBufferSlot32 = 0, allocatedBufferSlot33 = 0;
        let sso_f0 = 0, allocatedBufferSlot34 = 0, allocatedBufferSlot35 = 0, allocatedBufferSlot36 = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, allocatedBufferFifth = 0, allocatedBufferSixth = 0, allocatedBufferSeventh = 0, allocatedBufferEighth = 0, allocatedBufferNinth = 0, allocatedBufferTenth = 0, allocatedBufferSlot11 = 0, allocatedBufferSlot12 = 0, allocatedBufferSlot13 = 0, allocatedBufferSlot14 = 0, allocatedBufferSlot15 = 0, allocatedBufferSlot16 = 0, allocatedBufferSlot17 = 0, allocatedBufferSlot18 = 0, allocatedBufferSlot19 = 0, allocatedBufferSlot20 = 0, allocatedBufferSlot21 = 0, allocatedBufferSlot22 = 0, allocatedBufferSlot23 = 0, allocatedBufferSlot24 = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, localDataSlot27 = 0, localDataSlot28 = 0, localDataSlot29 = 0, localDataSlot30 = 0, localDataSlot31 = 0, localDataSlot32 = 0, localDataSlot33 = 0, localDataSlot34 = 0, localDataSlot35 = 0, localDataSlot36 = 0, localDataSlot37 = 0, localDataSlot38 = 0, localDataSlot39 = 0, localDataSlot40 = 0, localDataSlot41 = 0, localDataSlot42 = 0, localDataSlot43 = 0, localDataSlot44 = 0, localDataSlot45 = 0, localDataSlot46 = 0, localDataSlot47 = 0, localDataSlot48 = 0, localDataSlot49 = 0, localDataSlot50 = 0, localDataSlot51 = 0, localDataSlot52 = 0, localDataSlot53 = 0, localDataSlot54 = 0, localDataSlot55 = 0, localDataSlot56 = 0, localDataSlot57 = 0, localDataSlot58 = 0, localDataSlot59 = 0, localDataSlot60 = 0, localDataSlot61 = 0, localDataSlot62 = 0, localDataSlot63 = 0, localDataSlot64 = 0, localDataSlot65 = 0, localDataSlot66 = 0, localDataSlot67 = 0, localDataSlot68 = 0, localDataSlot69 = 0, localDataSlot70 = 0, localDataSlot71 = 0, localDataSlot72 = 0, localDataSlot73 = 0, localDataSlot74 = 0, localDataSlot75 = 0, localDataSlot76 = 0, localDataSlot77 = 0, localDataSlot78 = 0, localDataSlot79 = 0, localDataSlot80 = 0, localDataSlot81 = 0, localDataSlot82 = 0, localDataSlot83 = 0, localDataSlot84 = 0, localDataSlot85 = 0, localDataSlot86 = 0, localDataSlot87 = 0, localDataSlot88 = 0;
        super.setupVisualLayers();
        localDataSlot83 = 0;
        localDataSlot85 = 0;
        workItemNext = this;
        shouldJumpThird = false;
        shouldJumpStep15 = false;
        shouldJumpStep20 = false;
        shouldJumpStep25 = false;
        shouldJumpStep28 = false;
        stepGuard: {
            shouldJumpStep27 = false;
            if (((Memory.readUint8(PlantAnimRig_PowerVine.staticDescriptorPrimary)) & 1) == 0) {
                localDataSlot85 = Memory.readInt64(PlantAnimRig_PowerVine.staticDescriptorPrimary + 16);
                Memory.writeBlock128(localDataSlot83, Memory.readBlock128(PlantAnimRig_PowerVine.staticDescriptorPrimary));
            } else {
                workItem = PlantAnimRig_PowerVine.staticDescriptorPrimary;
                workItemAlt = Memory.readInt64(PlantAnimRig_PowerVine.staticDescriptorPrimary + 8);
                if ((Memory.readInt64(workItem, 8)) >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                shouldJumpStep26 = false;
                if (workItemAlt < 23) {
                    localDataSlot83 = workItemAlt << 1;
                    workItemExtra = localDataSlot83 | 1;
                    if (workItemAlt != 0) {
                        shouldJumpStep26 = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataSlot83 = ((workItemAlt + 16) & 18446744073709551600) | 1;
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
                sso_d8 = "powervine_back_network";
                localDataNext = 0;
                localDataSlot87 = 0;
                allocatedBufferNext = Memory.allocate(32);
                localDataNext = allocatedBufferNext;
                localDataAlt = 0;
                localDataAux = 0;
                localDataExtra = 0;
                allocatedBufferAlt = Memory.allocate(32);
                localDataExtra = allocatedBufferAlt;
                Memory.writeBlock128(localDataSlot76 + 255, Memory.readBlock128(localDataSlot71));
                localDataFifth = 44;
                Memory.writeBlock128(sso_d8 + 73, Memory.readBlock128("powervine_body_network"));
                Memory.writeInt64(sso_d8, 87, Memory.readInt64("powervine_body_network" + 14));
                localDataEighth = 0;
                localDataNinth = 0;
                localDataSeventh = 0;
                allocatedBufferAux = Memory.allocate(32);
                localDataNinth = allocatedBufferAux;
                localDataTenth = 0;
                localDataSlot11 = 0;
                localDataSlot13 = 0;
                allocatedBufferSlot25 = Memory.allocate(32, localDataSlot68);
                localDataSlot13 = allocatedBufferSlot25;
                localDataSlot14 = 0;
                localDataSlot15 = 0;
                allocatedBufferExtra = Memory.allocate(32);
                localDataSlot15 = allocatedBufferExtra;
                localDataSlot16 = 0;
                localDataSlot17 = 0;
                localDataSlot18 = 0;
                allocatedBufferSlot26 = Memory.allocate(32, localDataSlot72);
                localDataSlot18 = allocatedBufferSlot26;
                localDataSlot19 = 0;
                localDataSlot20 = 0;
                allocatedBufferFifth = Memory.allocate(32);
                localDataSlot20 = allocatedBufferFifth;
                localDataSlot21 = 0;
                Memory.writeBlock128(localDataSlot78 + 255, Memory.readBlock128(localDataSlot63));
                Memory.writeUint8(allocatedBufferFifth, 30, 0);
                localDataSlot22 = 0;
                localDataSlot24 = 0;
                allocatedBufferSixth = Memory.allocate(32);
                localDataSlot24 = allocatedBufferSixth;
                localDataSlot25 = 0;
                Memory.writeBlock128(sso_d8 + 216, Memory.readBlock128(localDataSlot70));
                Memory.writeUint8(allocatedBufferSixth, 31, 0);
                localDataSlot27 = 0;
                localDataSlot28 = 0;
                allocatedBufferSeventh = Memory.allocate(32);
                localDataSlot28 = allocatedBufferSeventh;
                localDataSlot29 = 0;
                Memory.writeBlock128(localDataSlot84 + 255, Memory.readBlock128(localDataSlot70));
                Memory.writeUint8(allocatedBufferSeventh, 31, 0);
                localDataSlot30 = 0;
                localDataSlot32 = 0;
                allocatedBufferEighth = Memory.allocate(32);
                localDataSlot32 = allocatedBufferEighth;
                localDataSlot33 = 0;
                Memory.writeUint8(allocatedBufferEighth, 31, 0);
                Memory.writeBlock128((sso_d8 + 264), Memory.readBlock128(localDataSlot70));
                localDataSlot35 = 0;
                localDataSlot36 = 0;
                allocatedBufferSlot27 = Memory.allocate(32, (sso_d8 + 264));
                localDataSlot36 = allocatedBufferSlot27;
                Memory.writeBlock128(localDataSlot88 + 255, Memory.readBlock128(localDataSlot70));
                Memory.writeUint8(allocatedBufferSlot27, 31, 0);
                localDataSlot38 = 0;
                localDataSlot37 = 0;
                localDataSlot39 = 0;
                allocatedBufferNinth = Memory.allocate(32);
                localDataSlot39 = allocatedBufferNinth;
                Memory.writeUint8(allocatedBufferNinth, 31, 0);
                Memory.writeBlock128((sso_d8 + 312), Memory.readBlock128(localDataSlot70));
                localDataSlot41 = 0;
                localDataSlot40 = 0;
                localDataSlot42 = 0;
                allocatedBufferSlot28 = Memory.allocate(48, (sso_d8 + 312));
                localDataSlot42 = allocatedBufferSlot28;
                Memory.writeUint8(allocatedBufferSlot28, 32, 0);
                Memory.writeBlock128(localDataSlot70, Memory.readBlock128("1"));
                Memory.writeBlock128(localDataSixth + 255, Memory.readBlock128("1"));
                localDataSlot44 = 0;
                localDataSlot43 = 0;
                localDataSlot46 = 0;
                allocatedBufferSlot29 = Memory.allocate(48, localDataSixth);
                localDataSlot46 = allocatedBufferSlot29;
                Memory.writeUint8(allocatedBufferSlot29, 32, 0);
                Memory.writeBlock128((sso_d8 + 360), Memory.readBlock128(localDataSlot70));
                localDataSlot48 = 0;
                localDataSlot47 = 0;
                localDataSlot49 = 0;
                allocatedBufferSlot30 = Memory.allocate(48, (sso_d8 + 360));
                localDataSlot49 = allocatedBufferSlot30;
                Memory.writeBlock128(localDataSlot12 + 255, Memory.readBlock128(localDataSlot70));
                Memory.writeUint8(allocatedBufferSlot30, 32, 0);
                localDataSlot51 = 0;
                localDataSlot50 = 0;
                localDataSlot52 = 0;
                localDataSlot52 = "powervine_eyebrow_right5_network";
                Memory.writeBlock128((sso_d8 + 408), Memory.readBlock128(localDataSlot70));
                localDataSlot53 = 44;
                Memory.writeBlock128((sso_d8 + 433), Memory.readBlock128("powervine_hair_network"));
                Memory.writeInt64((sso_d8 + 447), Memory.readInt64("powervine_hair_network" + 14));
                localDataSlot56 = 0;
                localDataSlot55 = 0;
                localDataSlot54 = 0;
                allocatedBufferSlot31 = Memory.allocate(32, (sso_d8 + 447));
                localDataSlot56 = allocatedBufferSlot31;
                Memory.writeUint8(allocatedBufferSlot31, 25, 0);
                Memory.writeBlock128(localDataSlot34, Memory.readBlock128("powervine_facglow_network" + 9));
                Memory.writeBlock128((sso_d8 + 456), Memory.readBlock128("!"));
                Memory.writeBlock128(allocatedBufferSlot31 + 9, Memory.readBlock128("powervine_facglow_network" + 9));
                Memory.writeBlock128(localData, Memory.readBlock128("powervine_facglow_network"));
                localDataSlot57 = 0;
                localDataSlot58 = 0;
                allocatedBufferSlot32 = Memory.allocate(32, (sso_d8 + 456));
                localDataSlot58 = allocatedBufferSlot32;
                Memory.writeBlock128(localDataSlot23 + 255, Memory.readBlock128(localDataSlot71));
                Memory.writeUint8(allocatedBufferSlot32, 24, 0);
                localDataSlot60 = 0;
                localDataSlot59 = 0;
                localDataSlot61 = 0;
                allocatedBufferTenth = Memory.allocate(32);
                localDataSlot61 = allocatedBufferTenth;
                Memory.writeBlock128((sso_d8 + 504), Memory.readBlock128(localDataSlot71));
                Memory.writeBlock128(localDataSlot31 + 255, 0.0);
                localDataSlot62 = 42;
                Memory.writeBlock128((sso_d8 + 529), Memory.readBlock128("powervine_lip_network"));
                Memory.writeInt64((sso_d8 + 542), Memory.readInt64("powervine_lip_network" + 13));
                localDataSlot64 = 44;
                Memory.writeBlock128((sso_d8 + 553), Memory.readBlock128("powervine_lip2_network"));
                Memory.writeInt64((sso_d8 + 567), Memory.readInt64("powervine_lip2_network" + 14));
                Memory.writeUint16((sso_d8 + 575), 11264);
                Memory.writeBlock128((sso_d8 + 577), Memory.readBlock128("powervine_nose_network"));
                Memory.writeInt64((sso_d8 + 591), Memory.readInt64("powervine_nose_network" + 14));
                Memory.writeBlock128((sso_d8 + 600), 0.0);
                localDataSlot65 = 0;
                allocatedBufferSlot33 = Memory.allocate(32, sso_d8);
                localDataSlot65 = allocatedBufferSlot33;
                Memory.writeBlock128((sso_d8 + 600), Memory.readBlock128(localDataSlot71));
                Memory.writeUint8(allocatedBufferSlot33, 24, 0);
                Memory.writeBlock128(localDataSlot45 + 255, 0.0);
                localDataSlot66 = 0;
                allocatedBufferSlot11 = Memory.allocate(32);
                localDataSlot66 = allocatedBufferSlot11;
                Memory.writeBlock128(localDataSlot45 + 255, Memory.readBlock128(localDataSlot69));
                Memory.writeUint8(allocatedBufferSlot11, 26, 0);
                localDataSlot67 = 0;
                Memory.writeBlock128((sso_d8 + 648), 0.0);
                allocatedBufferSlot12 = Memory.allocate(32);
                localDataSlot67 = allocatedBufferSlot12;
                Memory.writeBlock128((sso_d8 + 648), Memory.readBlock128(localDataSlot69));
                Memory.writeUint8(allocatedBufferSlot12, 26, 0);
                localDataSlot80 = 0;
                localDataSlot81 = 0;
                localDataSlot82 = 0;
                allocatedBufferSlot13 = Memory.allocate(672);
                localDataSlot82 = allocatedBufferSlot13 + 672;
                workItemAlt = allocatedBufferSlot13;
                workItemFifth = sso_d8;
                workItemSixth = 0;
                workItemSeventh = sso_d8;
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
                        workItem = workItemSeventh + workItemSixth;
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
                                allocatedBufferSlot14 = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                Memory.writeInt64(workItemAlt, 8, workItemAux);
                                Memory.writeInt64(workItemAlt, 16, allocatedBufferSlot14);
                                Memory.writeInt64(workItemAlt, (((workItemAux + 16) & 18446744073709551600) | 1));
                                workItemAlt = allocatedBufferSlot14;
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
                        workItemSixth = workItemSixth + 24;
                    } while (workItemSixth != 672);
                    if (shouldJumpStep23) {
                        shouldJumpStep24 = true;
                    }
                    if (!shouldJumpStep24) {
                        this.processPowerVineStep(localDataSlot83, localDataSlot80);
                        if (workItemAlt != 0) {
                            workItem = localDataSlot81;
                            if (workItem != workItemAlt) {
                                workItemAux = workItem;
                                do {
                                    workItemAux = workItemAux - 24;
                                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItem - 8));
                                    }
                                    workItem = workItemAux;
                                } while (workItemAlt != workItem);
                                result = localDataSlot80;
                            } else {
                                result = workItemAlt;
                            }
                            Memory.release(result);
                        }
                        workItemAlt = 672;
                        workItemAux = sso_d8;
                        do {
                            workItem = workItemAux + workItemAlt;
                            if (((Memory.readUint8(workItem - 24)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItemAlt = workItemAlt - 24;
                        } while (workItemAlt != 0);
                        localDataSlot77 = 0;
                        localDataSlot79 = 0;
                        shouldJumpFirst = false;
                        shouldJumpStep18 = false;
                        if (((Memory.readUint8(PlantAnimRig_PowerVine.staticDescriptorSecondary)) & 1) == 0) {
                            localDataSlot79 = Memory.readInt64(PlantAnimRig_PowerVine.staticDescriptorSecondary + 16);
                            Memory.writeBlock128(localDataSlot77, Memory.readBlock128(PlantAnimRig_PowerVine.staticDescriptorSecondary));
                        } else {
                            workItem = PlantAnimRig_PowerVine.staticDescriptorSecondary;
                            workItemAlt = Memory.readInt64(PlantAnimRig_PowerVine.staticDescriptorSecondary + 8);
                            if ((Memory.readInt64(workItem, 8)) >= -16) {
                                shouldJumpFirst = true;
                            }
                            shouldJumpStep17 = false;
                            if (!shouldJumpFirst) {
                                workItemAux = Memory.readInt64(workItem, 16);
                                shouldJumpStep16 = false;
                                if (workItemAlt < 23) {
                                    localDataSlot77 = workItemAlt << 1;
                                    workItemExtra = localDataSlot77 | 1;
                                    if (workItemAlt != 0) {
                                        shouldJumpStep16 = true;
                                    }
                                } else {
                                    allocatedBufferSlot15 = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                    localDataSlot77 = ((workItemAlt + 16) & 18446744073709551600) | 1;
                                    workItemExtra = allocatedBufferSlot15;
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
                                sso_f0 = "powervine_base01";
                                localDataAlt = 0;
                                localDataAux = 0;
                                localDataSlot87 = 32;
                                localDataAlt = 32;
                                localDataSlot86 = 28;
                                localDataExtra = 0;
                                Memory.writeBlock128(workItemFifth + 49, Memory.readBlock128("powervine_base02"));
                                localDataFifth = 28;
                                localDataSeventh = 0;
                                Memory.writeInt64(workItemFifth, 79, Memory.readInt64("powervine_body" + 6));
                                Memory.writeInt64(workItemFifth, 73, Memory.readInt64("powervine_body"));
                                localDataSeventh = 36;
                                localDataEighth = 0;
                                localDataNinth = 0;
                                Memory.writeBlock128(workItemFifth + 97, Memory.readBlock128("powervine_eye_left"));
                                Memory.writeUint16(workItemFifth, 113, 29798);
                                localDataTenth = 0;
                                localDataSlot11 = 0;
                                localDataTenth = 38;
                                localDataSlot13 = 0;
                                Memory.writeBlock128(workItemFifth + 121, Memory.readBlock128("powervine_eye_right"));
                                Memory.writeUint16(workItemFifth, 137, 26727);
                                localDataSlot14 = 44;
                                Memory.writeInt64(workItemFifth, 159, Memory.readInt64("powervine_eyeball_left" + 14));
                                Memory.writeBlock128(workItemFifth + 145, Memory.readBlock128("powervine_eyeball_left"));
                                localDataSlot16 = 0;
                                localDataSlot17 = 0;
                                localDataSlot18 = 0;
                                localDataSlot18 = "powervine_eyeball_right";
                                Memory.writeBlock128(workItemFifth + 168, Memory.readBlock128("!"));
                                localDataSlot19 = 44;
                                Memory.writeBlock128(workItemFifth + 193, Memory.readBlock128("powervine_eyebrow_left"));
                                Memory.writeInt64(workItemFifth, 207, Memory.readInt64("powervine_eyebrow_left" + 14));
                                localDataSlot22 = 0;
                                localDataSlot24 = 0;
                                localDataSlot21 = 0;
                                allocatedBufferSlot16 = Memory.allocate(32);
                                localDataSlot24 = allocatedBufferSlot16;
                                localDataSlot25 = 0;
                                Memory.writeBlock128(workItemFifth + 216, Memory.readBlock128(localDataSlot70));
                                Memory.writeUint8(allocatedBufferSlot16, 23, 0);
                                localDataSlot27 = 0;
                                localDataSlot28 = 0;
                                allocatedBufferSlot17 = Memory.allocate(32);
                                localDataSlot28 = allocatedBufferSlot17;
                                localDataSlot29 = 0;
                                Memory.writeBlock128(localDataSlot84 + 255, Memory.readBlock128(localDataSlot70));
                                Memory.writeUint8(allocatedBufferSlot17, 23, 0);
                                localDataSlot30 = 0;
                                localDataSlot32 = 0;
                                allocatedBufferSlot18 = Memory.allocate(32);
                                localDataSlot32 = allocatedBufferSlot18;
                                localDataSlot33 = 0;
                                Memory.writeUint8(allocatedBufferSlot18, 23, 0);
                                Memory.writeBlock128((localDataSlot86 + 264), Memory.readBlock128(localDataSlot70));
                                localDataSlot35 = 0;
                                localDataSlot36 = 0;
                                allocatedBufferSlot34 = Memory.allocate(32, (localDataSlot86 + 264));
                                localDataSlot36 = allocatedBufferSlot34;
                                Memory.writeBlock128(localDataSlot88 + 255, Memory.readBlock128(localDataSlot70));
                                Memory.writeUint8(allocatedBufferSlot34, 23, 0);
                                localDataSlot38 = 0;
                                localDataSlot37 = 0;
                                localDataSlot39 = 0;
                                allocatedBufferSlot19 = Memory.allocate(32);
                                localDataSlot39 = allocatedBufferSlot19;
                                Memory.writeUint8(allocatedBufferSlot19, 23, 0);
                                Memory.writeBlock128((localDataSlot86 + 312), Memory.readBlock128(localDataSlot70));
                                localDataSlot41 = 0;
                                localDataSlot40 = 0;
                                localDataSlot42 = 0;
                                allocatedBufferSlot35 = Memory.allocate(32, (localDataSlot86 + 312));
                                localDataSlot42 = allocatedBufferSlot35;
                                Memory.writeBlock128(localDataSixth + 255, Memory.readBlock128(localDataSlot71));
                                Memory.writeUint8(allocatedBufferSlot35, 24, 0);
                                localDataSlot44 = 0;
                                localDataSlot43 = 0;
                                localDataSlot46 = 0;
                                allocatedBufferSlot20 = Memory.allocate(32);
                                localDataSlot46 = allocatedBufferSlot20;
                                Memory.writeUint8(allocatedBufferSlot20, 24, 0);
                                Memory.writeBlock128((localDataSlot86 + 360), Memory.readBlock128(localDataSlot71));
                                localDataSlot48 = 0;
                                localDataSlot47 = 0;
                                localDataSlot49 = 0;
                                allocatedBufferSlot36 = Memory.allocate(32, (localDataSlot86 + 360));
                                localDataSlot49 = allocatedBufferSlot36;
                                Memory.writeBlock128(localDataSlot12 + 255, Memory.readBlock128(localDataSlot71));
                                Memory.writeUint8(allocatedBufferSlot36, 24, 0);
                                localDataSlot51 = 0;
                                localDataSlot50 = 0;
                                localDataSlot52 = 0;
                                allocatedBufferSlot21 = Memory.allocate(32);
                                localDataSlot52 = allocatedBufferSlot21;
                                Memory.writeBlock128((localDataSlot86 + 408), Memory.readBlock128(localDataSlot71));
                                localDataSlot54 = 0;
                                localDataSlot53 = 28;
                                Memory.writeInt64((localDataSlot86 + 433), Memory.readInt64("powervine_hair"));
                                Memory.writeInt64((localDataSlot86 + 439), Memory.readInt64("powervine_hair" + 6));
                                localDataSlot56 = 0;
                                localDataSlot55 = 0;
                                allocatedBufferSlot22 = Memory.allocate(32);
                                Memory.writeBlock128(allocatedBufferSlot22 + 9, Memory.readBlock128(localDataSlot34));
                                localDataSlot56 = allocatedBufferSlot22;
                                Memory.writeBlock128((localDataSlot86 + 456), Memory.readBlock128(localDataSlot63));
                                Memory.writeBlock128(allocatedBufferSlot22, Memory.readBlock128(localData));
                                Memory.writeBlock128(localDataSlot23 + 255, 0.0);
                                Memory.writeBlock128(localDataSlot26 + 255, 0.0);
                                localDataSlot57 = 32;
                                Memory.writeBlock128((localDataSlot86 + 481), Memory.readBlock128("powervine_leaf01"));
                                Memory.writeBlock128((localDataSlot86 + 520), 0.0);
                                localDataSlot60 = 0;
                                localDataSlot59 = 32;
                                Memory.writeBlock128((localDataSlot86 + 505), Memory.readBlock128("powervine_leaf02"));
                                Memory.writeBlock128((localDataSlot86 + 536), 0.0);
                                localDataSlot62 = 26;
                                Memory.writeInt64((localDataSlot86 + 534), Memory.readInt64("powervine_lip" + 5));
                                Memory.writeInt64((localDataSlot86 + 529), Memory.readInt64("powervine_lip"));
                                localDataSlot64 = 28;
                                Memory.writeInt64((localDataSlot86 + 559), Memory.readInt64("powervine_lip2" + 6));
                                Memory.writeInt64((localDataSlot86 + 553), Memory.readInt64("powervine_lip2"));
                                Memory.writeInt64((localDataSlot86 + 583), Memory.readInt64("powervine_nose" + 6));
                                Memory.writeInt64((localDataSlot86 + 577), Memory.readInt64("powervine_nose"));
                                Memory.writeBlock128((localDataSlot86 + 600), 0.0);
                                localDataSlot65 = 0;
                                Memory.writeBlock128((localDataSlot86 + 601), Memory.readBlock128("powervine_sprout"));
                                localDataSlot66 = 0;
                                Memory.writeBlock128(localDataSlot45 + 255, 0.0);
                                Memory.writeUint16((localDataSlot86 + 641), 12592);
                                Memory.writeUint8(allocatedBufferSlot22, 25, 0);
                                localDataSlot73 = 0;
                                localDataSlot75 = 0;
                                Memory.writeBlock128((localDataSlot86 + 625), Memory.readBlock128("powervine_sprout01"));
                                Memory.writeBlock128((localDataSlot86 + 648), 0.0);
                                localDataSlot67 = 0;
                                Memory.writeBlock128((localDataSlot86 + 649), Memory.readBlock128("powervine_sprout02"));
                                Memory.writeUint16((localDataSlot86 + 665), 12848);
                                localDataSlot74 = 0;
                                allocatedBufferSlot23 = Memory.allocate(672);
                                localDataSlot75 = allocatedBufferSlot23 + 672;
                                workItemAlt = allocatedBufferSlot23;
                                workItemFifth = localDataSlot86;
                                workItemSixth = 0;
                                shouldJumpFifth = false;
                                shouldJumpStep12 = false;
                                do {
                                    Memory.writeInt64(workItemAlt, 8, 0);
                                    Memory.writeInt64(workItemAlt, 16, 0);
                                    Memory.writeInt64(workItemAlt, 0);
                                    workItem = workItemFifth + workItemSixth;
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
                                                allocatedBufferSlot24 = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                                Memory.writeInt64(workItemAlt, 8, workItemAux);
                                                Memory.writeInt64(workItemAlt, 16, allocatedBufferSlot24);
                                                Memory.writeInt64(workItemAlt, (((workItemAux + 16) & 18446744073709551600) | 1));
                                                workItemAlt = allocatedBufferSlot24;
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
                                } while (workItemSixth != 672);
                                if (shouldJumpStep12) {
                                    shouldJumpStep13 = true;
                                }
                                if (!shouldJumpStep13) {
                                    if (shouldJumpFifth) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        queryResultAux = this.processPowerVineStep(localDataSlot77, localDataSlot73);
                                        result = queryResultAux;
                                        if (this != 0) {
                                            workItem = localDataSlot74;
                                            if (workItem != this) {
                                                workItemAlt = workItem;
                                                do {
                                                    workItemAlt = workItemAlt - 24;
                                                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                                        Memory.release(Memory.readInt64(workItem - 8));
                                                    }
                                                    workItem = workItemAlt;
                                                } while (this != workItem);
                                                result = localDataSlot73;
                                            } else {
                                                result = this;
                                            }
                                            queryResult = Memory.release(result);
                                            result = queryResult;
                                        }
                                        workItemNext = 672;
                                        workItemAlt = localDataSlot86;
                                        do {
                                            workItem = workItemAlt + workItemNext;
                                            if (((Memory.readUint8(workItem - 24)) & 1) != 0) {
                                                queryResultNext = Memory.release(Memory.readInt64(workItem - 8));
                                                result = queryResultNext;
                                            }
                                            workItemNext = workItemNext - 24;
                                        } while (workItemNext != 0);
                                        if ((localDataSlot77 & 1) != 0) {
                                            queryResultAlt = Memory.release(localDataSlot79);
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
            RuntimeError.throwLengthError(localDataSlot83);
        }
        RuntimeError.throwLengthError(localDataSlot77);
    }

    playPreviewIdleAnim() {
        let queryResult = 0, allocatedBuffer = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        stepGuard: {
            if (((Memory.readUint8(PlantAnimRig_PowerVine.staticDescriptorPrimary)) & 1) == 0) {
                localDataNext = Memory.readInt64(PlantAnimRig_PowerVine.staticDescriptorPrimary + 16);
                Memory.writeBlock128(localData, Memory.readBlock128(PlantAnimRig_PowerVine.staticDescriptorPrimary));
            } else {
                workItem = PlantAnimRig_PowerVine.staticDescriptorPrimary;
                workItemNext = Memory.readInt64(PlantAnimRig_PowerVine.staticDescriptorPrimary + 8);
                if ((Memory.readInt64(workItem, 8)) >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(workItem, 16);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        this.processPowerVineStepTertiary(computedMetric);
                        queryResult = super.playPreviewIdleAnim();
                        result = queryResult;
                        return (result) & 1;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    this.processPowerVineStepTertiary(computedMetric);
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
            this.processPowerVineStepTertiary(computedMetric);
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
            if (((Memory.readUint8(PlantAnimRig_PowerVine.staticDescriptorPrimary)) & 1) == 0) {
                localDataNext = Memory.readInt64(PlantAnimRig_PowerVine.staticDescriptorPrimary + 16);
                Memory.writeBlock128(localData, Memory.readBlock128(PlantAnimRig_PowerVine.staticDescriptorPrimary));
            } else {
                workItem = PlantAnimRig_PowerVine.staticDescriptorPrimary;
                workItemNext = Memory.readInt64(PlantAnimRig_PowerVine.staticDescriptorPrimary + 8);
                if ((Memory.readInt64(workItem, 8)) >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(workItem, 16);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        this.processPowerVineStepTertiary(computedMetric);
                        queryResult = this.playPreviewIdleAnim();
                        result = queryResult;
                        return (result) & 1;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    this.processPowerVineStepTertiary(computedMetric);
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
            this.processPowerVineStepTertiary(computedMetric);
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
            PlantAnimRig_PowerVine.processMurkadamiaPropsStep(zombie, Memory.readInt64(target));
            PlantAnimRig_PowerVine.processMurkadamiaPropsStep(zombie, Memory.readInt64(target, 8));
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
        let queryResult = PlantAnimRig_PowerVine.processShadowPeashooterStepSecondary(zombie + 16);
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

    static processPowerVineStepTertiary(zombie, target) {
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
                        queryResult = PlantAnimRig_PowerVine.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
                        result = queryResult;
                        if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    queryResult = PlantAnimRig_PowerVine.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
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
            queryResult = PlantAnimRig_PowerVine.processDusklobberStepFourth((zombie + 1064), zombie, computedMetric);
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
            ReflectionRegistry.registerClass("PlantAnimRig_PowerVine", 1128);
        }
    }

    processPowerVineStep(target, context) {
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
                queryResultAlt = PlantAnimRig_PowerVine.processShadowPeashooterStepEighth(this.layerSet, localDataNext, localDataAux);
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
