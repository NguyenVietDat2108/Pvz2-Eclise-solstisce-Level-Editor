/**
 * PlantAnimRig_Dusklobber extends PlantAnimRig
 * Hierarchy: PlantAnimRig_Dusklobber -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_Dusklobber extends PlantAnimRig {
    constructor() {
        super();
        this.lastPlayedIdleAnim = "";
        this.boostedLayerSet = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.isStateFlagActive = false;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!PlantAnimRig_Dusklobber._cachedRtClass) {
            PlantAnimRig_Dusklobber._cachedRtClass = RtClass.create("PlantAnimRig_Dusklobber", PlantAnimRig.getStaticClass());
            PlantAnimRig_Dusklobber.registerReflection();
        }
        return PlantAnimRig_Dusklobber._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let workItem = 0;
        this.classDescriptor = PlantAnimRig_Dusklobber.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Dusklobber.ClassDescriptor + 576;
        this.boostedLayerSet = AnimRigLayerSet.ClassDescriptor;
        workItem = this.boostedLayerSet;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleFourth);
        }
        PlantAnimRig_Dusklobber.processMurkadamiaPropsStep(this.cachedHandleSecondary, this.cachedHandleTertiary);
        GameObject.prototype.destroy.call(workItem);
        if ((this.lastPlayedIdleAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        let workItem = 0;
        this.classDescriptor = PlantAnimRig_Dusklobber.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_Dusklobber.ClassDescriptor + 576;
        this.boostedLayerSet = AnimRigLayerSet.ClassDescriptor;
        workItem = this.boostedLayerSet;
        if ((this.isStateFlagActive & 1) != 0) {
            Memory.release(this.cachedHandleFourth);
        }
        PlantAnimRig_Dusklobber.processMurkadamiaPropsStep(this.cachedHandleSecondary, this.cachedHandleTertiary);
        GameObject.prototype.destroy.call(workItem);
        if ((this.lastPlayedIdleAnim & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        let sso_a0 = 0, allocatedBufferSlot15 = 0, allocatedBufferSlot16 = 0, allocatedBufferSlot17 = 0, allocatedBufferSlot18 = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, shouldJumpStep28 = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, allocatedBufferExtra = 0, allocatedBufferFifth = 0, allocatedBufferSixth = 0, allocatedBufferSeventh = 0, allocatedBufferEighth = 0, allocatedBufferNinth = 0, allocatedBufferTenth = 0, allocatedBufferSlot11 = 0, allocatedBufferSlot12 = 0, allocatedBufferSlot13 = 0, allocatedBufferSlot14 = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, localDataSlot27 = 0, localDataSlot28 = 0, localDataSlot29 = 0, localDataSlot30 = 0, localDataSlot31 = 0, localDataSlot32 = 0, localDataSlot33 = 0, localDataSlot34 = 0, localDataSlot35 = 0, localDataSlot36 = 0, localDataSlot37 = 0, localDataSlot38 = 0, localDataSlot39 = 0, localDataSlot40 = 0, localDataSlot41 = 0, localDataSlot42 = 0, localDataSlot43 = 0, localDataSlot44 = 0, localDataSlot45 = 0, localDataSlot46 = 0, localDataSlot47 = 0, localDataSlot48 = 0, localDataSlot49 = 0, localDataSlot50 = 0, localDataSlot51 = 0, localDataSlot52 = 0, localDataSlot53 = 0, localDataSlot54 = 0, localDataSlot55 = 0, localDataSlot56 = 0, localDataSlot57 = 0, localDataSlot58 = 0, localDataSlot59 = 0, localDataSlot60 = 0, localDataSlot61 = 0, localDataSlot62 = 0, localDataSlot63 = 0, localDataSlot64 = 0, localDataSlot65 = 0, localDataSlot66 = 0, localDataSlot67 = 0, localDataSlot68 = 0, localDataSlot69 = 0, localDataSlot70 = 0, localDataSlot71 = 0, localDataSlot72 = 0, localDataSlot73 = 0, localDataSlot74 = 0, localDataSlot75 = 0, localDataSlot76 = 0;
        super.setupVisualLayers();
        localDataSlot65 = 0;
        localDataSlot67 = 0;
        workItemNext = this;
        shouldJumpThird = false;
        shouldJumpStep15 = false;
        shouldJumpStep20 = false;
        shouldJumpStep25 = false;
        shouldJumpStep28 = false;
        stepGuard: {
            shouldJumpStep27 = false;
            if (((Memory.readUint8(PlantAnimRig_Dusklobber.staticDescriptorPrimary)) & 1) == 0) {
                localDataSlot67 = Memory.readInt64(PlantAnimRig_Dusklobber.staticDescriptorPrimary + 16);
                Memory.writeBlock128(localDataSlot65, Memory.readBlock128(PlantAnimRig_Dusklobber.staticDescriptorPrimary));
            } else {
                workItem = PlantAnimRig_Dusklobber.staticDescriptorPrimary;
                workItemAlt = Memory.readInt64(PlantAnimRig_Dusklobber.staticDescriptorPrimary + 8);
                if ((Memory.readInt64(workItem, 8)) >= -16) break stepGuard;
                workItemAux = Memory.readInt64(workItem, 16);
                shouldJumpStep26 = false;
                if (workItemAlt < 23) {
                    localDataSlot65 = workItemAlt << 1;
                    workItemExtra = localDataSlot65 | 1;
                    if (workItemAlt != 0) {
                        shouldJumpStep26 = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                    localDataSlot65 = ((workItemAlt + 16) & 18446744073709551600) | 1;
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
                Memory.writeBlock128(localDataSlot68, 0.0);
                localDataSlot68 = 8;
                Memory.writeBlock128(localDataSlot69, 0.0);
                localDataSlot70 = 22;
                Memory.writeInt32(localDataSlot68, 33, StringUtils.packAscii("ody"));
                Memory.writeBlock128(localDataSlot68 + 40, 0.0);
                sso_a0 = "lobber_body";
                Memory.writeBlock128(localDataSlot68 + 56, 0.0);
                localDataSlot71 = 24;
                Memory.writeInt32(localDataSlot68, 57, StringUtils.packAscii("ody2"));
                Memory.writeInt64(localDataSlot68, 49, Memory.readInt64("lobber_body2"));
                Memory.writeBlock128(localDataSlot68 + 72, 0.0);
                localDataSlot72 = 22;
                localDataSlot74 = 0;
                Memory.writeInt64(localDataSlot68, 73, Memory.readInt64("lobber_brow"));
                Memory.writeUint16(localDataSlot68, 81, 28530);
                localDataSlot76 = 0;
                localDataSlot75 = 28;
                Memory.writeInt64(localDataSlot68, 103, Memory.readInt64("lobber_eyelidl" + 6));
                Memory.writeInt64(localDataSlot68, 97, Memory.readInt64("lobber_eyelidl"));
                localDataAux = 0;
                Memory.writeBlock128(localDataSlot68 + 120, 0.0);
                localDataNext = 40;
                Memory.writeBlock128(localDataSlot68 + 121, Memory.readBlock128("lobber_eyelidl_blink"));
                Memory.writeInt32(localDataSlot68, 137, StringUtils.packAscii("link"));
                localDataFifth = 0;
                localDataExtra = 28;
                Memory.writeInt64(localDataSlot68, 151, Memory.readInt64("lobber_eyelidr" + 6));
                Memory.writeInt64(localDataSlot68, 145, Memory.readInt64("lobber_eyelidr"));
                localDataEighth = 0;
                Memory.writeBlock128(localDataSlot68 + 168, 0.0);
                localDataSixth = 40;
                Memory.writeBlock128(localDataSlot68 + 169, Memory.readBlock128("lobber_eyelidr_blink"));
                Memory.writeInt32(localDataSlot68, 185, StringUtils.packAscii("link"));
                Memory.writeBlock128(localDataSlot58 + 255, 0.0);
                localDataNinth = 32;
                Memory.writeBlock128(localDataSlot68 + 193, Memory.readBlock128("lobber_eyeshadow"));
                Memory.writeBlock128(localDataSlot68 + 216, 0.0);
                localDataTenth = 30;
                localDataSlot12 = 0;
                Memory.writeInt64(localDataSlot68, 217, Memory.readInt64("lobber_hairband"));
                localDataSlot12 = 0;
                localDataSlot14 = 0;
                Memory.writeBlock128(localDataSlot66 + 255, 0.0);
                localDataSlot13 = 26;
                Memory.writeInt64(localDataSlot68, 246, Memory.readInt64("lobber_lobber" + 5));
                Memory.writeInt64(localDataSlot68, 241, Memory.readInt64("lobber_lobber"));
                Memory.writeBlock128((localDataSlot68 + 264), 0.0);
                localDataSlot15 = 32;
                localDataSlot17 = 0;
                Memory.writeBlock128((localDataSlot68 + 265), Memory.readBlock128("lobber_lobber_pf"));
                localDataSlot18 = 28;
                localDataSlot19 = 0;
                Memory.writeInt64((localDataSlot68 + 295), Memory.readInt64("lobber_lobber2" + 6));
                Memory.writeInt64((localDataSlot68 + 289), Memory.readInt64("lobber_lobber2"));
                Memory.writeBlock128((localDataSlot68 + 312), 0.0);
                localDataSlot22 = 0;
                localDataSlot20 = 24;
                Memory.writeInt32((localDataSlot68 + 321), StringUtils.packAscii("outh"));
                Memory.writeInt64((localDataSlot68 + 313), Memory.readInt64("lobber_mouth"));
                localDataSlot24 = 0;
                Memory.writeBlock128(localDataSlot73 + 255, 0.0);
                localDataSlot23 = 26;
                Memory.writeInt64((localDataSlot68 + 342), Memory.readInt64("lobber_mouth2" + 5));
                Memory.writeInt64((localDataSlot68 + 337), Memory.readInt64("lobber_mouth2"));
                Memory.writeBlock128((localDataSlot68 + 360), 0.0);
                localDataSlot27 = 0;
                localDataSlot25 = 26;
                Memory.writeInt64((localDataSlot68 + 366), Memory.readInt64("lobber_mouth3" + 5));
                Memory.writeInt64((localDataSlot68 + 361), Memory.readInt64("lobber_mouth3"));
                Memory.writeBlock128(localDataAlt + 255, 0.0);
                localDataSlot28 = 24;
                localDataSlot29 = 0;
                Memory.writeInt32((localDataSlot68 + 393), StringUtils.packAscii("upil"));
                Memory.writeInt64((localDataSlot68 + 385), Memory.readInt64("lobber_pupil"));
                Memory.writeBlock128((localDataSlot68 + 408), 0.0);
                localDataSlot32 = 0;
                localDataSlot30 = 40;
                Memory.writeInt32((localDataSlot68 + 425), StringUtils.packAscii("ber1"));
                Memory.writeBlock128((localDataSlot68 + 409), Memory.readBlock128("lobber_spike_lobber1"));
                localDataSlot34 = 0;
                Memory.writeBlock128(localDataSeventh + 255, 0.0);
                localDataSlot33 = 40;
                Memory.writeInt32((localDataSlot68 + 449), StringUtils.packAscii("ber2"));
                Memory.writeBlock128((localDataSlot68 + 433), Memory.readBlock128("lobber_spike_lobber2"));
                Memory.writeBlock128((localDataSlot68 + 456), 0.0);
                localDataSlot37 = 0;
                localDataSlot35 = 40;
                Memory.writeInt32((localDataSlot68 + 473), StringUtils.packAscii("ber3"));
                Memory.writeBlock128((localDataSlot68 + 457), Memory.readBlock128("lobber_spike_lobber3"));
                localDataSlot40 = 0;
                Memory.writeBlock128(localDataSlot11 + 255, 0.0);
                localDataSlot38 = 40;
                Memory.writeInt32((localDataSlot68 + 497), StringUtils.packAscii("ber4"));
                Memory.writeBlock128((localDataSlot68 + 481), Memory.readBlock128("lobber_spike_lobber4"));
                Memory.writeBlock128((localDataSlot68 + 504), 0.0);
                localDataSlot44 = 0;
                localDataSlot43 = 40;
                Memory.writeInt32((localDataSlot68 + 521), StringUtils.packAscii("ber5"));
                Memory.writeBlock128((localDataSlot68 + 505), Memory.readBlock128("lobber_spike_lobber5"));
                localDataSlot45 = 0;
                Memory.writeBlock128(localDataSlot16 + 255, 0.0);
                Memory.writeInt32((localDataSlot68 + 545), StringUtils.packAscii("ber6"));
                Memory.writeBlock128((localDataSlot68 + 529), Memory.readBlock128("lobber_spike_lobber6"));
                Memory.writeBlock128((localDataSlot68 + 552), 0.0);
                localDataSlot46 = 0;
                Memory.writeInt32((localDataSlot68 + 569), StringUtils.packAscii("ber7"));
                Memory.writeBlock128((localDataSlot68 + 553), Memory.readBlock128("lobber_spike_lobber7"));
                localDataSlot47 = 0;
                Memory.writeBlock128(localDataSlot21 + 255, 0.0);
                Memory.writeInt32((localDataSlot68 + 593), StringUtils.packAscii("ber8"));
                Memory.writeBlock128((localDataSlot68 + 577), Memory.readBlock128("lobber_spike_lobber8"));
                Memory.writeBlock128((localDataSlot68 + 600), 0.0);
                localDataSlot48 = 0;
                Memory.writeInt32((localDataSlot68 + 617), StringUtils.packAscii("ber9"));
                Memory.writeBlock128((localDataSlot68 + 601), Memory.readBlock128("lobber_spike_lobber9"));
                localDataSlot50 = 0;
                Memory.writeBlock128(localDataSlot26 + 255, 0.0);
                Memory.writeBlock128((localDataSlot68 + 625), Memory.readBlock128("lobber_spike_lower1"));
                Memory.writeUint16((localDataSlot68 + 641), 29285);
                Memory.writeBlock128((localDataSlot68 + 648), 0.0);
                localDataSlot51 = 0;
                Memory.writeBlock128((localDataSlot68 + 649), Memory.readBlock128("lobber_spike_lower2"));
                Memory.writeUint16((localDataSlot68 + 665), 29285);
                localDataSlot52 = 0;
                Memory.writeBlock128(localDataSlot31 + 255, 0.0);
                Memory.writeBlock128((localDataSlot68 + 673), Memory.readBlock128("lobber_spike_lower3"));
                Memory.writeUint16((localDataSlot68 + 689), 29285);
                Memory.writeBlock128((localDataSlot68 + 696), 0.0);
                localDataSlot53 = 0;
                Memory.writeBlock128((localDataSlot68 + 697), Memory.readBlock128("lobber_spike_lower4"));
                Memory.writeUint16((localDataSlot68 + 713), 29285);
                Memory.writeBlock128(localDataSlot36 + 255, 0.0);
                localDataSlot54 = 26;
                Memory.writeInt64((localDataSlot68 + 726), Memory.readInt64("lobber_spike1" + 5));
                Memory.writeInt64((localDataSlot68 + 721), Memory.readInt64("lobber_spike1"));
                localDataSlot60 = 0;
                localDataSlot63 = 0;
                Memory.writeBlock128((localDataSlot68 + 744), 0.0);
                localDataSlot55 = 26;
                Memory.writeInt64((localDataSlot68 + 750), Memory.readInt64("lobber_spike2" + 5));
                Memory.writeInt64((localDataSlot68 + 745), Memory.readInt64("lobber_spike2"));
                localDataSlot62 = 0;
                allocatedBufferNext = Memory.allocate(768);
                localDataSlot63 = allocatedBufferNext + 768;
                workItemAlt = allocatedBufferNext;
                workItemFifth = localDataSlot68;
                workItemSixth = localDataSlot68;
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
                        workItem = workItemSixth + workItemEighth;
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
                    } while (workItemEighth != 768);
                    if (shouldJumpStep23) {
                        shouldJumpStep24 = true;
                    }
                    if (!shouldJumpStep24) {
                        this.processDusklobberStep(localDataSlot65, localDataSlot60);
                        if (workItemAlt != 0) {
                            workItem = localDataSlot62;
                            if (workItem != workItemAlt) {
                                workItemAux = workItem;
                                do {
                                    workItemAux = workItemAux - 24;
                                    if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                                        Memory.release(Memory.readInt64(workItem - 8));
                                    }
                                    workItem = workItemAux;
                                } while (workItemAlt != workItem);
                                result = localDataSlot60;
                            } else {
                                result = workItemAlt;
                            }
                            Memory.release(result);
                        }
                        workItemAlt = 768;
                        workItemAux = localDataSlot68;
                        do {
                            workItem = workItemAux + workItemAlt;
                            if (((Memory.readUint8(workItem - 24)) & 1) != 0) {
                                Memory.release(Memory.readInt64(workItem - 8));
                            }
                            workItemAlt = workItemAlt - 24;
                        } while (workItemAlt != 0);
                        localDataSlot57 = 0;
                        localDataSlot59 = 0;
                        shouldJumpFirst = false;
                        shouldJumpStep18 = false;
                        if (((Memory.readUint8(PlantAnimRig_Dusklobber.staticDescriptorSecondary)) & 1) == 0) {
                            localDataSlot59 = Memory.readInt64(PlantAnimRig_Dusklobber.staticDescriptorSecondary + 16);
                            Memory.writeBlock128(localDataSlot57, Memory.readBlock128(PlantAnimRig_Dusklobber.staticDescriptorSecondary));
                        } else {
                            workItem = PlantAnimRig_Dusklobber.staticDescriptorSecondary;
                            workItemAlt = Memory.readInt64(PlantAnimRig_Dusklobber.staticDescriptorSecondary + 8);
                            if ((Memory.readInt64(workItem, 8)) >= -16) {
                                shouldJumpFirst = true;
                            }
                            shouldJumpStep17 = false;
                            if (!shouldJumpFirst) {
                                workItemAux = Memory.readInt64(workItem, 16);
                                shouldJumpStep16 = false;
                                if (workItemAlt < 23) {
                                    localDataSlot57 = workItemAlt << 1;
                                    workItemExtra = localDataSlot57 | 1;
                                    if (workItemAlt != 0) {
                                        shouldJumpStep16 = true;
                                    }
                                } else {
                                    allocatedBufferAux = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                                    localDataSlot57 = ((workItemAlt + 16) & 18446744073709551600) | 1;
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
                                sso_a0 = "lobber_body_dark";
                                localDataSlot71 = 0;
                                localDataSlot71 = 34;
                                localDataSlot70 = 32;
                                localDataSlot72 = 0;
                                Memory.writeBlock128(workItemFifth + 49, Memory.readBlock128("lobber_body2_dark"));
                                localDataSlot72 = 32;
                                localDataSlot74 = 0;
                                Memory.writeBlock128(workItemFifth + 73, Memory.readBlock128("lobber_brow_dark"));
                                localDataSlot75 = 0;
                                localDataSlot76 = 0;
                                localDataNext = 0;
                                localDataSlot75 = 38;
                                Memory.writeBlock128(workItemFifth + 97, Memory.readBlock128("lobber_eyelidl_dark"));
                                Memory.writeUint16(workItemFifth, 113, 29281);
                                localDataAux = 0;
                                allocatedBufferExtra = Memory.allocate(32);
                                Memory.writeBlock128(allocatedBufferExtra + 9, Memory.readBlock128("lobber_eyelidl_blink_dark" + 9));
                                localDataAux = allocatedBufferExtra;
                                localDataExtra = 0;
                                Memory.writeBlock128(workItemFifth + 120, Memory.readBlock128("!"));
                                localDataFifth = 0;
                                localDataSixth = 0;
                                localDataExtra = 38;
                                Memory.writeInt32(workItemFifth, 161, StringUtils.packAscii("ark"));
                                Memory.writeBlock128(workItemFifth + 145, Memory.readBlock128("lobber_eyelidr_dark"));
                                localDataEighth = 0;
                                allocatedBufferFifth = Memory.allocate(32);
                                localDataEighth = allocatedBufferFifth;
                                Memory.writeBlock128(workItemFifth + 168, Memory.readBlock128(localData));
                                Memory.writeBlock128(localDataSlot58 + 255, 0.0);
                                Memory.writeBlock128(localDataSlot61 + 255, 0.0);
                                localDataNinth = 42;
                                Memory.writeInt64(workItemFifth, 206, Memory.readInt64("lobber_eyeshadow_dark" + 13));
                                Memory.writeBlock128(workItemFifth + 193, Memory.readBlock128("lobber_eyeshadow_dark"));
                                localDataTenth = 40;
                                Memory.writeBlock128(localDataSlot64 + 255, 0.0);
                                Memory.writeBlock128(workItemFifth + 217, Memory.readBlock128("lobber_hairband_dark"));
                                Memory.writeInt32(workItemFifth, 233, StringUtils.packAscii("dark"));
                                Memory.writeBlock128(localDataSlot66 + 255, 0.0);
                                localDataSlot14 = 0;
                                localDataSlot15 = 0;
                                localDataSlot13 = 36;
                                Memory.writeUint16(("blur_dark" + 257), 27506);
                                Memory.writeBlock128(workItemFifth + 241, Memory.readBlock128("lobber_lobber_dark"));
                                localDataSlot15 = 42;
                                localDataSlot17 = 0;
                                Memory.writeInt64(("blur_dark" + 278), Memory.readInt64("lobber_lobber_pf_dark" + 13));
                                Memory.writeBlock128(("blur_dark" + 265), Memory.readBlock128("lobber_lobber_pf_dark"));
                                localDataSlot18 = 0;
                                localDataSlot18 = 38;
                                localDataSlot19 = 0;
                                Memory.writeUint16(("blur_dark" + 305), 29281);
                                Memory.writeBlock128(("blur_dark" + 289), Memory.readBlock128("lobber_lobber2_dark"));
                                localDataSlot20 = 0;
                                localDataSlot22 = 0;
                                localDataSlot23 = 0;
                                localDataSlot20 = 34;
                                Memory.writeBlock128(("blur_dark" + 313), Memory.readBlock128("lobber_mouth_dark"));
                                localDataSlot24 = 0;
                                localDataSlot23 = 36;
                                Memory.writeBlock128(("blur_dark" + 337), Memory.readBlock128("lobber_mouth2_dark"));
                                Memory.writeUint16(("blur_dark" + 353), 27506);
                                localDataSlot25 = 0;
                                localDataSlot25 = 36;
                                localDataSlot27 = 0;
                                Memory.writeBlock128(("blur_dark" + 361), Memory.readBlock128("lobber_mouth3_dark"));
                                Memory.writeUint16(("blur_dark" + 377), 27506);
                                localDataSlot28 = 0;
                                localDataSlot29 = 0;
                                localDataSlot28 = 34;
                                Memory.writeBlock128(("blur_dark" + 385), Memory.readBlock128("lobber_pupil_dark"));
                                localDataSlot30 = 0;
                                localDataSlot32 = 0;
                                allocatedBufferSlot15 = Memory.allocate(32, ("blur_dark" + 385));
                                localDataSlot32 = allocatedBufferSlot15;
                                Memory.writeBlock128(("blur_dark" + 408), Memory.readBlock128(localData));
                                Memory.writeUint8(allocatedBufferSlot15, 25, 0);
                                localDataSlot33 = 0;
                                localDataSlot34 = 0;
                                allocatedBufferSlot16 = Memory.allocate(32, ("blur_dark" + 408));
                                localDataSlot34 = allocatedBufferSlot16;
                                Memory.writeBlock128(localDataSeventh + 255, Memory.readBlock128(localData));
                                Memory.writeUint8(allocatedBufferSlot16, 25, 0);
                                localDataSlot35 = 0;
                                localDataSlot37 = 0;
                                allocatedBufferSixth = Memory.allocate(32);
                                localDataSlot37 = allocatedBufferSixth;
                                Memory.writeUint8(allocatedBufferSixth, 25, 0);
                                Memory.writeBlock128(("blur_dark" + 456), Memory.readBlock128(localData));
                                localDataSlot38 = 0;
                                localDataSlot40 = 0;
                                allocatedBufferSlot17 = Memory.allocate(32, ("blur_dark" + 456));
                                localDataSlot40 = allocatedBufferSlot17;
                                Memory.writeBlock128(localDataSlot11 + 255, Memory.readBlock128(localData));
                                Memory.writeUint8(allocatedBufferSlot17, 25, 0);
                                localDataSlot43 = 0;
                                localDataSlot44 = 0;
                                allocatedBufferSeventh = Memory.allocate(32);
                                localDataSlot44 = allocatedBufferSeventh;
                                Memory.writeBlock128(("blur_dark" + 504), Memory.readBlock128(localData));
                                Memory.writeUint8(allocatedBufferSeventh, 25, 0);
                                Memory.writeBlock128(localDataSlot16 + 255, 0.0);
                                localDataSlot45 = 0;
                                allocatedBufferSlot18 = Memory.allocate(32, localDataSlot16);
                                localDataSlot45 = allocatedBufferSlot18;
                                Memory.writeBlock128(localDataSlot16 + 255, Memory.readBlock128(localData));
                                Memory.writeUint8(allocatedBufferSlot18, 25, 0);
                                localDataSlot46 = 0;
                                Memory.writeBlock128(("blur_dark" + 552), 0.0);
                                allocatedBufferEighth = Memory.allocate(32);
                                localDataSlot46 = allocatedBufferEighth;
                                Memory.writeBlock128(("blur_dark" + 552), Memory.readBlock128(localData));
                                Memory.writeUint8(allocatedBufferEighth, 25, 0);
                                localDataSlot47 = 0;
                                Memory.writeBlock128(localDataSlot21 + 255, 0.0);
                                allocatedBufferNinth = Memory.allocate(32);
                                localDataSlot47 = allocatedBufferNinth;
                                Memory.writeBlock128(localDataSlot21 + 255, Memory.readBlock128(localData));
                                Memory.writeUint8(allocatedBufferNinth, 25, 0);
                                localDataSlot48 = 0;
                                Memory.writeBlock128(("blur_dark" + 600), 0.0);
                                allocatedBufferTenth = Memory.allocate(32);
                                localDataSlot48 = allocatedBufferTenth;
                                Memory.writeBlock128(("blur_dark" + 600), Memory.readBlock128(localData));
                                Memory.writeUint8(allocatedBufferTenth, 25, 0);
                                localDataSlot50 = 0;
                                Memory.writeBlock128(localDataSlot26 + 255, 0.0);
                                localDataSlot50 = "lobber_spike_lower1_dark";
                                Memory.writeBlock128(localDataSlot26 + 255, Memory.readBlock128("!"));
                                Memory.writeBlock128(("blur_dark" + 648), 0.0);
                                localDataSlot51 = 0;
                                allocatedBufferSlot11 = Memory.allocate(32);
                                localDataSlot51 = allocatedBufferSlot11;
                                Memory.writeBlock128(("blur_dark" + 648), Memory.readBlock128(localData));
                                Memory.writeUint8(allocatedBufferSlot11, 24, 0);
                                localDataSlot52 = 0;
                                Memory.writeBlock128(localDataSlot31 + 255, 0.0);
                                allocatedBufferSlot12 = Memory.allocate(32);
                                localDataSlot52 = allocatedBufferSlot12;
                                Memory.writeBlock128(localDataSlot31 + 255, Memory.readBlock128(localData));
                                Memory.writeUint8(allocatedBufferSlot12, 24, 0);
                                localDataSlot53 = 0;
                                Memory.writeBlock128(("blur_dark" + 696), 0.0);
                                Memory.writeBlock128(("blur_dark" + 696), Memory.readBlock128(localData));
                                Memory.writeBlock128(localDataSlot36 + 255, 0.0);
                                Memory.writeBlock128(localDataSlot39 + 255, 0.0);
                                localDataSlot54 = 36;
                                Memory.writeUint16(("blur_dark" + 737), 27506);
                                Memory.writeBlock128(("blur_dark" + 721), Memory.readBlock128("lobber_spike1_dark"));
                                localDataSlot42 = 0;
                                localDataSlot49 = 0;
                                localDataSlot56 = 0;
                                Memory.writeBlock128(localDataSlot41 + 255, 0.0);
                                localDataSlot55 = 36;
                                Memory.writeBlock128(("blur_dark" + 745), Memory.readBlock128("lobber_spike2_dark"));
                                Memory.writeUint16(("blur_dark" + 761), 27506);
                                allocatedBufferSlot13 = Memory.allocate(768);
                                localDataSlot56 = allocatedBufferSlot13 + 768;
                                workItemAlt = allocatedBufferSlot13;
                                workItemSixth = 0;
                                workItemSeventh = "blur_dark";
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
                                                allocatedBufferSlot14 = Memory.allocate((workItemAux + 16) & 18446744073709551600);
                                                Memory.writeInt64(workItemAlt, 8, workItemAux);
                                                Memory.writeInt64(workItemAlt, 16, allocatedBufferSlot14);
                                                Memory.writeInt64(workItemAlt, (((workItemAux + 16) & 18446744073709551600) | 1));
                                                workItemAlt = allocatedBufferSlot14;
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
                                } while (workItemSixth != 768);
                                if (shouldJumpStep12) {
                                    shouldJumpStep13 = true;
                                }
                                if (!shouldJumpStep13) {
                                    if (shouldJumpFifth) {
                                        shouldJumpSixth = true;
                                    }
                                    if (!shouldJumpSixth) {
                                        queryResultAux = this.processDusklobberStep(localDataSlot57, localDataSlot42);
                                        result = queryResultAux;
                                        if (this != 0) {
                                            workItem = localDataSlot49;
                                            if (workItem != this) {
                                                workItemAlt = workItem;
                                                do {
                                                    workItemAlt = workItemAlt - 24;
                                                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                                        Memory.release(Memory.readInt64(workItem - 8));
                                                    }
                                                    workItem = workItemAlt;
                                                } while (this != workItem);
                                                result = localDataSlot42;
                                            } else {
                                                result = this;
                                            }
                                            queryResult = Memory.release(result);
                                            result = queryResult;
                                        }
                                        workItemNext = 768;
                                        workItemAlt = "blur_dark";
                                        do {
                                            workItem = workItemAlt + workItemNext;
                                            if (((Memory.readUint8(workItem - 24)) & 1) != 0) {
                                                queryResultNext = Memory.release(Memory.readInt64(workItem - 8));
                                                result = queryResultNext;
                                            }
                                            workItemNext = workItemNext - 24;
                                        } while (workItemNext != 0);
                                        if ((localDataSlot57 & 1) != 0) {
                                            queryResultAlt = Memory.release(localDataSlot59);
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
            RuntimeError.throwLengthError(localDataSlot65);
        }
        RuntimeError.throwLengthError(localDataSlot57);
    }

    playAttackAnim() {
        return this.processDusklobberStepSecondary();
    }

    playPreviewIdleAnim() {
        let queryResult = 0, allocatedBuffer = 0;
        let computedMetric = {};
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        localDataNext = 0;
        localData = 0;
        stepGuard: {
            if (((Memory.readUint8(PlantAnimRig_Dusklobber.staticDescriptorPrimary)) & 1) == 0) {
                localDataNext = Memory.readInt64(PlantAnimRig_Dusklobber.staticDescriptorPrimary + 16);
                Memory.writeBlock128(localData, Memory.readBlock128(PlantAnimRig_Dusklobber.staticDescriptorPrimary));
            } else {
                workItem = PlantAnimRig_Dusklobber.staticDescriptorPrimary;
                workItemNext = Memory.readInt64(PlantAnimRig_Dusklobber.staticDescriptorPrimary + 8);
                if ((Memory.readInt64(workItem, 8)) >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(workItem, 16);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        this.processDusklobberStepVariant10(computedMetric);
                        queryResult = super.playPreviewIdleAnim();
                        result = queryResult;
                        return (result) & 1;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    this.processDusklobberStepVariant10(computedMetric);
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
            this.processDusklobberStepVariant10(computedMetric);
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
            if (((Memory.readUint8(PlantAnimRig_Dusklobber.staticDescriptorPrimary)) & 1) == 0) {
                localDataNext = Memory.readInt64(PlantAnimRig_Dusklobber.staticDescriptorPrimary + 16);
                Memory.writeBlock128(localData, Memory.readBlock128(PlantAnimRig_Dusklobber.staticDescriptorPrimary));
            } else {
                workItem = PlantAnimRig_Dusklobber.staticDescriptorPrimary;
                workItemNext = Memory.readInt64(PlantAnimRig_Dusklobber.staticDescriptorPrimary + 8);
                if ((Memory.readInt64(workItem, 8)) >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(workItem, 16);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        this.processDusklobberStepVariant10(computedMetric);
                        queryResult = this.playPreviewIdleAnim();
                        result = queryResult;
                        return (result) & 1;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    this.processDusklobberStepVariant10(computedMetric);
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
            this.processDusklobberStepVariant10(computedMetric);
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
            PlantAnimRig_Dusklobber.processMurkadamiaPropsStep(zombie, Memory.readInt64(target));
            PlantAnimRig_Dusklobber.processMurkadamiaPropsStep(zombie, Memory.readInt64(target, 8));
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
        let queryResult = PlantAnimRig_Dusklobber.processShadowPeashooterStepSecondary(zombie + 16);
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

    static processDusklobberStepVariant10(zombie, target) {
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
                        queryResult = PlantAnimRig_Dusklobber.processDusklobberStepFourth((zombie + 1088), zombie, computedMetric);
                        result = queryResult;
                        if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    queryResult = PlantAnimRig_Dusklobber.processDusklobberStepFourth((zombie + 1088), zombie, computedMetric);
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
            queryResult = PlantAnimRig_Dusklobber.processDusklobberStepFourth((zombie + 1088), zombie, computedMetric);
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
            ReflectionRegistry.registerClass("PlantAnimRig_Dusklobber", 1152);
        }
    }

    processDusklobberStep(target, context) {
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
                queryResultAlt = PlantAnimRig_Dusklobber.processShadowPeashooterStepEighth(this.boostedLayerSet, localDataNext, localDataAux);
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

    processDusklobberStepSecondary() {
        let enterBranchFirst = false, skipSectionSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        localDataExtra = 0;
        localDataExtra = 8;
        localDataEighth = 0;
        localDataNinth = 0;
        localDataSeventh = 0;
        localDataFifth = 0;
        localDataSixth = 0;
        PopAnim.hasLayerOrImage(localDataSixth, localDataExtra, 20);
        workItemNext = this;
        localDataAlt = 0;
        localDataAux = 0;
        localDataAlt = 10;
        PopAnim.hasLayerOrImage(localDataSixth, localDataAlt, 10);
        PlantAnimRig_Dusklobber.processBonkchoyStep(localDataSixth, this.lastPlayedIdleAnim, computedMetric);
        localDataTenth = Sexy_Delegate1_std_string_const.ClassDescriptor;
        let queryResult = PopAnimRig.playClip(this, computedMetric, 0, localDataTenth);
        workItemAlt = this.lastPlayedIdleAnim;
        enterBranchFirst = false;
        while (true) {
            enterBranchThird = false;
            while (true) {
                if (enterBranchThird || (enterBranchFirst || (queryResult != -1))) {
                    enterBranchFourth = Boolean(enterBranchThird);
                    if (!enterBranchFourth) {
                        skipSectionSecond = Boolean(enterBranchFirst);
                        if (!skipSectionSecond) {
                            workItem = computedMetric;
                        }
                        if (!skipSectionSecond) {
                            if (workItemAlt != workItem) {
                                StringUtils.assign(workItemAlt, (((localData & 1) == 0) ? (workItem | 1) : localDataNext), (((localData & 1) == 0) ? (localData >> 1) : localDataSlot11));
                            }
                        }
                        if (!skipSectionSecond) {
                            if (this.state != 1) {
                                Memory.writeFloat64(this.state, 5e-324);
                            }
                        }
                        if (!skipSectionSecond) {
                            workItemNext = 1;
                        }
                    }
                    if (enterBranchFourth || (!skipSectionSecond)) {
                        enterBranchFifth = Boolean(enterBranchFourth);
                        if (enterBranchFifth || ((localData & 1) != 0)) {
                            enterBranchThird = false;
                            Memory.release(localDataNext);
                        }
                    }
                    skipSectionSecond = false;
                    enterBranchFirst = false;
                    if (localDataNinth != 0) {
                        result = localDataEighth;
                        if (result != 0) {
                            Memory.release(result);
                        }
                    }
                    localDataEighth = 0;
                    if (workItemAlt == 0) return (workItemNext);
                    workItem = localDataSeventh;
                    if (workItem == workItemAlt) {
                        result = workItemAlt;
                        Memory.release(result);
                        return workItemNext;
                    }
                    workItemAux = workItem;
                    do {
                        workItemAux = workItemAux - 32;
                        if (((Memory.readUint8(workItemAux)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 16));
                        }
                        workItem = workItemAux;
                    } while (workItemAlt != workItem);
                    result = localDataSixth;
                    Memory.release(result);
                    return workItemNext;
                }
                workItemNext = 0;
                if ((localData & 1) != 0) {
                    enterBranchThird = true;
                    continue;
                }
                break;
            }
            enterBranchFirst = true; continue;
            break;
        }
    }

}
