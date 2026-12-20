/**
 * PlantShadowPeashooter extends PlantFramework
 * Hierarchy: PlantShadowPeashooter -> PlantFramework -> RtObject
 */
"use strict";

export class PlantShadowPeashooter extends PlantFramework {
    constructor() {
        super();
        this.bombTier = null;
        this.zombiesSwallowed = null;
        this.attachedEffects = {"m_nodes": []};
        this.baseNormalLayers = [];
        this.baseBoostedLayers = [];
        this.currentState = null;
        this.zombieToEat = null;
        this.shadowSuckVelocity = null;
        this.releaseStunTime = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
        this.cachedHandleSixth = null;
        this.cachedHandleSeventh = null;
        this.cachedHandleEighth = null;
    }

    getRtClass() {
        if (!PlantShadowPeashooter._cachedRtClass) {
            PlantShadowPeashooter._cachedRtClass = RtClass.create("PlantShadowPeashooter", PlantFramework.getStaticClass());
            PlantShadowPeashooter.registerReflection();
        }
        return PlantShadowPeashooter._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        this.classDescriptor = PlantShadowPeashooter.ClassDescriptor;
        WeakRef.clear(this.zombieToEat);
        workItemNext = this.baseBoostedLayers;
        if (workItemNext != 0) {
            workItem = this.cachedHandleEighth;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.baseBoostedLayers;
            } else {
                result = workItemNext;
            }
            this.cachedHandleEighth = workItemNext;
            Memory.release(result);
        }
        workItemNext = this.baseNormalLayers;
        if (workItemNext != 0) {
            workItem = this.cachedHandleSeventh;
            if (workItem != workItemNext) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (workItemNext != workItem);
                result = this.baseNormalLayers;
            } else {
                result = workItemNext;
            }
            this.cachedHandleSeventh = workItemNext;
            Memory.release(result);
        }
        Memory.writeInt64(this.cachedHandleTertiary, AnimRigLayerSet.ClassDescriptor);
        workItemNext = this.cachedHandleTertiary;
        if (((workItemNext.gridCol) & 1) != 0) {
            Memory.release(this.cachedHandleSixth);
        }
        PlantShadowPeashooter.processMurkadamiaPropsStep(this.cachedHandleFourth, this.cachedHandleFifth);
        GameObject.prototype.destroy.call(workItemNext);
        Memory.writeInt64(this.attachedEffects, AttachedEffectManager.ClassDescriptor);
        workItemNext = this.attachedEffects;
        workItemAux = Memory.readInt64(this.attachedEffects + 8);
        if (Memory.readInt64(workItemNext, 8) != 0) {
            workItemAlt = this.cachedHandleSecondary;
            if (workItemAlt != workItemAux) {
                do {
                    (workItemAlt - 96).getRtClass();
                    workItemAlt = workItemAlt - 96;
                } while (workItemAux != workItemAlt);
                result = this.cachedHandle;
                this.cachedHandleSecondary = workItemAux;
                Memory.release(result);
                Sexy_RtObject.prototype.destroy.call(workItemNext);
                return super.destroy();
            }
            result = workItemAux;
            this.cachedHandleSecondary = workItemAux;
            Memory.release(result);
        }
        Sexy_RtObject.prototype.destroy.call(workItemNext);
        return super.destroy();
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let result = 0, workItem = 0, timeMgr = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, localDataSlot27 = 0, localDataSlot28 = 0, localDataSlot29 = 0, localDataSlot30 = 0, localDataSlot31 = 0, localDataSlot32 = 0, localDataSlot33 = 0, localDataSlot34 = 0, localDataSlot35 = 0, localDataSlot36 = 0, localDataSlot37 = 0, localDataSlot38 = 0, localDataSlot39 = 0, localDataSlot40 = 0, localDataSlot41 = 0, localDataSlot42 = 0, localDataSlot43 = 0, localDataSlot44 = 0, localDataSlot45 = 0, localDataSlot46 = 0, localDataSlot47 = 0, localDataSlot48 = 0, localDataSlot49 = 0, localDataSlot50 = 0, localDataSlot51 = 0, localDataSlot52 = 0, localDataSlot53 = 0, localDataSlot54 = 0, localDataSlot55 = 0, localDataSlot56 = 0, localDataSlot57 = 0, localDataSlot58 = 0, localDataSlot59 = 0, localDataSlot60 = 0, localDataSlot61 = 0, localDataSlot62 = 0, localDataSlot63 = 0, localDataSlot64 = 0, localDataSlot65 = 0, localDataSlot66 = 0, localDataSlot67 = 0, localDataSlot68 = 0, localDataSlot69 = 0, localDataSlot70 = 0, localDataSlot71 = 0, localDataSlot72 = 0, localDataSlot73 = 0, localDataSlot74 = 0, localDataSlot75 = 0, localDataSlot76 = 0, localDataSlot77 = 0, localDataSlot78 = 0, localDataSlot79 = 0;
        localDataSlot67 = 0;
        localDataSlot68 = 0;
        localDataSlot69 = 0;
        let allocatedBuffer = Memory.allocate(48);
        localDataSlot69 = allocatedBuffer;
        localDataSlot70 = 0;
        Memory.writeBlock128(localDataSlot67, Memory.readBlock128("1"));
        localDataSlot71 = 0;
        let allocatedBufferNext = Memory.allocate(32);
        Memory.writeBlock128(allocatedBufferNext + 10, Memory.readBlock128("shadow_powered_eyel_closed" + 10));
        localDataSlot71 = allocatedBufferNext;
        localDataSlot72 = 0;
        localDataSlot73 = 0;
        localDataSlot74 = 0;
        localDataSlot75 = 0;
        localDataSlot76 = 0;
        localDataSlot72 = 38;
        Memory.writeInt32(localDataSlot67, 65, StringUtils.packAscii("yer"));
        Memory.writeBlock128(localDataSlot67 + 49, Memory.readBlock128("shadow_powered_eyer"));
        localDataSlot77 = 0;
        let allocatedBufferAlt = Memory.allocate(32);
        localDataSlot77 = allocatedBufferAlt;
        localDataSlot78 = 0;
        Memory.writeBlock128(localDataSlot67 + 72, Memory.readBlock128(localDataNext));
        Memory.writeUint8(allocatedBufferAlt, 26, 0);
        localDataSlot79 = 0;
        localDataAlt = 0;
        Memory.writeBlock128(allocatedBufferAlt + 10, Memory.readBlock128("shadow_powered_eyer_closed" + 10));
        localDataAux = 0;
        localDataExtra = 0;
        localDataSlot78 = 38;
        Memory.writeInt32(localDataSlot67, 113, StringUtils.packAscii("ead"));
        Memory.writeBlock128(localDataSlot67 + 97, Memory.readBlock128("shadow_powered_head"));
        localDataFifth = 0;
        let allocatedBufferAux = Memory.allocate(32);
        localDataFifth = allocatedBufferAux;
        localDataSixth = 0;
        localDataSeventh = 0;
        localDataEighth = 0;
        let allocatedBufferExtra = Memory.allocate(48);
        localDataEighth = allocatedBufferExtra;
        localDataNinth = 0;
        Memory.writeUint8(allocatedBufferExtra, 32, 0);
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Memory.writeBlock128(localDataSixth, Memory.readBlock128("1"));
        localDataTenth = 0;
        localDataSlot11 = 0;
        let allocatedBufferFifth = Memory.allocate(48);
        localDataSlot11 = allocatedBufferFifth;
        localDataSlot12 = 0;
        Memory.writeBlock128(localDataSlot67 + 168, Memory.readBlock128(localData));
        Memory.writeUint8(allocatedBufferFifth, 32, 0);
        localDataSlot13 = 0;
        localDataSlot14 = 0;
        let allocatedBufferSixth = Memory.allocate(48);
        Memory.writeBlock128(localDataSlot12, Memory.readBlock128(localData));
        localDataSlot14 = allocatedBufferSixth;
        localDataSlot15 = 0;
        Memory.writeUint8(allocatedBufferSixth, 32, 0);
        localDataSlot16 = 0;
        localDataSlot17 = 0;
        let allocatedBufferSeventh = Memory.allocate(48);
        localDataSlot17 = allocatedBufferSeventh;
        localDataSlot18 = 0;
        Memory.writeBlock128(localDataSlot67 + 216, Memory.readBlock128(localData));
        Memory.writeUint8(allocatedBufferSeventh, 32, 0);
        localDataSlot19 = 0;
        localDataSlot20 = 0;
        let allocatedBufferEighth = Memory.allocate(48);
        Memory.writeBlock128(localDataSlot18, Memory.readBlock128(localData));
        localDataSlot20 = allocatedBufferEighth;
        localDataSlot21 = 0;
        Memory.writeUint8(allocatedBufferEighth, 32, 0);
        localDataSlot22 = 0;
        localDataSlot23 = 0;
        let allocatedBufferNinth = Memory.allocate(48);
        localDataSlot23 = allocatedBufferNinth;
        localDataSlot24 = 0;
        Memory.writeUint8(allocatedBufferNinth, 32, 0);
        Memory.writeBlock128((localDataSlot67 + 264), Memory.readBlock128(localData));
        localDataSlot25 = 0;
        localDataSlot26 = 0;
        let allocatedBufferTenth = Memory.allocate(48, (localDataSlot67 + 264));
        Memory.writeBlock128(localDataSlot24, Memory.readBlock128(localData));
        localDataSlot26 = allocatedBufferTenth;
        localDataSlot27 = 0;
        Memory.writeUint8(allocatedBufferTenth, 32, 0);
        localDataSlot28 = 0;
        localDataSlot29 = 0;
        let allocatedBufferSlot11 = Memory.allocate(48);
        localDataSlot29 = allocatedBufferSlot11;
        localDataSlot30 = 0;
        Memory.writeUint8(allocatedBufferSlot11, 32, 0);
        Memory.writeBlock128((localDataSlot67 + 312), Memory.readBlock128(localData));
        localDataSlot31 = 0;
        localDataSlot32 = 0;
        let allocatedBufferSlot12 = Memory.allocate(48, (localDataSlot67 + 312));
        Memory.writeBlock128(localDataSlot30, Memory.readBlock128(localData));
        localDataSlot32 = allocatedBufferSlot12;
        localDataSlot33 = 0;
        Memory.writeUint8(allocatedBufferSlot12, 32, 0);
        localDataSlot34 = 0;
        localDataSlot35 = 0;
        let allocatedBufferSlot13 = Memory.allocate(48);
        localDataSlot35 = allocatedBufferSlot13;
        Memory.writeUint8(allocatedBufferSlot13, 32, 0);
        Memory.writeBlock128((localDataSlot67 + 360), Memory.readBlock128(localData));
        localDataSlot37 = 0;
        localDataSlot36 = 0;
        localDataSlot38 = 0;
        let allocatedBufferSlot14 = Memory.allocate(48, (localDataSlot67 + 360));
        Memory.writeBlock128(localDataSlot36, Memory.readBlock128(localData));
        localDataSlot38 = allocatedBufferSlot14;
        Memory.writeUint8(allocatedBufferSlot14, 32, 0);
        localDataSlot40 = 0;
        localDataSlot39 = 0;
        localDataSlot41 = 0;
        localDataSlot41 = "shadow_powered_leaf_anim_base012";
        Memory.writeBlock128((localDataSlot67 + 408), Memory.readBlock128(localData));
        localDataSlot42 = 0;
        localDataSlot44 = 0;
        localDataSlot43 = 0;
        localDataSlot45 = 0;
        localDataSlot42 = 40;
        Memory.writeInt32((localDataSlot67 + 449), StringUtils.packAscii("outh"));
        Memory.writeBlock128((localDataSlot67 + 433), Memory.readBlock128("shadow_powered_mouth"));
        localDataSlot46 = 0;
        Memory.writeBlock128(localDataSlot47, 0.0);
        Memory.writeBlock128(localDataSlot48, 0.0);
        localDataSlot47 = 38;
        Memory.writeInt32((localDataSlot67 + 497), StringUtils.packAscii("eck"));
        Memory.writeBlock128((localDataSlot67 + 481), Memory.readBlock128("shadow_powered_neck"));
        Memory.writeBlock128(localDataSlot50, 0.0);
        Memory.writeBlock128(localDataSlot51, 0.0);
        localDataSlot49 = 40;
        Memory.writeInt32((localDataSlot67 + 521), StringUtils.packAscii("eck2"));
        Memory.writeBlock128((localDataSlot67 + 505), Memory.readBlock128("shadow_powered_neck2"));
        localDataSlot52 = 0;
        localDataSlot51 = 40;
        Memory.writeInt32((localDataSlot67 + 545), StringUtils.packAscii("eck3"));
        Memory.writeBlock128((localDataSlot67 + 529), Memory.readBlock128("shadow_powered_neck3"));
        Memory.writeBlock128((localDataSlot67 + 552), 0.0);
        localDataSlot54 = 0;
        localDataSlot53 = 40;
        Memory.writeInt32((localDataSlot67 + 569), StringUtils.packAscii("eck4"));
        Memory.writeBlock128((localDataSlot67 + 553), Memory.readBlock128("shadow_powered_neck4"));
        localDataSlot56 = 0;
        Memory.writeBlock128(localDataSlot55, 0.0);
        localDataSlot55 = 40;
        Memory.writeInt32((localDataSlot67 + 593), StringUtils.packAscii("eck5"));
        Memory.writeBlock128((localDataSlot67 + 577), Memory.readBlock128("shadow_powered_neck5"));
        Memory.writeBlock128((localDataSlot67 + 600), 0.0);
        localDataSlot58 = 0;
        localDataSlot57 = 40;
        Memory.writeInt32((localDataSlot67 + 617), StringUtils.packAscii("eck6"));
        Memory.writeBlock128((localDataSlot67 + 601), Memory.readBlock128("shadow_powered_neck6"));
        Memory.writeBlock128(localDataSlot60, 0.0);
        localDataSlot60 = 40;
        localDataSlot61 = 0;
        Memory.writeBlock128((localDataSlot67 + 625), Memory.readBlock128("shadow_powered_snout"));
        Memory.writeInt32((localDataSlot67 + 641), StringUtils.packAscii("nout"));
        PlantShadowPeashooter.processShadowPeashooterStep(this.baseBoostedLayers, localDataSlot67, (localDataSlot67 + 648));
        timeMgr = this.baseBoostedLayers;
        workItemNext = localDataSlot67;
        workItemAlt = localDataSlot67;
        workItemAux = 648;
        do {
            workItem = workItemAlt + workItemAux;
            if (((Memory.readUint8(workItem - 24)) & 1) != 0) {
                Memory.release(Memory.readInt64(workItem - 8));
            }
            workItemAux = workItemAux - 24;
        } while (workItemAux != 0);
        localDataSlot67 = 0;
        localDataSlot68 = 0;
        localDataSlot67 = 26;
        localDataSlot69 = 0;
        let sso_a8 = "shadow_eyel";
        localDataSlot70 = 22;
        Memory.writeInt32(workItemNext, 33, StringUtils.packAscii("yel"));
        localDataSlot72 = 0;
        localDataSlot73 = 0;
        localDataSlot74 = 0;
        localDataSlot75 = 0;
        localDataSlot72 = 36;
        Memory.writeBlock128(workItemNext + 49, Memory.readBlock128("shadow_eyel_closed"));
        Memory.writeUint16(workItemNext, 65, 25701);
        localDataSlot76 = 0;
        localDataSlot77 = 0;
        localDataSlot75 = 22;
        Memory.writeUint16(workItemNext, 81, 25977);
        Memory.writeInt64(workItemNext, 73, Memory.readInt64("shadow_eyer"));
        localDataSlot78 = 0;
        localDataSlot79 = 0;
        localDataSlot78 = 36;
        localDataAlt = 0;
        localDataAux = 0;
        Memory.writeUint16(workItemNext, 113, 25701);
        Memory.writeBlock128(workItemNext + 97, Memory.readBlock128("shadow_eyer_closed"));
        localDataAux = 22;
        localDataExtra = 0;
        localDataFifth = 0;
        Memory.writeUint16(workItemNext, 129, 24933);
        Memory.writeInt64(workItemNext, 121, Memory.readInt64("shadow_head"));
        localDataSixth = 0;
        localDataSeventh = 0;
        localDataEighth = 0;
        localDataNinth = 0;
        localDataSixth = 32;
        Memory.writeBlock128(workItemNext + 145, Memory.readBlock128("shadow_leaf_anim"));
        localDataTenth = 0;
        localDataSlot11 = 0;
        let allocatedBufferSlot15 = Memory.allocate(32);
        localDataSlot11 = allocatedBufferSlot15;
        localDataSlot12 = 0;
        Memory.writeBlock128(workItemNext + 168, Memory.readBlock128(localDataNext));
        Memory.writeUint8(allocatedBufferSlot15, 24, 0);
        localDataSlot13 = 0;
        localDataSlot14 = 0;
        let allocatedBufferSlot16 = Memory.allocate(32);
        Memory.writeBlock128(localDataSlot12, Memory.readBlock128(localDataNext));
        localDataSlot14 = allocatedBufferSlot16;
        localDataSlot15 = 0;
        Memory.writeUint8(allocatedBufferSlot16, 24, 0);
        localDataSlot16 = 0;
        localDataSlot17 = 0;
        let allocatedBufferSlot17 = Memory.allocate(32);
        localDataSlot17 = allocatedBufferSlot17;
        localDataSlot18 = 0;
        Memory.writeBlock128(workItemNext + 216, Memory.readBlock128(localDataNext));
        Memory.writeUint8(allocatedBufferSlot17, 24, 0);
        localDataSlot19 = 0;
        localDataSlot20 = 0;
        let allocatedBufferSlot18 = Memory.allocate(32);
        Memory.writeBlock128(localDataSlot18, Memory.readBlock128(localDataNext));
        localDataSlot20 = allocatedBufferSlot18;
        localDataSlot21 = 0;
        Memory.writeUint8(allocatedBufferSlot18, 24, 0);
        localDataSlot22 = 0;
        localDataSlot23 = 0;
        let allocatedBufferSlot19 = Memory.allocate(32);
        localDataSlot23 = allocatedBufferSlot19;
        localDataSlot24 = 0;
        Memory.writeUint8(allocatedBufferSlot19, 24, 0);
        Memory.writeBlock128(("shadow_collar" + 264), Memory.readBlock128(localDataNext));
        localDataSlot25 = 0;
        localDataSlot26 = 0;
        let allocatedBufferSlot20 = Memory.allocate(32, ("shadow_collar" + 264));
        Memory.writeBlock128(localDataSlot24, Memory.readBlock128(localDataNext));
        localDataSlot26 = allocatedBufferSlot20;
        localDataSlot27 = 0;
        Memory.writeUint8(allocatedBufferSlot20, 24, 0);
        localDataSlot28 = 0;
        localDataSlot29 = 0;
        let allocatedBufferSlot21 = Memory.allocate(32);
        localDataSlot29 = allocatedBufferSlot21;
        localDataSlot30 = 0;
        Memory.writeUint8(allocatedBufferSlot21, 24, 0);
        Memory.writeBlock128(("shadow_collar" + 312), Memory.readBlock128(localDataNext));
        localDataSlot31 = 0;
        localDataSlot32 = 0;
        let allocatedBufferSlot22 = Memory.allocate(32, ("shadow_collar" + 312));
        Memory.writeBlock128(localDataSlot30, Memory.readBlock128(localDataNext));
        localDataSlot32 = allocatedBufferSlot22;
        localDataSlot33 = 0;
        Memory.writeUint8(allocatedBufferSlot22, 24, 0);
        localDataSlot34 = 0;
        localDataSlot35 = 0;
        let allocatedBufferSlot23 = Memory.allocate(32);
        localDataSlot35 = allocatedBufferSlot23;
        Memory.writeUint8(allocatedBufferSlot23, 24, 0);
        Memory.writeBlock128(("shadow_collar" + 360), Memory.readBlock128(localDataNext));
        localDataSlot37 = 0;
        localDataSlot36 = 0;
        localDataSlot38 = 0;
        let allocatedBufferSlot24 = Memory.allocate(32, ("shadow_collar" + 360));
        Memory.writeBlock128(localDataSlot36, Memory.readBlock128(localDataNext));
        localDataSlot38 = allocatedBufferSlot24;
        Memory.writeUint8(allocatedBufferSlot24, 24, 0);
        localDataSlot40 = 0;
        localDataSlot39 = 0;
        localDataSlot41 = 0;
        let allocatedBufferSlot25 = Memory.allocate(32);
        localDataSlot41 = allocatedBufferSlot25;
        Memory.writeUint8(allocatedBufferSlot25, 24, 0);
        Memory.writeBlock128(("shadow_collar" + 408), Memory.readBlock128(localDataNext));
        localDataSlot43 = 0;
        localDataSlot42 = 0;
        localDataSlot44 = 0;
        let allocatedBufferSlot26 = Memory.allocate(32, ("shadow_collar" + 408));
        Memory.writeBlock128(localDataSlot42, Memory.readBlock128(localDataNext));
        localDataSlot44 = allocatedBufferSlot26;
        Memory.writeBlock128(("shadow_collar" + 456), 0.0);
        Memory.writeBlock128(("shadow_collar" + 472), 0.0);
        localDataSlot45 = 24;
        Memory.writeInt32(("shadow_collar" + 465), StringUtils.packAscii("outh"));
        Memory.writeInt64(("shadow_collar" + 457), Memory.readInt64("shadow_mouth"));
        localDataSlot47 = 38;
        Memory.writeBlock128(("shadow_collar" + 488), 0.0);
        Memory.writeInt32(("shadow_collar" + 497), StringUtils.packAscii("sed"));
        Memory.writeBlock128(("shadow_collar" + 481), Memory.readBlock128("shadow_mouth_closed"));
        Memory.writeBlock128(("shadow_collar" + 504), 0.0);
        localDataSlot49 = 22;
        Memory.writeUint16(("shadow_collar" + 513), 25445);
        Memory.writeInt64(("shadow_collar" + 505), Memory.readInt64("shadow_neck"));
        localDataSlot52 = 0;
        Memory.writeBlock128(localDataSlot51, 0.0);
        localDataSlot51 = 24;
        Memory.writeInt32(("shadow_collar" + 537), StringUtils.packAscii("eck2"));
        Memory.writeInt64(("shadow_collar" + 529), Memory.readInt64("shadow_neck2"));
        Memory.writeBlock128(("shadow_collar" + 552), 0.0);
        localDataSlot54 = 0;
        localDataSlot53 = 24;
        Memory.writeInt32(("shadow_collar" + 561), StringUtils.packAscii("eck3"));
        Memory.writeInt64(("shadow_collar" + 553), Memory.readInt64("shadow_neck3"));
        localDataSlot56 = 0;
        Memory.writeBlock128(localDataSlot55, 0.0);
        localDataSlot55 = 24;
        Memory.writeInt32(("shadow_collar" + 585), StringUtils.packAscii("eck4"));
        Memory.writeInt64(("shadow_collar" + 577), Memory.readInt64("shadow_neck4"));
        Memory.writeBlock128(("shadow_collar" + 600), 0.0);
        localDataSlot58 = 0;
        localDataSlot57 = 24;
        Memory.writeInt32(("shadow_collar" + 609), StringUtils.packAscii("eck5"));
        Memory.writeInt64(("shadow_collar" + 601), Memory.readInt64("shadow_neck5"));
        localDataSlot61 = 0;
        Memory.writeBlock128(localDataSlot60, 0.0);
        localDataSlot60 = 24;
        Memory.writeInt32(("shadow_collar" + 633), StringUtils.packAscii("eck6"));
        Memory.writeInt64(("shadow_collar" + 625), Memory.readInt64("shadow_neck6"));
        Memory.writeBlock128(("shadow_collar" + 648), 0.0);
        Memory.writeInt32(("shadow_collar" + 657), StringUtils.packAscii("nout"));
        Memory.writeInt64(("shadow_collar" + 649), Memory.readInt64("shadow_snout"));
        PlantShadowPeashooter.processShadowPeashooterStep(this.baseNormalLayers, "shadow_collar", ("shadow_collar" + 672));
        workItemNext = this.baseNormalLayers;
        workItemAlt = "shadow_collar";
        workItemAux = 672;
        do {
            workItem = workItemAlt + workItemAux;
            if (((Memory.readUint8(workItem - 24)) & 1) != 0) {
                Memory.release(Memory.readInt64(workItem - 8));
            }
            workItemAux = workItemAux - 24;
        } while (workItemAux != 0);
        localDataSlot66 = 0;
        localDataSlot66 = 14;
        Engine.executeHelperVariant66(localDataSlot64, timeMgr);
        this.processShadowPeashooterStepVariant9(localDataSlot66, localDataSlot64);
        if (timeMgr != 0) {
            workItem = localDataSlot65;
            if (workItem != timeMgr) {
                workItemAlt = workItem;
                do {
                    workItemAlt = workItemAlt - 24;
                    if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemAlt;
                } while (timeMgr != workItem);
                result = localDataSlot64;
            } else {
                result = timeMgr;
            }
            Memory.release(result);
        }
        localDataSlot63 = 12;
        Engine.executeHelperVariant66(localDataSlot59, workItemNext);
        this.processShadowPeashooterStepVariant9(localDataSlot63, localDataSlot59);
        if (timeMgr != 0) {
            workItem = localDataSlot62;
            if (workItem != timeMgr) {
                workItemNext = workItem;
                do {
                    workItemNext = workItemNext - 24;
                    if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                        Memory.release(Memory.readInt64(workItem - 8));
                    }
                    workItem = workItemNext;
                } while (timeMgr != workItem);
                result = localDataSlot59;
            } else {
                result = timeMgr;
            }
            Memory.release(result);
        }
        this.zombiesSwallowed = 0;
        this.currentState = 0;
        WeakRef.initEmpty("shadow_collar");
        WeakRef.assign(this.zombieToEat, "shadow_collar");
        let queryResult = WeakRef.clear("shadow_collar");
        this.shadowSuckVelocity = 1.0;
        result = queryResult;
        timeMgr = TimeManager.getInstance();
        this.releaseStunTime = BitUtils.toInt32Bits(timeMgr.curTime);
        return result;
    }

    updateCombatActions(target, context) {
        let queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, computedMetricAux = 0, queryResultSlot12 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let rtClass = 0, allocatedBuffer = 0, queryResult = 0, isMatch = 0, queryResultNext = 0, rtClassNext = 0, isMatchNext = 0, queryResultAlt = 0, rtClassAlt = 0, isMatchAlt = 0, queryResultAux = 0, workItem = 0, allocatedBufferNext = 0, queryResultExtra = 0, workItemNext = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, resolvedEntity = 0, resolvedEntityNext = 0, workItemFifth = 0, resolvedEntityAlt = 0, workItemSixth = 0, workItemSeventh = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let computedMetricAlt = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, entityWeakRefNext = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0;
        let queryResultFifth = this.getShadowPeashooterProps();
        let queryResultSixth = this.canFireAtTargetsInLane();
        workItemExtra = queryResultFifth;
        resolvedEntity = context;
        resolvedEntityNext = target;
        if (!((queryResultSixth & 1) == 0) || !(this.currentState == 0)) {
            return 0;
        }
        let queryResultSeventh = PlantShadowPeashooter.processDusklobberStepVariant13(this.plant);
        shouldJumpSecond = false;
        shouldJumpFourth = false;
        if ((queryResultSeventh & 1) != 0) {
            this.isUndergroundOrLowPlant(0);
            computedMetric = Memory.readFloat32(workItemExtra, 456);
            resolvedEntityNext = WeakRef.resolve(this.plant.propertySheet);
            Engine.executeHelperVariant71(localDataEighth, (Memory.readInt64(resolvedEntityNext, 152) + 120));
            localDataExtra = 0;
            localDataFifth = 0;
            Memory.writeFloat64(localDataSeventh, 2.1219957984e-314);
            localDataSixth = Memory.readInt32(this.plant + 188);
            Board.queryEntitiesInGridRect(localDataExtra, 6, localDataSixth);
            computedMetricNext = Memory.readFloat32(localDataNinth);
            shouldJumpFirst = false;
            shouldJumpThird = false;
            if (localDataFifth == localDataExtra) {
                rtClass = Effect_PopAnim.getStaticClass();
                queryResultEighth = Board.spawnEffectPopAnim(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), rtClass);
                localDataTenth = 0;
                localDataSlot12 = 0;
                localDataSlot13 = 0;
                allocatedBuffer = Memory.allocate(48);
                localDataSlot13 = allocatedBuffer;
                Memory.writeBlock128(localDataTenth, Memory.readBlock128("1"));
                Engine.executeHelperVariant468(localDataTenth, entityWeakRef);
                queryResult = ObjectIdManager.getInstance();
                ObjectIdManager.lookupHandle(queryResult, entityWeakRef, entityWeakRefNext);
                isMatch = WeakRef.isNull(entityWeakRefNext);
                workItemExtra = queryResultEighth;
                resolvedEntity = queryResult;
                if ((isMatch & 1) != 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultNext = WeakRef.getTableId(entityWeakRefNext);
                    queryResultNinth = ObjectIdManager.getTable(resolvedEntity, queryResultNext);
                    result = queryResultNinth;
                    if (result == 0) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        queryResultTenth = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                        resolvedEntity = queryResultTenth;
                    }
                }
            } else {
                computedMetricNext = simd_scvtf(computedMetricNext);
                resolvedEntityNext = localDataTenth + 96;
                workItemFifth = localDataTenth + 24;
                workItemSixth = 0;
                do {
                    Memory.writeFloat32(localDataSlot12, computedMetricNext);
                    Memory.fill(workItemFifth, 0, 100);
                    resolvedEntityAlt = WeakRef.resolve(this.plant + 272);
                    if (resolvedEntityNext != (resolvedEntityAlt + 120)) {
                        Engine.executeHelperVariant85(resolvedEntityNext, Memory.readInt64(resolvedEntityAlt, 120), Memory.readInt64(resolvedEntityAlt, 128));
                    }
                    resolvedEntityAlt = Memory.readInt64(localDataExtra + (workItemSixth << 3));
                    stepGuard: {
                        if (resolvedEntityAlt != 0) {
                            rtClassNext = Zombie.getStaticClass();
                            isMatchNext = resolvedEntityAlt.isInstanceOf(rtClassNext);
                            if ((isMatchNext & 1) != 0) {
                                queryResultSlot11 = Engine.executeHelperVariant398(resolvedEntityAlt, 8197, this.plant);
                                if ((queryResultSlot11 & 1) != 0) break stepGuard;
                                queryResultAlt = Zombie.getTypeRefPtr(resolvedEntityAlt);
                                if ((Memory.readUint8((Memory.readInt64(queryResultAlt, 8)) + 35)) == 0) {
                                    Engine.executeHelperVariant151(localDataTenth, 35, computedMetricAlt, 0.0);
                                }
                            }
                        }
                        resolvedEntityAlt = Memory.readInt64(localDataExtra + (workItemSixth << 3));
                        if (resolvedEntityAlt != 0) {
                            rtClassAlt = GridItem.getStaticClass();
                            isMatchAlt = resolvedEntityAlt.isInstanceOf(rtClassAlt);
                            if ((isMatchAlt & 1) != 0) {
                                queryResultAux = resolvedEntityAlt.playSleepOrDisableAnim();
                                if ((queryResultAux & 1) == 0) break stepGuard;
                            }
                        }
                        (Memory.readInt64(localDataExtra + (workItemSixth << 3))).onAttackAnimationComplete(localDataTenth);
                        workItem = computedMetric;
                        computedMetric = ((computedMetric - Memory.readFloat32(workItemExtra, 464)) < Memory.readFloat32(workItemExtra, 460)) ? Memory.readFloat32(workItemExtra, 460) : (computedMetric - Memory.readFloat32(workItemExtra, 464));
                    }
                    if (resolvedEntityAlt != 0) {
                        workItemAlt = localDataAux;
                        if (workItemAlt != resolvedEntityAlt) {
                            workItemSeventh = workItemAlt;
                            do {
                                workItemSeventh = workItemSeventh - 24;
                                if (((Memory.readUint8(workItemSeventh)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItemAlt - 8));
                                }
                                workItemAlt = workItemSeventh;
                            } while (resolvedEntityAlt != workItemAlt);
                            result = localDataAlt;
                        } else {
                            result = resolvedEntityAlt;
                        }
                        Memory.release(result);
                    }
                    result = localDataNext;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localData;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataSlot14;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    workItemSixth = workItemSixth + 1;
                } while (((localDataFifth - localDataExtra) >> 3) > workItemSixth);
                shouldJumpThird = true;
            }
            if (shouldJumpThird) {
                shouldJumpFourth = true;
            }
            if (!shouldJumpFourth) {
                if (shouldJumpFirst) {
                    shouldJumpSecond = true;
                }
                if (!shouldJumpSecond) {
                    WeakRef.clear(entityWeakRefNext);
                    EffectPopAnim.attachRig(workItemExtra, resolvedEntity, 0);
                    WeakRef.clear(entityWeakRef);
                    localDataSlot12 = 0;
                    computedMetricAux = simd_pack_f32x2((Memory.readFloat32(this.plant + 24) + 16.0), (Memory.readFloat32(this.plant + 28) + -130.0));
                    Memory.writeFloat32(localDataTenth, (Memory.readFloat32(this.plant + 24) + 16.0));
                    Memory.writeFloat32(localDataSlot11, (Memory.readFloat32(this.plant + 28) + -130.0));
                    EffectPopAnim.setPosition3D(workItemExtra, localDataTenth, -1, computedMetricAux, Memory.readFloat64(this.plant + 24));
                    queryResultSlot12 = BoardEntity.computeRenderOrder(412000, Memory.readInt32(this.plant + 184), 0);
                    Memory.writeInt32(workItemExtra, 28, queryResultSlot12);
                    resolvedEntity = Memory.readInt64(PlantShadowPeashooter.staticDescriptorPrimary);
                    if (resolvedEntity == 0) {
                        allocatedBufferNext = Memory.allocate(144);
                        Engine.executeHelperVariant685(allocatedBufferNext);
                        resolvedEntity = Memory.readInt64(resolvedEntityNext, 1912);
                    }
                    queryResultExtra = this.plant.enterUnpoweredState();
                    Engine.executeHelperVariant684(resolvedEntity, queryResultExtra, entityWeakRef);
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    workItemAlt = resolvedEntity.positionZ;
                    workItemAux = resolvedEntity.gridCol - resolvedEntity.positionZ;
                    if ((resolvedEntity.gridCol - workItemAlt) != 0) {
                        workItemNext = ((workItemAux >> 2) > (Memory.readInt32(this.plant + 300))) ? (Memory.readInt32(this.plant + 300)) : ((workItemAux >> 2) - 1);
                    }
                    Engine.executeHelperVariant725("animation%i", localDataTenth);
                    EffectPopAnim.playEffectClip(workItemExtra, localDataTenth, 0);
                    WeakRef.clear(entityWeakRef);
                    result = localDataExtra;
                    if (result != 0) {
                        localDataFifth = result;
                        Memory.release(result);
                    }
                    WeakRef.clear((localDataEighth + 8), localDataEighth);
                    return 0;
                }
            }
        }
    }

    playPlantIdleAnimation() {
        if (this.currentState != 0) {
            return 0;
        }
        return PlantFramework.prototype.playPlantIdleAnimation.call();
    }

    executeMeleeOrSpecialAction() {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, skipSectionSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false;
        let isMatch = 0, allocatedBuffer = 0, workItem = 0, workItemNext = 0, allocatedBufferNext = 0, queryResult = 0;
        let result = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, typeDirectory = 0, typeDirectoryNext = 0, workItemEighth = 0, workItemNinth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, computedMetricAux = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, targetX = 0;
        let queryResultNext = this.getShadowPeashooterProps();
        let queryResultAlt = PlantShadowPeashooter.processDusklobberStepVariant13(this.plant);
        workItemAlt = this.plant;
        workItemAux = Memory.readInt64(queryResultNext, 152);
        if ((queryResultAlt & 1) != 0) {
            Memory.writeInt32(workItemAlt, 264, 1);
            Memory.writeInt64(workItemAlt, 144, Memory.readInt64(workItemAux, 156));
            localDataSeventh = 0;
            localDataSeventh = 14;
            this.processShadowPeashooterStepVariant10(localDataSeventh);
        } else {
            Memory.writeInt32(workItemAlt, 264, 0);
            Memory.writeInt64(workItemAlt, 144, workItemAux.entityFlags);
            localDataSixth = 12;
            this.processShadowPeashooterStepVariant10(localDataSixth);
        }
        let queryResultAux = this.processMoonflower();
        this.bombTier = queryResultAux;
        localDataExtra = 0;
        localDataFifth = 0;
        computedMetricAux = Memory.readFloat32(this.plant + 24) + -90.0;
        Memory.writeFloat64(localDataAux, 8.48798317275e-313);
        PlantShadowPeashooter.processCactusStep(localDataExtra, 2, computedMetricAux, (Memory.readFloat32(this.plant + 24) + -90.0), 8.48798317275e-313, Memory.readFloat32(this.plant + 28));
        let queryResultExtra = this.canFireAtTargetsInLane();
        shouldJumpFifth = false;
        if ((queryResultExtra & 1) == 0) {
            workItemAux = localDataExtra;
            workItemSixth = localDataFifth - localDataExtra;
            shouldJumpFourth = false;
            if ((localDataFifth - workItemAux) != 0) {
                workItemAlt = this.plant;
                workItemExtra = 0;
                workItemFifth = Memory.readInt32(this.plant + 36);
                workItemSixth = workItemSixth >> 3;
                shouldJumpThird = false;
                do {
                    workItemSeventh = Memory.readInt32((Memory.readInt64(workItemAux + (workItemExtra << 3))) + 36);
                    shouldJumpFirst = false;
                    if (((workItemFifth) & BitUtils.bitMask(1)) != 0) {
                        if (((workItemSeventh) & 1) != 0) {
                            shouldJumpFirst = true;
                        }
                    }
                    if (shouldJumpFirst) {
                        shouldJumpThird = true;
                        break;
                    }
                    shouldJumpSecond = false;
                    if (((workItemFifth) & 1) != 0) {
                        if (((workItemSeventh) & BitUtils.bitMask(1)) != 0) {
                            shouldJumpSecond = true;
                        }
                    }
                    if (shouldJumpSecond) {
                        shouldJumpThird = true;
                        break;
                    }
                    workItemExtra = workItemExtra + 1;
                } while (workItemSixth > workItemExtra);
                if (shouldJumpThird) {
                    shouldJumpFourth = true;
                }
            }
            if (shouldJumpFourth) {
                shouldJumpFifth = true;
            }
        }
        skipSectionSixth = Boolean(shouldJumpFifth);
        if (!skipSectionSixth) {
            workItemAux = Memory.readInt32(this.currentState);
        }
        if (!skipSectionSixth) {
            workItemEighth = this.currentState;
        }
        enterBranchStep11 = false;
        enterBranchStep12 = false;
        enterBranchStep13 = false;
        shouldJumpStep22 = false;
        while (true) {
            shouldJumpStep21 = false;
            while (enterBranchStep13 || true) {
                enterBranchStep14 = Boolean(enterBranchStep13);
                shouldJumpStep20 = false;
                while (enterBranchStep14 || (enterBranchStep12 || true)) {
                    enterBranchStep15 = Boolean(enterBranchStep14);
                    shouldJumpStep17 = false;
                    if (!enterBranchStep15) {
                        if (enterBranchStep12) {
                            shouldJumpStep17 = true;
                        }
                    }
                    if (shouldJumpStep17) {
                        shouldJumpStep20 = true;
                        break;
                    }
                    shouldJumpStep19 = false;
                    if (enterBranchStep15 || (enterBranchStep11 || (!skipSectionSixth))) {
                        enterBranchStep16 = Boolean(enterBranchStep15);
                        shouldJumpStep18 = false;
                        if (!enterBranchStep16) {
                            if (enterBranchStep11) {
                                shouldJumpStep18 = true;
                            }
                        }
                        if (shouldJumpStep18) {
                            shouldJumpStep19 = true;
                        }
                        if (!shouldJumpStep19) {
                            if (enterBranchStep16 || (workItemAux == 3)) {
                                if (!enterBranchStep16) {
                                    this.processDownStart(8);
                                }
                                enterBranchStep13 = false;
                                enterBranchStep12 = false;
                                enterBranchStep11 = false;
                                workItemAux = Memory.readInt32(workItemEighth);
                            }
                        }
                    }
                    if (shouldJumpStep19) {
                        shouldJumpStep20 = true;
                        break;
                    }
                    shouldJumpStep10 = false;
                    do {
                        if (!skipSectionSixth) {
                            if ((workItemAux) == 7) {
                                isMatch = WeakRef.isValid(this.zombieToEat);
                                typeDirectory = this.zombieToEat;
                                if ((isMatch & 1) != 0) {
                                    typeDirectoryNext = Memory.readInt64(engine.plantTypeDirectory);
                                    computedMetric = this.shadowSuckVelocity;
                                    if (typeDirectoryNext == 0) {
                                        allocatedBuffer = Memory.allocate(104);
                                        Memory.fill(allocatedBuffer, 0, 104);
                                        Memory.writeInt64(workItemNinth, 16, allocatedBuffer);
                                        Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                                        typeDirectoryNext = allocatedBuffer;
                                    }
                                    workItem = typeDirectoryNext;
                                    computedMetricNext = Memory.readFloat32(workItem, 40);
                                    typeDirectoryNext = WeakRef.resolve(typeDirectory);
                                    workItemNext = typeDirectoryNext;
                                    computedMetricAlt = Memory.readFloat32(workItemNext, 32);
                                    typeDirectory = WeakRef.resolve(typeDirectory);
                                    Memory.writeFloat32(localDataAlt, (computedMetricAlt - (computedMetric * computedMetricNext)));
                                    typeDirectory.onPlantDamaged(localDataNext);
                                }
                                workItemAux = Memory.readInt32(workItemEighth);
                            }
                        }
                        if (!skipSectionSixth) {
                            if ((workItemAux) == 5) {
                                typeDirectory = Memory.readInt64(engine.plantTypeDirectory);
                                computedMetric = this.releaseStunTime;
                                if (typeDirectory == 0) {
                                    allocatedBufferNext = Memory.allocate(104);
                                    Memory.fill(allocatedBufferNext, 0, 104);
                                    Memory.writeInt64(typeDirectoryNext, 16, allocatedBufferNext);
                                    Memory.writeInt64(allocatedBufferNext, TimeMgr.ClassDescriptor);
                                    typeDirectory = allocatedBufferNext;
                                }
                                if (computedMetric < typeDirectory.entityFlags) {
                                    this.processDownStart(6);
                                }
                            }
                        }
                        if (!skipSectionSixth) {
                            result = localDataExtra;
                        }
                        if (!skipSectionSixth) {
                            if (result != 0) {
                                localDataFifth = result;
                                queryResult = Memory.release(result);
                                result = queryResult;
                            }
                        }
                        if (!skipSectionSixth) {
                            return result;
                        }
                        skipSectionSixth = false;
                        workItemAux = Memory.readInt32(this.currentState);
                        workItemEighth = this.currentState;
                        shouldJumpSeventh = false;
                        shouldJumpStep9 = false;
                        if (workItemAux != 3) {
                            if ((workItemAux) != 0) {
                                shouldJumpSeventh = true;
                            }
                            shouldJumpEighth = false;
                            if (!shouldJumpSeventh) {
                                this.processDownStart(1);
                                shouldJumpEighth = true;
                            }
                            if (shouldJumpEighth) {
                                shouldJumpStep9 = true;
                            }
                        }
                        if (shouldJumpStep9) {
                            shouldJumpStep10 = true;
                            break;
                        }
                    } while (shouldJumpSeventh);
                    if (shouldJumpStep10) {
                        enterBranchStep11 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep20) {
                    shouldJumpStep21 = true;
                    break;
                }
                localDataNext = 0;
                localDataAlt = 0;
                Memory.writeFloat64(localData, simd_splat_imm(107374182425));
                targetX = workItemAlt.positionX + -25.0;
                PlantShadowPeashooter.processCactusStep(localDataNext, 2, targetX, (workItemAlt.positionX + -25.0), workItemAlt.positionY, -25.0);
                result = localDataNext;
                if (localDataAlt != result) {
                    this.processShadowPeashooterStepVariant12(localDataNext);
                    result = localDataNext;
                }
                if (result == 0) {
                    enterBranchStep12 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep21) {
                shouldJumpStep22 = true;
                break;
            }
            localDataAlt = result;
            Memory.release(result);
            enterBranchStep13 = true; continue;
            break;
        }
    }

    canActivatePlantFood() {
        return this.currentState == 0;
    }

    canBeCrushedByVehicles() {
        if ((this.currentState | 2) == 7) {
            return 0;
        }
        return 1;
    }

    canBePushedOrPulled() {
        return this.currentState == 0;
    }

    onSpecialAnimCue(target) {
        let workItemSixth = 0, queryResultNext = 0, queryResultAlt = 0, workItemSeventh = 0, queryResultAux = 0, queryResultExtra = 0, allocatedBuffer = 0, workItemNinth = 0, workItemTenth = 0, computedMetricSeventh = 0;
        let computedMetricEighth = 0, isMatch = 0, queryResultNinth = 0, queryResultTenth = 0, isMatchNext = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, computedMetricFifth = 0, entityWeakRefExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0, computedMetricExtra = 0.0;
        let entityWeakRef = 0, entityWeakRefNext = 0, localData = 0, entityWeakRefAlt = 0, targetX = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefAux = 0;
        workItem = this.bombTier - 1;
        workItemNext = this;
        workItemAlt = target;
        computedMetricExtra = 0.0;
        if (workItem <= 2) {
            computedMetricExtra = Memory.readFloat32(PlantShadowPeashooter.staticDescriptorPrimary + (workItem << 2));
        }
        let queryResult = this.canFireAtTargetsInLane();
        stepGuardSecond: {
            stepGuard: {
                if ((queryResult & 1) != 0) {
                    workItemSixth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    workItem = Memory.readUint8(target);
                    if (workItemSixth == 15) {
                        queryResultNext = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "plantfood_start", 15);
                        if (queryResultNext == 0) break stepGuard;
                    }
                }
                queryResultAlt = this.canFireAtTargetsInLane();
                if ((queryResultAlt & 1) != 0) {
                    workItemSeventh = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    workItem = Memory.readUint8(target);
                    if (workItemSeventh == 14) {
                        queryResultAux = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "plantfood_move", 14);
                        if (queryResultAux == 0) break stepGuardSecond;
                    }
                }
                return 0;
            }
            queryResultExtra = Engine.executeHelperVariant100(this.attachedEffects, "bombEffect");
            workItemAlt = queryResultExtra;
            allocatedBuffer = Memory.allocate(64);
            localDataAux = allocatedBuffer;
            Memory.writeBlock128(targetX, Memory.readBlock128("A"));
            Engine.executeHelperVariant468(targetX, entityWeakRefAlt);
            resolvedEntity = WeakRef.resolve(entityWeakRefAlt);
            PropsResolver.getEffect_PopAnim(workItemAlt, resolvedEntity);
            WeakRef.clear(entityWeakRefAlt);
            targetX = 0;
            localDataAlt = 0;
            localDataAux = 0;
            Engine.executeHelperVariant725("tier%i_intro", this.bombTier, entityWeakRefNext);
            Engine.executeHelperVariant537(targetX, entityWeakRefNext, 0);
            Engine.executeHelperVariant725("tier%i_idle", this.bombTier, entityWeakRefNext);
            Engine.executeHelperVariant538(targetX, entityWeakRefNext, 0, Number.MAX_VALUE);
            PlantShadowPeashooter.processEmpowermintStep(workItemAlt, targetX);
            entityWeakRefNext = 0;
            Memory.writeFloat32(localData, (-computedMetricExtra));
            workItemAlt.destroyAndFree(this.plant, entityWeakRefNext, 1);
            if (this != 0) {
                workItem = localDataAlt;
                if (workItem != this) {
                    workItemAlt = workItem;
                    do {
                        workItemAlt = workItemAlt - 32;
                        if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 16));
                        }
                        workItem = workItemAlt;
                    } while (this != workItem);
                    result = targetX;
                    Memory.release(result);
                    return 1;
                }
                result = this;
                Memory.release(result);
            }
            return 1;
        }
        let queryResultFifth = this.getShadowPeashooterProps();
        computedMetricFifth = "bombEffect";
        let queryResultSixth = Engine.executeHelperVariant100(this.attachedEffects, computedMetricFifth);
        workItemAlt = queryResultFifth;
        resolvedEntity = queryResultSixth;
        workItemAux = Memory.readInt64(queryResultFifth, 152);
        workItemFifth = this.bombTier + 1;
        Engine.executeHelperVariant97(resolvedEntity);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, ((workItemAux + (workItemFifth * 120)) + 8));
        let queryResultSeventh = Board.spawnProjectileByType(Memory.readInt64((Memory.readInt64(engine.app)) + 2472), entityWeakRef, this.plant, Memory.readFloat32(this.plant + 24), Memory.readFloat32(this.plant + 28), (computedMetricExtra + Memory.readFloat32(this.plant + 32)));
        resolvedEntity = queryResultSeventh;
        workItemExtra = engine.app;
        if (resolvedEntity != 0) {
            workItemAux = rt_dynamic_cast<PlantShadowPeashooterBomb>resolvedEntity;
        } else {
            workItemAux = 0;
        }
        WeakRef.clear(entityWeakRef);
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, this.plant.propertySheet);
        let workItemEighth = resolvedEntity;
        computedMetricAux = Memory.readFloat32((Memory.readInt64(workItemEighth, 152)) + 284);
        computedMetricAux = simd_scvtf(computedMetricAux);
        resolvedEntity = WeakRef.resolve(entityWeakRefAux);
        let computedMetricSixth = Memory.readInt64(resolvedEntity, 152) + ((this.bombTier + 1) * 120);
        Memory.writeFloat32(workItemAux, 372, computedMetricAux);
        Memory.writeInt32(workItemAux, 384, (Memory.readInt32(this.plant + 184)));
        Memory.writeFloat32(workItemAux, 376, (Memory.readFloat32(computedMetricSixth, 20)));
        Memory.writeUint8(workItemAux, 380, (this.bombTier == 3));
        WeakRef.clear(entityWeakRefAux);
        let queryResultEighth = this.getFootprintTileDimensions(0);
        entityWeakRefNext = queryResultEighth;
        this.computeActionTriggerRect(0, targetX);
        this.findPrimaryTarget(targetX, 0, entityWeakRefNext, entityWeakRefAlt);
        targetX = 0;
        localDataAlt = 0;
        stepGuardFourth: {
            stepGuardThird: {
                if (this.bombTier == 3) {
                    localDataAlt = 0;
                    workItemNinth = ((Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472)) + 216)) >= 0) ? (Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472)) + 216)) : ((Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472)) + 216)) + 1);
                    workItemTenth = ((Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472)) + 220)) >= 0) ? (Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472)) + 220)) : ((Memory.readInt32((Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472)) + 220)) + 1);
                    computedMetricSeventh = ((workItemNinth << 5) & 4294967232) + 232;
                    computedMetricEighth = ((workItemTenth >> 1) * 76) + 222;
                    Memory.writeFloat32(targetX, computedMetricSeventh);
                    Memory.writeFloat32(localDataNext, computedMetricEighth);
                    computedMetricNext = computedMetricSeventh;
                    computedMetricAlt = computedMetricEighth;
                } else {
                    isMatch = WeakRef.isValid(entityWeakRefAlt);
                    if ((isMatch & 1) != 0) {
                        WeakRef.initEmpty("POPANIM_EFFECTS_SHADOWPEASHOOTER_PLANTFOOD_PROJECTILE");
                        WeakRef.copyAssign(entityWeakRefExtra, entityWeakRefAlt);
                        queryResultNinth = this.processShadowPeashooterStepVariant11(entityWeakRefExtra);
                        WeakRef.clear(entityWeakRefExtra);
                        if ((queryResultNinth & 1) != 0) {
                            queryResultTenth = ObjectIdManager.getInstance();
                            ObjectIdManager.lookupHandle(queryResultTenth, entityWeakRefAlt, entityWeakRefNext);
                            isMatchNext = WeakRef.isNull(entityWeakRefNext);
                            workItemNext = queryResultTenth;
                            if ((isMatchNext & 1) != 0) break stepGuardThird;
                            queryResultSlot11 = WeakRef.getTableId(entityWeakRefNext);
                            queryResultSlot12 = ObjectIdManager.getTable(workItemNext, queryResultSlot11);
                            result = queryResultSlot12;
                            if (result == 0) break stepGuardThird;
                            queryResultSlot13 = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                            workItemNext = queryResultSlot13;
                            break stepGuardFourth;
                        }
                    }
                    Memory.writeFloat32(targetX, (Memory.readFloat32(this.plant + 24) + 700.0));
                    localDataNext = Memory.readInt32(this.plant + 28);
                    localDataAlt = 0;
                    computedMetricNext = Memory.readFloat32(this.plant + 24) + 700.0;
                    computedMetricAlt = BitUtils.toFloat32(Memory.readInt32(this.plant + 28));
                }
                computedMetric = 0.0;
                Memory.writeFloat32(workItemAux, 144, ((computedMetricNext - workItemAux.positionX) / Memory.readFloat32(workItemAlt, 472)));
                Memory.writeFloat32(workItemAux, 148, ((computedMetricAlt - workItemAux.positionY) / Memory.readFloat32(workItemAlt, 472)));
                Memory.writeFloat32(workItemAux, 152, ((computedMetric - workItemAux.positionZ) / Memory.readFloat32(workItemAlt, 472)));
                WeakRef.clear(entityWeakRefAlt, ((computedMetric - workItemAux.positionZ) / Memory.readFloat32(workItemAlt, 472)), ((computedMetricNext - workItemAux.positionX) / Memory.readFloat32(workItemAlt, 472)), ((computedMetricAlt - workItemAux.positionY) / Memory.readFloat32(workItemAlt, 472)), workItemAux.positionX);
                return 1;
            }
            workItemNext = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        targetX = workItemNext.positionX;
        localDataAlt = workItemNext.positionZ;
        let queryResultSlot14 = PlantShadowPeashooter.processShadowPeashooterStepFifth(Memory.readInt64((Memory.readInt64(workItemExtra)) + 2472), targetX, 2);
        computedMetric = Memory.readFloat32(localDataAlt);
        if (queryResultSlot14 != 0) {
            Memory.writeFloat32(localDataAlt, (computedMetric + 12.5));
            computedMetric = computedMetric + 12.5;
        }
        Memory.writeFloat32(targetX, (Memory.readFloat32(targetX) * 1.1));
        computedMetricNext = Memory.readFloat32(targetX) * 1.1;
        computedMetricAlt = Memory.readFloat32(localDataNext);
        Memory.writeFloat32(workItemAux, 144, ((computedMetricNext - workItemAux.positionX) / Memory.readFloat32(workItemAlt, 472)));
        Memory.writeFloat32(workItemAux, 148, ((computedMetricAlt - workItemAux.positionY) / Memory.readFloat32(workItemAlt, 472)));
        Memory.writeFloat32(workItemAux, 152, ((computedMetric - workItemAux.positionZ) / Memory.readFloat32(workItemAlt, 472)));
        WeakRef.clear(entityWeakRefAlt, ((computedMetric - workItemAux.positionZ) / Memory.readFloat32(workItemAlt, 472)), ((computedMetricNext - workItemAux.positionX) / Memory.readFloat32(workItemAlt, 472)), ((computedMetricAlt - workItemAux.positionY) / Memory.readFloat32(workItemAlt, 472)), workItemAux.positionX);
        return 1;
    }

    getChargeOrStageLevel() {
        if ((this.currentState | 2) == 7) {
            return 1;
        }
        return 0;
    }

    handleVirtualFrameworkStepFifth(target) {
        let queryResult = 0, queryResultNext = 0, animRig = 0, queryResultAlt = 0, isMatch = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, entityWeakRef = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefNext = 0;
        let workItemAux = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        result = this;
        entityWeakRef = target;
        resolvedEntity = Memory.readInt64(target, 8);
        workItemNext = (Memory.readUint8(target)) & 1;
        workItemAlt = (Memory.readUint8(target)) >> 1;
        if (workItemAux == 10) {
            queryResult = Memory.compare((((workItemNext) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "down_start", 10);
            result = queryResult;
            if (result == 0) {
                queryResultNext = this.processDownStart(3);
                result = queryResultNext;
                resolvedEntity = Memory.readInt64(target, 8);
                workItemNext = (Memory.readUint8(target)) & 1;
                workItemAlt = (Memory.readUint8(target)) >> 1;
            }
        }
        if ((((workItemNext) == 0) ? workItemAlt : resolvedEntity) == 8) {
            if (Memory.readInt64(((workItemNext) != 0) ? Memory.readInt64(target, 16) : (target + 1)) == StringUtils.packAscii("down_end")) {
                if (this.currentState != 10) {
                    this.currentState = 0;
                    animRig = Plant.getAnimRig(this.plant);
                    result = animRig;
                    if ((Memory.readInt32(result, 588)) != 1) {
                        Memory.writeFloat64((result + 588), 5e-324);
                    }
                }
            }
        }
        let workItemExtra = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        workItem = Memory.readUint8(target);
        if (workItemExtra == 11) {
            queryResultAlt = Memory.compare(((((workItem) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), "down_attack", 11);
            result = queryResultAlt;
            if (result == 0) {
                this.processDownStart(8);
                isMatch = WeakRef.isValid(this.zombieToEat);
                entityWeakRef = this.zombieToEat;
                if ((isMatch & 1) != 0) {
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    Zombie.setInvulnerableDuringIntro(resolvedEntity, 0);
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    queryResultAux = resolvedEntity.hasCustomSplashDamage();
                    if ((queryResultAux & 1) != 0) {
                        resolvedEntity = WeakRef.resolve(entityWeakRef);
                        PlantShadowPeashooter.playLimbsPopSound(resolvedEntity, 1);
                    }
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    resolvedEntity.isActionReadyToFire(1, (((resolvedEntity.gridCol) >> 2) & 1));
                    Memory.writeInt32(resolvedEntity, 40, ((resolvedEntity.gridCol) | 4));
                    resolvedEntity = WeakRef.resolve(entityWeakRef);
                    entityWeakRefNext = 0;
                    Memory.fill((entityWeakRefNext + 24), 0, 100);
                    resolvedEntity.executeMeleeOrSpecialAction(entityWeakRefNext);
                    if (resolvedEntity != 0) {
                        workItem = localDataExtra;
                        if (workItem != resolvedEntity) {
                            workItemNext = workItem;
                            do {
                                workItemNext = workItemNext - 24;
                                if (((Memory.readUint8(workItemNext)) & 1) != 0) {
                                    Memory.release(Memory.readInt64(workItem - 8));
                                }
                                workItem = workItemNext;
                            } while (resolvedEntity != workItem);
                            result = localDataAux;
                        } else {
                            result = resolvedEntity;
                        }
                        Memory.release(result);
                    }
                    result = localDataAlt;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localDataNext;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    result = localData;
                    if (result != 0) {
                        Memory.release(result);
                    }
                    WeakRef.initFromObject(entityWeakRefNext, 0);
                    WeakRef.assign(entityWeakRef, entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                }
                queryResultExtra = PlantShadowPeashooter.processDusklobberStepVariant13(this.plant);
                if ((queryResultExtra & 1) != 0) {
                    queryResultFifth = this.getShadowPeashooterProps();
                    this.zombiesSwallowed = this.zombiesSwallowed + 1;
                    result = queryResultFifth;
                    if ((this.zombiesSwallowed + 1) < (Memory.readInt32(result, 468))) return result;
                }
                queryResultSixth = Engine.executeHelperVariant574(this.plant, 34359738368, 0);
                result = queryResultSixth;
            }
        }
        return result;
    }

    static getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantShadowPeashooter.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantShadowPeashooter.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantShadowPeashooter.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3552, rtClassNext);
                rtClassAlt = PropertySheetBase.getStaticClass();
                rtClassNext.initializeRtClass("PlantPropertySheet", rtClassAlt, PlantPropertySheet.createInstance);
                PlantAction.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3552);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "ShadowPeashooterProps", workItem, ShadowPeashooterProps.createInstance);
            PlantShadowPeashooter.registerReflection();
            result = Memory.readInt64(PlantShadowPeashooter.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ShadowPeashooterProps", 0);
        }
    }

    static processEmpowermintStep(zombie, target) {
        let props = PropsResolver.getEffect_PopAnim(zombie);
        Engine.executeHelperVariant540(props, target);
        let queryResult = Engine.executeHelperVariant368(props, 1);
        Memory.writeInt32(zombie, 40, 3);
        return queryResult;
    }

    static processShadowPeashooterStep(zombie, target, context) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false;
        let computedMetric = 0, workItem = 0, allocatedBuffer = 0, queryResult = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0;
        let result = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, computedMetricAlt = 0, workItemFifth = 0, workItemSixth = 0, computedMetricAux = 0;
        result = zombie;
        computedMetricNext = Memory.readInt64(zombie, 16);
        workItemNext = 12297829382473034411;
        workItemAlt = context;
        workItemAux = target;
        workItemExtra = Memory.readInt64(zombie);
        computedMetricAlt = ((context - target) >> 3) * 12297829382473034411;
        shouldJumpSeventh = false;
        shouldJumpStep10 = false;
        shouldJumpStep17 = false;
        stepGuardSecond: {
            shouldJumpStep9 = false;
            shouldJumpStep16 = false;
            stepGuard: {
                shouldJumpEighth = false;
                shouldJumpStep15 = false;
                if ((((workItemAlt - workItemAux) >> 3) * workItemNext) > (((Memory.readInt64(result, 16) - Memory.readInt64(result)) >> 3) * workItemNext)) {
                    if (workItemExtra == 0) break stepGuard;
                    computedMetricNext = Memory.readInt64(zombie, 8);
                    if (computedMetricNext == workItemExtra) {
                        shouldJumpEighth = true;
                    }
                    if (!shouldJumpEighth) {
                        workItemFifth = computedMetricNext;
                        do {
                            workItemFifth = workItemFifth - 24;
                            if (((Memory.readUint8(workItemFifth)) & 1) != 0) {
                                Memory.release(Memory.readInt64(computedMetricNext - 8));
                            }
                            computedMetricNext = workItemFifth;
                        } while (workItemExtra != computedMetricNext);
                        result = Memory.readInt64(zombie);
                    }
                } else {
                    computedMetric = (computedMetricAlt > (((Memory.readInt64(zombie, 8) - workItemExtra) >> 3) * workItemNext)) ? (target + (Memory.readInt64(zombie, 8) - workItemExtra)) : context;
                    workItemFifth = computedMetric;
                    workItemSixth = target + (Memory.readInt64(zombie, 8) - workItemExtra);
                    computedMetricAux = ((Memory.readInt64(zombie, 8) - workItemExtra) >> 3) * workItemNext;
                    if (workItemFifth != target) {
                        do {
                            if (workItemAux != workItemExtra) {
                                workItem = (((Memory.readUint8(workItemAux)) & 1) == 0) ? ((Memory.readUint8(workItemAux)) >> 1) : Memory.readInt64(workItemAux, 8);
                                queryResultNext = StringUtils.assign(workItemExtra, ((((Memory.readUint8(workItemAux)) & 1) != 0) ? Memory.readInt64(workItemAux, 16) : (workItemAux + 1)), workItem);
                                result = queryResultNext;
                            }
                            workItemAux = workItemAux + 24;
                            workItemExtra = workItemExtra + 24;
                        } while (workItemFifth != workItemAux);
                    }
                    shouldJumpStep14 = false;
                    if (computedMetricAlt > computedMetricAux) {
                        if (workItemFifth == context) {
                            return result;
                        }
                        workItemAux = Memory.readInt64(zombie, 8);
                        shouldJumpStep13 = false;
                        do {
                            Memory.writeInt64(workItemAux, 8, 0);
                            Memory.writeInt64(workItemAux, 16, 0);
                            Memory.writeInt64(workItemAux, 0);
                            shouldJumpStep12 = false;
                            if (((Memory.readUint8(workItemSixth)) & 1) == 0) {
                                Memory.writeInt64(workItemAux, 16, Memory.readInt64(workItemSixth, 16));
                                Memory.writeBlock128(workItemAux, Memory.readBlock128(workItemSixth));
                            } else {
                                workItemExtra = Memory.readInt64(workItemSixth, 8);
                                if (workItemExtra >= -16) break stepGuardSecond;
                                computedMetricAlt = Memory.readInt64(workItemSixth, 16);
                                shouldJumpStep11 = false;
                                if (workItemExtra < 23) {
                                    Memory.writeUint8(workItemAux, (workItemExtra << 1));
                                    workItemAux = workItemAux + 1;
                                    if (workItemExtra != 0) {
                                        shouldJumpStep11 = true;
                                    }
                                } else {
                                    allocatedBuffer = Memory.allocate((workItemExtra + 16) & 18446744073709551600);
                                    Memory.writeInt64(workItemAux, 8, workItemExtra);
                                    Memory.writeInt64(workItemAux, 16, allocatedBuffer);
                                    Memory.writeInt64(workItemAux, (((workItemExtra + 16) & 18446744073709551600) | 1));
                                    workItemAux = allocatedBuffer;
                                    queryResultAlt = Memory.copy(workItemAux, computedMetricAlt, workItemExtra);
                                    result = queryResultAlt;
                                }
                                if (shouldJumpStep11) {
                                    shouldJumpStep12 = true;
                                }
                                if (!shouldJumpStep12) {
                                    Memory.writeUint8(workItemAux + workItemExtra, 0);
                                }
                            }
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                                break;
                            }
                            Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                            workItemAux = Memory.readInt64(zombie, 8) + 24;
                            workItemSixth = workItemSixth + 24;
                        } while (context != workItemSixth);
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
                    if (!shouldJumpStep15) {
                        computedMetricNext = Memory.readInt64(zombie, 8);
                        if (computedMetricNext != workItemExtra) {
                            workItemAlt = computedMetricNext;
                            do {
                                workItemAlt = workItemAlt - 24;
                                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                    queryResult = Memory.release(Memory.readInt64(computedMetricNext - 8));
                                    result = queryResult;
                                }
                                computedMetricNext = workItemAlt;
                            } while (workItemExtra != computedMetricNext);
                        }
                        Memory.writeInt64(zombie, 8, workItemExtra);
                        return result;
                        result = workItemExtra;
                    }
                }
                if (shouldJumpStep15) {
                    shouldJumpStep16 = true;
                }
                if (!shouldJumpStep16) {
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        Memory.writeInt64(zombie, 8, workItemExtra);
                        Memory.release(result);
                        Memory.writeInt64(zombie, 0);
                        Memory.writeInt64(zombie, 8, 0);
                        Memory.writeInt64(zombie, 16, 0);
                        computedMetricNext = 0;
                    }
                }
            }
            if (shouldJumpStep16) {
                shouldJumpStep17 = true;
            }
            if (!shouldJumpStep17) {
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
                if (!shouldJumpStep10) {
                    workItemNext = 768614336404564650;
                    shouldJumpSixth = false;
                    stepGuardThird: {
                        shouldJumpFifth = false;
                        if (computedMetricAlt <= workItemNext) {
                            computedMetricNext = (computedMetricNext >> 3) * 12297829382473034411;
                            if (computedMetricNext <= (384307168202282324)) {
                                workItemNext = ((computedMetricNext << 1) < computedMetricAlt) ? computedMetricAlt : (computedMetricNext << 1);
                            }
                            allocatedBufferNext = Memory.allocate((workItemNext + (workItemNext << 1)) << 3);
                            Memory.writeInt64(zombie, allocatedBufferNext);
                            Memory.writeInt64(zombie, 8, allocatedBufferNext);
                            Memory.writeInt64(zombie, 16, (allocatedBufferNext + ((workItemNext + (workItemNext << 1)) << 3)));
                            result = allocatedBufferNext;
                            workItemExtra = allocatedBufferNext;
                            shouldJumpFourth = false;
                            if (target != context) {
                                shouldJumpThird = false;
                                do {
                                    Memory.writeInt64(workItemExtra, 8, 0);
                                    Memory.writeInt64(workItemExtra, 16, 0);
                                    Memory.writeInt64(workItemExtra, 0);
                                    shouldJumpSecond = false;
                                    if (((Memory.readUint8(workItemAux)) & 1) == 0) {
                                        Memory.writeInt64(workItemExtra, 16, Memory.readInt64(workItemAux, 16));
                                        Memory.writeBlock128(workItemExtra, Memory.readBlock128(workItemAux));
                                    } else {
                                        computedMetricAlt = Memory.readInt64(workItemAux, 8);
                                        if (computedMetricAlt >= -16) break stepGuardThird;
                                        workItemFifth = Memory.readInt64(workItemAux, 16);
                                        shouldJumpFirst = false;
                                        if (computedMetricAlt < 23) {
                                            Memory.writeUint8(workItemExtra, (computedMetricAlt << 1));
                                            workItemExtra = workItemExtra + 1;
                                            if (computedMetricAlt != 0) {
                                                shouldJumpFirst = true;
                                            }
                                        } else {
                                            allocatedBufferAlt = Memory.allocate((computedMetricAlt + 16) & 18446744073709551600);
                                            Memory.writeInt64(workItemExtra, 8, computedMetricAlt);
                                            Memory.writeInt64(workItemExtra, 16, allocatedBufferAlt);
                                            Memory.writeInt64(workItemExtra, (((computedMetricAlt + 16) & 18446744073709551600) | 1));
                                            workItemExtra = allocatedBufferAlt;
                                            queryResultAux = Memory.copy(workItemExtra, workItemFifth, computedMetricAlt);
                                            result = queryResultAux;
                                        }
                                        if (shouldJumpFirst) {
                                            shouldJumpSecond = true;
                                        }
                                        if (!shouldJumpSecond) {
                                            Memory.writeUint8(workItemExtra + computedMetricAlt, 0);
                                        }
                                    }
                                    if (shouldJumpSecond) {
                                        shouldJumpThird = true;
                                        break;
                                    }
                                    Memory.writeInt64(zombie, 8, (Memory.readInt64(zombie, 8) + 24));
                                    workItemAux = workItemAux + 24;
                                    workItemExtra = Memory.readInt64(zombie, 8) + 24;
                                } while (context != workItemAux);
                                if (shouldJumpThird) {
                                    shouldJumpFourth = true;
                                }
                            }
                            if (shouldJumpFourth) {
                                shouldJumpFifth = true;
                            }
                            if (!shouldJumpFifth) {
                                return result;
                            }
                        }
                        if (shouldJumpFifth) {
                            shouldJumpSixth = true;
                        }
                        if (!shouldJumpSixth) {
                            RuntimeError.throwLengthError(zombie);
                        }
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                    if (!shouldJumpSeventh) {
                        RuntimeError.throwLengthError(workItemExtra);
                    }
                }
            }
        }
        RuntimeError.throwLengthError(workItemAux);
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
            PlantShadowPeashooter.processMurkadamiaPropsStep(zombie, Memory.readInt64(target));
            PlantShadowPeashooter.processMurkadamiaPropsStep(zombie, Memory.readInt64(target, 8));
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

    static processCactusStep(zombie, target, context) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        localDataExtra = 0;
        localDataAlt = Sexy_Delegate1wRet_bool_BoardEntity.ClassDescriptor;
        Memory.writeBlock128(localDataAux, simd_insert_u64(0.0, 0, PlantShadowPeashooter.staticDescriptorPrimary));
        Memory.writeBlock128(localDataNext, Memory.readBlock128(context));
        Engine.executeHelperVariant194((computedMetric + 8), localDataAlt, computedMetric);
        let queryResult = Engine.executeHelperVariant189(zombie, target, computedMetric);
        localData = Sexy_Event1wRet_3_bool_BoardEntity.ClassDescriptor;
        result = queryResult;
        workItem = target;
        if (zombie != 0) {
            if (workItem != zombie) {
                do {
                    (workItem - 48).destroy();
                    workItem = workItem - 48;
                } while (zombie != workItem);
                result = localDataExtra;
                queryResultNext = Memory.release(result);
                return queryResultNext;
            }
            result = zombie;
            queryResultNext = Memory.release(result);
            result = queryResultNext;
        }
        return result;
    }

    static processCoinSilver(zombie, target) {
        let queryResultNext = 0, boardAlt = 0, queryResultAlt = 0, boardAux = 0, queryResultAux = 0, boardExtra = 0, rtClass = 0, queryResultExtra = 0, queryResultFifth = 0, boardFifth = 0;
        let queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0;
        let queryResultSlot16 = 0, boardSixth = 0, queryResultSlot17 = 0, computedMetricAux = 0, computedMetricExtra = 0, boardSeventh = 0, queryResultSlot18 = 0, boardEighth = 0, queryResultSlot19 = 0, computedMetricAlt = 0;
        let computedMetricFifth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, skipSectionStep10 = false, shouldJumpStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, skipSectionStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, skipSectionStep18 = false, shouldJumpStep19 = false, shouldJumpStep20 = false, skipSectionStep21 = false, shouldJumpStep22 = false, shouldJumpStep23 = false, shouldJumpStep24 = false, shouldJumpStep25 = false, shouldJumpStep26 = false, shouldJumpStep27 = false, enterBranchStep28 = false, enterBranchStep29 = false, enterBranchStep30 = false, enterBranchStep31 = false, enterBranchStep32 = false, enterBranchStep33 = false, enterBranchStep34 = false, enterBranchStep35 = false, skipSectionStep36 = false, shouldJumpStep37 = false, shouldJumpStep38 = false, shouldJumpStep39 = false, shouldJumpStep40 = false, shouldJumpStep41 = false, enterBranchStep42 = false, enterBranchStep43 = false, enterBranchStep44 = false, enterBranchStep45 = false, enterBranchStep46 = false, enterBranchStep47 = false, enterBranchStep48 = false, enterBranchStep49 = false, enterBranchStep50 = false, enterBranchStep51 = false, enterBranchStep52 = false, enterBranchStep53 = false, enterBranchStep54 = false, shouldJumpStep55 = false, shouldJumpStep56 = false, shouldJumpStep57 = false, shouldJumpStep58 = false, shouldJumpStep59 = false, shouldJumpStep60 = false, shouldJumpStep61 = false, shouldJumpStep62 = false, shouldJumpStep63 = false, shouldJumpStep64 = false, shouldJumpStep65 = false, shouldJumpStep66 = false, shouldJumpStep67 = false, shouldJumpStep68 = false, shouldJumpStep69 = false, shouldJumpStep70 = false, shouldJumpStep71 = false, shouldJumpStep72 = false, shouldJumpStep73 = false, shouldJumpStep74 = false, shouldJumpStep75 = false, shouldJumpStep76 = false, shouldJumpStep77 = false, shouldJumpStep78 = false, shouldJumpStep79 = false, enterBranchStep80 = false, enterBranchStep81 = false, enterBranchStep82 = false, enterBranchStep83 = false, enterBranchStep84 = false, enterBranchStep85 = false, enterBranchStep86 = false, enterBranchStep87 = false, enterBranchStep88 = false, enterBranchStep89 = false, enterBranchStep90 = false, enterBranchStep91 = false, enterBranchStep92 = false, enterBranchStep93 = false, enterBranchStep94 = false, enterBranchStep95 = false, enterBranchStep96 = false, enterBranchStep97 = false, enterBranchStep98 = false, enterBranchStep99 = false, shouldJumpStep100 = false, shouldJumpStep101 = false, shouldJumpStep102 = false, shouldJumpStep103 = false, shouldJumpStep104 = false, shouldJumpStep105 = false, shouldJumpStep106 = false, shouldJumpStep107 = false, shouldJumpStep108 = false, shouldJumpStep109 = false, shouldJumpStep110 = false, shouldJumpStep111 = false, shouldJumpStep112 = false, shouldJumpStep113 = false;
        let computedMetric = 0, board = 0, queryResult = 0, boardNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, typeDirectory = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, entityWeakRefExtra = 0, localDataEighth = 0, targetX = 0, localDataNinth = 0, computedMetricNext = 0, localDataTenth = 0;
        workItem = zombie - 1;
        workItemNext = target;
        typeDirectory = 0;
        workItemAlt = zombie;
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        shouldJumpStep9 = false;
        shouldJumpStep13 = false;
        shouldJumpStep17 = false;
        shouldJumpStep20 = false;
        shouldJumpStep25 = false;
        enterBranchStep28 = false;
        enterBranchStep42 = false;
        enterBranchStep43 = false;
        shouldJumpStep58 = false;
        enterBranchStep80 = false;
        enterBranchStep81 = false;
        shouldJumpStep113 = false;
        while (true) {
            shouldJumpStep112 = false;
            while (enterBranchStep81 || true) {
                enterBranchStep82 = Boolean(enterBranchStep81);
                shouldJumpStep111 = false;
                while (enterBranchStep82 || (enterBranchStep80 || true)) {
                    enterBranchStep83 = Boolean(enterBranchStep82);
                    shouldJumpStep100 = false;
                    if (!enterBranchStep83) {
                        if (enterBranchStep80) {
                            shouldJumpStep100 = true;
                        }
                        if (!shouldJumpStep100) {
                            shouldJumpStep57 = false;
                        }
                    }
                    if (shouldJumpStep100) {
                        shouldJumpStep111 = true;
                        break;
                    }
                    shouldJumpStep110 = false;
                    while (enterBranchStep83 || (enterBranchStep43 || true)) {
                        enterBranchStep84 = Boolean(enterBranchStep83);
                        if (!enterBranchStep84) {
                            enterBranchStep44 = Boolean(enterBranchStep43);
                            shouldJumpStep56 = false;
                        }
                        shouldJumpStep109 = false;
                        while (enterBranchStep84 || (enterBranchStep44 || (enterBranchStep42 || true))) {
                            enterBranchStep85 = Boolean(enterBranchStep84);
                            if (!enterBranchStep85) {
                                enterBranchStep45 = Boolean(enterBranchStep44);
                                shouldJumpStep55 = false;
                                if (!enterBranchStep45) {
                                    if (enterBranchStep42) {
                                        shouldJumpStep55 = true;
                                    }
                                }
                                if (shouldJumpStep55) {
                                    shouldJumpStep56 = true;
                                    break;
                                }
                            }
                            enterBranchStep86 = false;
                            enterBranchStep87 = false;
                            enterBranchStep88 = false;
                            enterBranchStep89 = false;
                            shouldJumpStep108 = false;
                            while (true) {
                                shouldJumpStep107 = false;
                                while (enterBranchStep89 || true) {
                                    enterBranchStep90 = Boolean(enterBranchStep89);
                                    shouldJumpStep106 = false;
                                    while (enterBranchStep90 || (enterBranchStep88 || true)) {
                                        enterBranchStep91 = Boolean(enterBranchStep90);
                                        shouldJumpStep101 = false;
                                        if (!enterBranchStep91) {
                                            if (enterBranchStep88) {
                                                shouldJumpStep101 = true;
                                            }
                                        }
                                        if (shouldJumpStep101) {
                                            shouldJumpStep106 = true;
                                            break;
                                        }
                                        shouldJumpStep105 = false;
                                        while (enterBranchStep91 || (enterBranchStep87 || true)) {
                                            enterBranchStep92 = Boolean(enterBranchStep91);
                                            shouldJumpStep102 = false;
                                            if (!enterBranchStep92) {
                                                if (enterBranchStep87) {
                                                    shouldJumpStep102 = true;
                                                }
                                            }
                                            if (shouldJumpStep102) {
                                                shouldJumpStep105 = true;
                                                break;
                                            }
                                            shouldJumpStep104 = false;
                                            if (enterBranchStep92 || (enterBranchStep86 || (enterBranchStep85 || (enterBranchStep45 || (enterBranchStep28 || (workItem <= 13)))))) {
                                                enterBranchStep93 = Boolean(enterBranchStep92);
                                                shouldJumpStep103 = false;
                                                if (!enterBranchStep93) {
                                                    if (enterBranchStep86) {
                                                        shouldJumpStep103 = true;
                                                    }
                                                    if (!shouldJumpStep103) {
                                                        if (enterBranchStep85) {
                                                            shouldJumpStep103 = true;
                                                        }
                                                        if (!shouldJumpStep103) {
                                                            enterBranchStep46 = Boolean(enterBranchStep45);
                                                            if (!enterBranchStep46) {
                                                                enterBranchStep29 = Boolean(enterBranchStep28);
                                                                if (!enterBranchStep29) {
                                                                    computedMetric = Memory.readInt32(PlantShadowPeashooter.staticDescriptorPrimary + (workItem << 2)) + PlantShadowPeashooter.staticDescriptorPrimary;
                                                                    shouldJumpFirst = false;
                                                                    shouldJumpFifth = false;
                                                                    shouldJumpEighth = false;
                                                                    shouldJumpStep12 = false;
                                                                    shouldJumpStep16 = false;
                                                                    shouldJumpStep19 = false;
                                                                    shouldJumpStep24 = false;
                                                                    if (!((computedMetric == 0) || (computedMetric == 1))) {
                                                                        if (computedMetric == 2) {
                                                                            shouldJumpStep19 = true;
                                                                        }
                                                                        shouldJumpStep23 = false;
                                                                        if (!shouldJumpStep19) {
                                                                            if ((computedMetric == 3) || (computedMetric == 4) || (computedMetric == 5) || (computedMetric == 6)) return typeDirectory;
                                                                            if (computedMetric == 7) {
                                                                                shouldJumpEighth = true;
                                                                            }
                                                                            shouldJumpStep11 = false;
                                                                            shouldJumpStep15 = false;
                                                                            shouldJumpStep22 = false;
                                                                            if (!shouldJumpEighth) {
                                                                                if ((computedMetric == 8) || (computedMetric == 9)) {
                                                                                    shouldJumpStep22 = true;
                                                                                }
                                                                                if (!shouldJumpStep22) {
                                                                                    if (computedMetric == 10) {
                                                                                        shouldJumpStep15 = true;
                                                                                    }
                                                                                    if (!shouldJumpStep15) {
                                                                                        if (computedMetric == 11) {
                                                                                            shouldJumpStep11 = true;
                                                                                        }
                                                                                        if (!shouldJumpStep11) {
                                                                                            if (computedMetric == 12) {
                                                                                                shouldJumpFirst = true;
                                                                                            }
                                                                                            shouldJumpFourth = false;
                                                                                            if (!shouldJumpFirst) {
                                                                                                if (computedMetric == 13) {
                                                                                                    shouldJumpFourth = true;
                                                                                                }
                                                                                                if (!shouldJumpFourth) {
                                                                                                    return typeDirectory;
                                                                                                }
                                                                                            }
                                                                                            if (shouldJumpFourth) {
                                                                                                shouldJumpFifth = true;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (shouldJumpStep22) {
                                                                                shouldJumpStep23 = true;
                                                                            }
                                                                            if (!shouldJumpStep23) {
                                                                                if (shouldJumpStep15) {
                                                                                    shouldJumpStep16 = true;
                                                                                }
                                                                                if (!shouldJumpStep16) {
                                                                                    if (shouldJumpStep11) {
                                                                                        shouldJumpStep12 = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        if (shouldJumpStep23) {
                                                                            shouldJumpStep24 = true;
                                                                        }
                                                                    }
                                                                    if (shouldJumpStep24) {
                                                                        shouldJumpStep25 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (shouldJumpStep103) {
                                                    shouldJumpStep104 = true;
                                                }
                                                if (!shouldJumpStep104) {
                                                    if (enterBranchStep93 || (enterBranchStep46 || (enterBranchStep29 || (!shouldJumpStep25)))) {
                                                        enterBranchStep94 = Boolean(enterBranchStep93);
                                                        if (!enterBranchStep94) {
                                                            enterBranchStep47 = Boolean(enterBranchStep46);
                                                            if (!enterBranchStep47) {
                                                                enterBranchStep30 = Boolean(enterBranchStep29);
                                                                if (!enterBranchStep30) {
                                                                    if (shouldJumpStep19) {
                                                                        shouldJumpStep20 = true;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                        if (enterBranchStep94 || (enterBranchStep47 || (enterBranchStep30 || (!shouldJumpStep20)))) {
                                                            enterBranchStep95 = Boolean(enterBranchStep94);
                                                            if (!enterBranchStep95) {
                                                                enterBranchStep48 = Boolean(enterBranchStep47);
                                                                if (!enterBranchStep48) {
                                                                    enterBranchStep31 = Boolean(enterBranchStep30);
                                                                    if (!enterBranchStep31) {
                                                                        if (shouldJumpStep16) {
                                                                            shouldJumpStep17 = true;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                            if (enterBranchStep95 || (enterBranchStep48 || (enterBranchStep31 || (!shouldJumpStep17)))) {
                                                                enterBranchStep96 = Boolean(enterBranchStep95);
                                                                if (!enterBranchStep96) {
                                                                    enterBranchStep49 = Boolean(enterBranchStep48);
                                                                    if (!enterBranchStep49) {
                                                                        enterBranchStep32 = Boolean(enterBranchStep31);
                                                                        if (!enterBranchStep32) {
                                                                            if (shouldJumpStep12) {
                                                                                shouldJumpStep13 = true;
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                                if (enterBranchStep96 || (enterBranchStep49 || (enterBranchStep32 || (!shouldJumpStep13)))) {
                                                                    enterBranchStep97 = Boolean(enterBranchStep96);
                                                                    if (!enterBranchStep97) {
                                                                        enterBranchStep50 = Boolean(enterBranchStep49);
                                                                        if (!enterBranchStep50) {
                                                                            enterBranchStep33 = Boolean(enterBranchStep32);
                                                                            if (!enterBranchStep33) {
                                                                                if (shouldJumpEighth) {
                                                                                    shouldJumpStep9 = true;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                    if (enterBranchStep97 || (enterBranchStep50 || (enterBranchStep33 || (!shouldJumpStep9)))) {
                                                                        enterBranchStep98 = Boolean(enterBranchStep97);
                                                                        if (!enterBranchStep98) {
                                                                            enterBranchStep51 = Boolean(enterBranchStep50);
                                                                            if (!enterBranchStep51) {
                                                                                enterBranchStep34 = Boolean(enterBranchStep33);
                                                                                if (!enterBranchStep34) {
                                                                                    if (shouldJumpFifth) {
                                                                                        shouldJumpSixth = true;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                        if (enterBranchStep98 || (enterBranchStep51 || (enterBranchStep34 || (!shouldJumpSixth)))) {
                                                                            enterBranchStep99 = Boolean(enterBranchStep98);
                                                                            if (!enterBranchStep99) {
                                                                                enterBranchStep52 = Boolean(enterBranchStep51);
                                                                                if (!enterBranchStep52) {
                                                                                    enterBranchStep35 = Boolean(enterBranchStep34);
                                                                                    if (!enterBranchStep35) {
                                                                                        if (shouldJumpFirst) {
                                                                                            shouldJumpSecond = true;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                            if (enterBranchStep99 || (enterBranchStep52 || (enterBranchStep35 || (!shouldJumpSecond)))) {
                                                                                if (!enterBranchStep99) {
                                                                                    enterBranchStep53 = Boolean(enterBranchStep52);
                                                                                    if (!enterBranchStep53) {
                                                                                        skipSectionStep36 = Boolean(enterBranchStep35);
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            targetX = 0;
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            computedMetricNext = 0;
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            localDataTenth = 0;
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            stepGuard: {
                                                                                                if ((workItemAlt) != 2) {
                                                                                                    if ((workItemAlt) != 1) break stepGuard;
                                                                                                    StringUtils.assign(targetX, "coin_silver", 11);
                                                                                                } else {
                                                                                                    StringUtils.assign(targetX, "coin_gold", 9);
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            board = Board.getCurrent();
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            queryResultNext = Board.snapEntityToCellCenter(board, targetX, target);
                                                                                        }
                                                                                    }
                                                                                    if (!enterBranchStep53) {
                                                                                        if (!skipSectionStep36) {
                                                                                            typeDirectory = queryResultNext;
                                                                                        }
                                                                                    }
                                                                                }
                                                                                enterBranchStep89 = false;
                                                                                enterBranchStep88 = false;
                                                                                enterBranchStep87 = false;
                                                                                enterBranchStep86 = false;
                                                                                enterBranchStep81 = false;
                                                                                enterBranchStep80 = false;
                                                                                if (enterBranchStep53 || (!skipSectionStep36)) {
                                                                                    enterBranchStep54 = Boolean(enterBranchStep53);
                                                                                    if (enterBranchStep54 || ((targetX & 1) != 0)) {
                                                                                        if (!enterBranchStep54) {
                                                                                            result = localDataTenth;
                                                                                        }
                                                                                        enterBranchStep43 = false;
                                                                                        enterBranchStep42 = false;
                                                                                        Memory.release(result);
                                                                                    }
                                                                                }
                                                                                skipSectionStep36 = false;
                                                                                enterBranchStep28 = false;
                                                                                if (typeDirectory != 0) {
                                                                                    if (typeDirectory.positionY >= 490.0) {
                                                                                        targetX = typeDirectory.positionX;
                                                                                        computedMetricNext = typeDirectory.positionZ;
                                                                                        typeDirectory.onPlantDamaged(targetX);
                                                                                        if ((Memory.readInt32(typeDirectory, 360)) == 1) {
                                                                                            Memory.writeFloat64(localDataAlt, 0.0);
                                                                                            localDataExtra = 0;
                                                                                            Memory.writeFloat64(localDataNext, 0.0);
                                                                                            BowlingBulbProjectile.processBowlingBulbProjectileStep(typeDirectory, localDataAlt, localDataNext, localDataEighth);
                                                                                            Engine.executeHelperVariant93(typeDirectory, localDataAlt, localDataNext, localDataEighth);
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (shouldJumpStep104) {
                                                shouldJumpStep105 = true;
                                                break;
                                            }
                                            if (!shouldJumpStep25) {
                                                skipSectionStep21 = Boolean(shouldJumpStep20);
                                                if (!skipSectionStep21) {
                                                    skipSectionStep18 = Boolean(shouldJumpStep17);
                                                }
                                                if (!skipSectionStep21) {
                                                    if (!skipSectionStep18) {
                                                        skipSectionStep14 = Boolean(shouldJumpStep13);
                                                    }
                                                }
                                                if (!skipSectionStep21) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep14) {
                                                            skipSectionStep10 = Boolean(shouldJumpStep9);
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep21) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep14) {
                                                            if (!skipSectionStep10) {
                                                                skipSectionSeventh = Boolean(shouldJumpSixth);
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep21) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep14) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionSeventh) {
                                                                    skipSectionThird = Boolean(shouldJumpSecond);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                if (!skipSectionStep21) {
                                                    if (!skipSectionStep18) {
                                                        if (!skipSectionStep14) {
                                                            if (!skipSectionStep10) {
                                                                if (!skipSectionSeventh) {
                                                                    if (!skipSectionThird) {
                                                                        return typeDirectory;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    boardAlt = Board.getCurrent();
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    targetX = 0;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    computedMetricNext = 0;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    localDataTenth = 0;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    targetX = (((workItemAlt) == 9) ? 13 : 7) << 1;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    Memory.copy((targetX | 1), (((workItemAlt) == 9) ? "present_shiny" : "present"), (((workItemAlt) == 9) ? 13 : 7));
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    Memory.writeUint8((targetX | 1) + (((workItemAlt) == 9) ? 13 : 7), 0);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    queryResultAlt = Board.snapEntityToCellCenter(boardAlt, targetX, target);
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            if (!skipSectionStep21) {
                                                if (!skipSectionStep18) {
                                                    if (!skipSectionStep14) {
                                                        if (!skipSectionStep10) {
                                                            if (!skipSectionSeventh) {
                                                                if (!skipSectionThird) {
                                                                    typeDirectory = queryResultAlt;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            shouldJumpStep64 = false;
                                            if (!skipSectionStep21) {
                                                shouldJumpStep63 = false;
                                                if (!skipSectionStep18) {
                                                    shouldJumpStep62 = false;
                                                    if (!skipSectionStep14) {
                                                        shouldJumpStep61 = false;
                                                        if (!skipSectionStep10) {
                                                            shouldJumpStep60 = false;
                                                            if (!skipSectionSeventh) {
                                                                shouldJumpStep59 = false;
                                                                if (!skipSectionThird) {
                                                                    shouldJumpStep59 = true;
                                                                }
                                                                if (shouldJumpStep59) {
                                                                    shouldJumpStep60 = true;
                                                                }
                                                            }
                                                            if (shouldJumpStep60) {
                                                                shouldJumpStep61 = true;
                                                            }
                                                        }
                                                        if (shouldJumpStep61) {
                                                            shouldJumpStep62 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep62) {
                                                        shouldJumpStep63 = true;
                                                    }
                                                }
                                                if (shouldJumpStep63) {
                                                    shouldJumpStep64 = true;
                                                }
                                            }
                                            if (shouldJumpStep64) {
                                                enterBranchStep86 = true;
                                                continue;
                                            }
                                            break;
                                        }
                                        if (shouldJumpStep105) {
                                            shouldJumpStep106 = true;
                                            break;
                                        }
                                        skipSectionStep21 = false;
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            targetX = 0;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            computedMetricNext = 0;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            localDataTenth = 0;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            StringUtils.assign(targetX, "gem_diamond", 11);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            boardAux = Board.getCurrent();
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            queryResultAux = Board.snapEntityToCellCenter(boardAux, targetX, target);
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (!skipSectionStep18) {
                                            if (!skipSectionStep14) {
                                                if (!skipSectionStep10) {
                                                    if (!skipSectionSeventh) {
                                                        if (!skipSectionThird) {
                                                            typeDirectory = queryResultAux;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        shouldJumpStep69 = false;
                                        if (!skipSectionStep18) {
                                            shouldJumpStep68 = false;
                                            if (!skipSectionStep14) {
                                                shouldJumpStep67 = false;
                                                if (!skipSectionStep10) {
                                                    shouldJumpStep66 = false;
                                                    if (!skipSectionSeventh) {
                                                        shouldJumpStep65 = false;
                                                        if (!skipSectionThird) {
                                                            shouldJumpStep65 = true;
                                                        }
                                                        if (shouldJumpStep65) {
                                                            shouldJumpStep66 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep66) {
                                                        shouldJumpStep67 = true;
                                                    }
                                                }
                                                if (shouldJumpStep67) {
                                                    shouldJumpStep68 = true;
                                                }
                                            }
                                            if (shouldJumpStep68) {
                                                shouldJumpStep69 = true;
                                            }
                                        }
                                        if (shouldJumpStep69) {
                                            enterBranchStep87 = true;
                                            continue;
                                        }
                                        break;
                                    }
                                    if (shouldJumpStep106) {
                                        shouldJumpStep107 = true;
                                        break;
                                    }
                                    skipSectionStep18 = false;
                                    if (!skipSectionStep14) {
                                        if (!skipSectionStep10) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    boardExtra = Board.getCurrent();
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep14) {
                                        if (!skipSectionStep10) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    rtClass = LawnMowerModule.getStaticClass();
                                                }
                                            }
                                        }
                                    }
                                    if (!skipSectionStep14) {
                                        if (!skipSectionStep10) {
                                            if (!skipSectionSeventh) {
                                                if (!skipSectionThird) {
                                                    queryResultExtra = Engine.executeHelperVariant334(Memory.readInt64(boardExtra, 992), rtClass);
                                                }
                                            }
                                        }
                                    }
                                    shouldJumpStep75 = false;
                                    if (!skipSectionStep14) {
                                        shouldJumpStep74 = false;
                                        if (!skipSectionStep10) {
                                            shouldJumpStep73 = false;
                                            if (!skipSectionSeventh) {
                                                shouldJumpStep72 = false;
                                                if (!skipSectionThird) {
                                                    shouldJumpStep71 = false;
                                                    if (queryResultExtra != 0) {
                                                        queryResult = BowlingBulbProjectile.processBowlingBulbProjectileStepFourth();
                                                        shouldJumpStep70 = false;
                                                        if ((queryResult & 1) != 0) {
                                                            boardNext = Board.getCurrent();
                                                            queryResultFifth = Board.snapEntityToCellCenter(boardNext, "lawn_mower", target);
                                                            typeDirectory = queryResultFifth;
                                                            shouldJumpStep70 = true;
                                                        }
                                                        if (shouldJumpStep70) {
                                                            shouldJumpStep71 = true;
                                                        }
                                                    }
                                                    if (shouldJumpStep71) {
                                                        shouldJumpStep72 = true;
                                                    }
                                                }
                                                if (shouldJumpStep72) {
                                                    shouldJumpStep73 = true;
                                                }
                                            }
                                            if (shouldJumpStep73) {
                                                shouldJumpStep74 = true;
                                            }
                                        }
                                        if (shouldJumpStep74) {
                                            shouldJumpStep75 = true;
                                        }
                                    }
                                    if (shouldJumpStep75) {
                                        enterBranchStep88 = true;
                                        continue;
                                    }
                                    break;
                                }
                                if (shouldJumpStep107) {
                                    shouldJumpStep108 = true;
                                    break;
                                }
                                if (!skipSectionStep14) {
                                    if (!skipSectionStep10) {
                                        if (!skipSectionSeventh) {
                                            if (!skipSectionThird) {
                                                typeDirectory = 0;
                                            }
                                        }
                                    }
                                }
                                if (!skipSectionStep14) {
                                    if (!skipSectionStep10) {
                                        if (!skipSectionSeventh) {
                                            if (!skipSectionThird) {
                                                return typeDirectory;
                                            }
                                        }
                                    }
                                }
                                skipSectionStep14 = false;
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionThird) {
                                            boardFifth = Board.getCurrent();
                                        }
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionThird) {
                                            targetX = 12;
                                        }
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionThird) {
                                            localDataNinth = StringUtils.packAscii("spro");
                                        }
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionThird) {
                                            queryResultSixth = Board.snapEntityToCellCenter(boardFifth, targetX, target);
                                        }
                                    }
                                }
                                if (!skipSectionStep10) {
                                    if (!skipSectionSeventh) {
                                        if (!skipSectionThird) {
                                            typeDirectory = queryResultSixth;
                                        }
                                    }
                                }
                                shouldJumpStep78 = false;
                                if (!skipSectionStep10) {
                                    shouldJumpStep77 = false;
                                    if (!skipSectionSeventh) {
                                        shouldJumpStep76 = false;
                                        if (!skipSectionThird) {
                                            shouldJumpStep76 = true;
                                        }
                                        if (shouldJumpStep76) {
                                            shouldJumpStep77 = true;
                                        }
                                    }
                                    if (shouldJumpStep77) {
                                        shouldJumpStep78 = true;
                                    }
                                }
                                if (shouldJumpStep78) {
                                    enterBranchStep89 = true;
                                    continue;
                                }
                                break;
                            }
                            if (shouldJumpStep108) {
                                shouldJumpStep109 = true;
                                break;
                            }
                            skipSectionStep10 = false;
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    targetX = 0;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    computedMetricNext = 0;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataTenth = 0;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataEighth = 22;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultSeventh = Board.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultSeventh & 1) != 0) {
                                        typeDirectory = Memory.readInt64(PlantShadowPeashooter.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 38;
                                        localDataSixth = StringUtils.packAscii("ger");
                                        Memory.writeBlock128(localData, Memory.readBlock128("powerupwizardfinger"));
                                        queryResultEighth = BowlingBulbProjectile.processBowlingBulbProjectileStepSecondary((typeDirectory + 8), "powerupwizardfinger");
                                        workItemAlt = queryResultEighth;
                                        if ((typeDirectory + 16) != workItemAlt) {
                                            WeakRef.initEmpty(entityWeakRefExtra);
                                            WeakRef.copyAssign(entityWeakRefExtra, (workItemAlt + 56));
                                        } else {
                                            WeakRef.initEmpty(entityWeakRefExtra);
                                        }
                                        typeDirectory = WeakRef.resolve(entityWeakRefExtra);
                                        WeakRef.clear(entityWeakRefExtra);
                                        typeDirectory = Memory.readUint8(typeDirectory, 185);
                                        if ((typeDirectory) != 0) {
                                            localDataAlt = 0;
                                            localDataExtra = 0;
                                            localDataAlt = 38;
                                            localDataFifth = 0;
                                            Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
                                            localDataSixth = StringUtils.packAscii("ger");
                                            workItem = computedMetricNext;
                                            if (workItem < localDataTenth) {
                                                Memory.writeInt64(workItem, 16, localDataFifth);
                                                Memory.writeBlock128(workItem, Memory.readBlock128(localDataAlt));
                                                localDataAlt = 0;
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                computedMetricNext = computedMetricNext + 24;
                                            } else {
                                                ReflectionBuilder.registerField(targetX, localDataAlt);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataEighth = 24;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultNinth = Board.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultNinth & 1) != 0) {
                                        typeDirectory = Memory.readInt64(PlantShadowPeashooter.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 36;
                                        localDataSixth = 25961;
                                        Memory.writeBlock128(localData, Memory.readBlock128("poweruppinchzombie"));
                                        computedMetricAlt = "poweruppinchzombie";
                                        queryResultTenth = BowlingBulbProjectile.processBowlingBulbProjectileStepSecondary((typeDirectory + 8), computedMetricAlt);
                                        workItemAlt = queryResultTenth;
                                        if ((typeDirectory + 16) != workItemAlt) {
                                            WeakRef.initEmpty(entityWeakRefAux);
                                            WeakRef.copyAssign(entityWeakRefAux, (workItemAlt + 56));
                                        } else {
                                            WeakRef.initEmpty(entityWeakRefAux);
                                        }
                                        typeDirectory = WeakRef.resolve(entityWeakRefAux);
                                        WeakRef.clear(entityWeakRefAux);
                                        typeDirectory = Memory.readUint8(typeDirectory, 185);
                                        if ((typeDirectory) != 0) {
                                            localDataAlt = 0;
                                            localDataExtra = 0;
                                            localDataAlt = 36;
                                            localDataFifth = 0;
                                            localDataSixth = 25961;
                                            Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
                                            localDataSeventh = 0;
                                            workItem = computedMetricNext;
                                            if (workItem < localDataTenth) {
                                                Memory.writeInt64(workItem, 16, localDataFifth);
                                                Memory.writeBlock128(workItem, Memory.readBlock128(localDataAlt));
                                                localDataAlt = 0;
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                computedMetricNext = computedMetricNext + 24;
                                            } else {
                                                ReflectionBuilder.registerField(targetX, localDataAlt);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataEighth = 23;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultSlot11 = Board.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultSlot11 & 1) != 0) {
                                        typeDirectory = Memory.readInt64(PlantShadowPeashooter.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 36;
                                        localDataSixth = 25961;
                                        Memory.writeBlock128(localData, Memory.readBlock128("powerupflickzombie"));
                                        computedMetricAlt = "powerupflickzombie";
                                        queryResultSlot12 = BowlingBulbProjectile.processBowlingBulbProjectileStepSecondary((typeDirectory + 8), computedMetricAlt);
                                        workItemAlt = queryResultSlot12;
                                        if ((typeDirectory + 16) != workItemAlt) {
                                            WeakRef.initEmpty(entityWeakRefAlt);
                                            WeakRef.copyAssign(entityWeakRefAlt, (workItemAlt + 56));
                                        } else {
                                            WeakRef.initEmpty(entityWeakRefAlt);
                                        }
                                        typeDirectory = WeakRef.resolve(entityWeakRefAlt);
                                        WeakRef.clear(entityWeakRefAlt);
                                        typeDirectory = Memory.readUint8(typeDirectory, 185);
                                        if ((typeDirectory) != 0) {
                                            localDataAlt = 0;
                                            localDataExtra = 0;
                                            localDataAlt = 36;
                                            localDataFifth = 0;
                                            localDataSixth = 25961;
                                            Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
                                            localDataSeventh = 0;
                                            workItem = computedMetricNext;
                                            if (workItem < localDataTenth) {
                                                Memory.writeInt64(workItem, 16, localDataFifth);
                                                Memory.writeBlock128(workItem, Memory.readBlock128(localDataAlt));
                                                localDataAlt = 0;
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                computedMetricNext = computedMetricNext + 24;
                                            } else {
                                                ReflectionBuilder.registerField(targetX, localDataAlt);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataEighth = 30;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultSlot13 = Board.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultSlot13 & 1) != 0) {
                                        typeDirectory = Memory.readInt64(PlantShadowPeashooter.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataFifth = 0;
                                        localDataAlt = 38;
                                        localDataSixth = StringUtils.packAscii("wer");
                                        Memory.writeBlock128(localData, Memory.readBlock128("powerupflamethrower"));
                                        computedMetricAlt = "powerupflamethrower";
                                        queryResultSlot14 = BowlingBulbProjectile.processBowlingBulbProjectileStepSecondary((typeDirectory + 8), computedMetricAlt);
                                        workItemAlt = queryResultSlot14;
                                        if ((typeDirectory + 16) != workItemAlt) {
                                            WeakRef.initEmpty(entityWeakRefNext);
                                            WeakRef.copyAssign(entityWeakRefNext, (workItemAlt + 56));
                                        } else {
                                            WeakRef.initEmpty(entityWeakRefNext);
                                        }
                                        typeDirectory = WeakRef.resolve(entityWeakRefNext);
                                        WeakRef.clear(entityWeakRefNext);
                                        typeDirectory = Memory.readUint8(typeDirectory, 185);
                                        if ((typeDirectory) != 0) {
                                            localDataAlt = 0;
                                            localDataExtra = 0;
                                            localDataAlt = 38;
                                            localDataFifth = 0;
                                            Memory.writeBlock128(localDataAux, Memory.readBlock128(localData));
                                            localDataSixth = StringUtils.packAscii("wer");
                                            workItem = computedMetricNext;
                                            if (workItem < localDataTenth) {
                                                Memory.writeInt64(workItem, 16, localDataFifth);
                                                Memory.writeBlock128(workItem, Memory.readBlock128(localDataAlt));
                                                localDataAlt = 0;
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                computedMetricNext = computedMetricNext + 24;
                                            } else {
                                                ReflectionBuilder.registerField(targetX, localDataAlt);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    localDataEighth = 34;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultSlot15 = Board.getLevelModuleManager(localDataEighth);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    if ((queryResultSlot15 & 1) != 0) {
                                        typeDirectory = Memory.readInt64(PlantShadowPeashooter.staticDescriptorSecondary);
                                        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPowerupTypeDirectory();
                                        localDataAlt = 0;
                                        localDataExtra = 0;
                                        localDataAlt = 30;
                                        localDataFifth = 0;
                                        queryResultSlot16 = BowlingBulbProjectile.processBowlingBulbProjectileStepSecondary((typeDirectory + 8), localDataAlt);
                                        workItemAlt = queryResultSlot16;
                                        if ((typeDirectory + 16) != workItemAlt) {
                                            WeakRef.initEmpty(entityWeakRef);
                                            WeakRef.copyAssign(entityWeakRef, (workItemAlt + 56));
                                        } else {
                                            WeakRef.initEmpty(entityWeakRef);
                                        }
                                        typeDirectory = WeakRef.resolve(entityWeakRef);
                                        WeakRef.clear(entityWeakRef);
                                        typeDirectory = Memory.readUint8(typeDirectory, 185);
                                        if ((typeDirectory) != 0) {
                                            localDataAlt = 0;
                                            localDataExtra = 0;
                                            localDataAlt = 30;
                                            localDataFifth = 0;
                                            workItem = computedMetricNext;
                                            if (workItem < localDataTenth) {
                                                Memory.writeInt64(workItem, 16, localDataFifth);
                                                Memory.writeBlock128(workItem, Memory.readBlock128(localDataAlt));
                                                localDataAlt = 0;
                                                localDataExtra = 0;
                                                localDataFifth = 0;
                                                computedMetricNext = computedMetricNext + 24;
                                            } else {
                                                ReflectionBuilder.registerField(targetX, localDataAlt);
                                            }
                                        }
                                    }
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    boardSixth = Board.getCurrent();
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    queryResultSlot17 = Engine.executeHelperVariant708();
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    computedMetricAux = queryResultSlot17 - ((queryResultSlot17 / (((computedMetricNext - targetX) >> 3) * 12297829382473034411)) * (((computedMetricNext - targetX) >> 3) * 12297829382473034411));
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    computedMetricExtra = Board.snapEntityToCellCenter(boardSixth, (targetX + (computedMetricAux * 24)), target);
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    workItemNext = targetX;
                                }
                            }
                            if (!skipSectionSeventh) {
                                if (!skipSectionThird) {
                                    typeDirectory = computedMetricExtra;
                                }
                            }
                            shouldJumpStep27 = false;
                            if (!skipSectionSeventh) {
                                shouldJumpStep26 = false;
                                if (!skipSectionThird) {
                                    if (workItemNext == 0) {
                                        shouldJumpStep26 = true;
                                    }
                                }
                                if (shouldJumpStep26) {
                                    shouldJumpStep27 = true;
                                }
                            }
                            if (shouldJumpStep27) {
                                enterBranchStep28 = true;
                                continue;
                            }
                            break;
                        }
                        if (shouldJumpStep109) {
                            shouldJumpStep110 = true;
                            break;
                        }
                        if (shouldJumpStep56) {
                            shouldJumpStep57 = true;
                            break;
                        }
                        if (!skipSectionSeventh) {
                            if (!skipSectionThird) {
                                workItem = computedMetricNext;
                            }
                        }
                        shouldJumpStep39 = false;
                        if (!skipSectionSeventh) {
                            shouldJumpStep38 = false;
                            if (!skipSectionThird) {
                                shouldJumpStep37 = false;
                                if (workItem != workItemNext) {
                                    workItemAlt = workItem;
                                    do {
                                        workItemAlt = workItemAlt - 24;
                                        if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                                            Memory.release(Memory.readInt64(workItem - 8));
                                        }
                                        workItem = workItemAlt;
                                    } while (workItemNext != workItem);
                                    computedMetricNext = workItemNext;
                                    result = targetX;
                                    shouldJumpStep37 = true;
                                }
                                if (shouldJumpStep37) {
                                    shouldJumpStep38 = true;
                                }
                            }
                            if (shouldJumpStep38) {
                                shouldJumpStep39 = true;
                            }
                        }
                        if (shouldJumpStep39) {
                            enterBranchStep42 = true;
                            continue;
                        }
                        break;
                    }
                    if (shouldJumpStep110) {
                        shouldJumpStep111 = true;
                        break;
                    }
                    if (shouldJumpStep57) {
                        shouldJumpStep58 = true;
                        break;
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            computedMetricNext = workItemNext;
                        }
                    }
                    if (!skipSectionSeventh) {
                        if (!skipSectionThird) {
                            result = workItemNext;
                        }
                    }
                    shouldJumpStep41 = false;
                    if (!skipSectionSeventh) {
                        shouldJumpStep40 = false;
                        if (!skipSectionThird) {
                            shouldJumpStep40 = true;
                        }
                        if (shouldJumpStep40) {
                            shouldJumpStep41 = true;
                        }
                    }
                    if (shouldJumpStep41) {
                        enterBranchStep43 = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep111) {
                    shouldJumpStep112 = true;
                    break;
                }
                skipSectionSeventh = false;
                if (!skipSectionThird) {
                    boardSeventh = Board.getCurrent();
                }
                if (!skipSectionThird) {
                    computedMetricFifth = "sun_small";
                }
                if (!skipSectionThird) {
                    queryResultSlot18 = Board.snapEntityToCellCenter(boardSeventh, computedMetricFifth, target);
                }
                if (!skipSectionThird) {
                    typeDirectory = queryResultSlot18;
                }
                shouldJumpStep79 = false;
                if (!skipSectionThird) {
                    shouldJumpStep79 = true;
                }
                if (shouldJumpStep79) {
                    enterBranchStep80 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep112) {
                shouldJumpStep113 = true;
                break;
            }
            skipSectionThird = false;
            boardEighth = Board.getCurrent();
            targetX = 0;
            computedMetricNext = 0;
            localDataTenth = 0;
            targetX = 6;
            localDataNinth = StringUtils.packAscii("sun");
            queryResultSlot19 = Board.snapEntityToCellCenter(boardEighth, targetX, target);
            typeDirectory = queryResultSlot19;
            enterBranchStep81 = true; continue;
            break;
        }
    }

    static spawnDroppedLimb(zombie, target, context) {
        let result = 0, workItem = 0;
        result = zombie;
        workItem = target;
        if ((context & 1) != 0) {
            Memory.writeInt32(result, 252, ((Memory.readInt32(result, 252)) | (workItem)));
            return result;
        }
        Memory.writeInt32(result, 252, ((Memory.readInt32(result, 252)) & (~(workItem))));
        return result;
    }

    static processMiniPeashooterStep(target) {
        let allocatedBuffer = 0, queryResultNext = 0, isMatchNext = 0, isMatchAlt = 0;
        let workItem = 0, typeDirectory = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, localData = 0, entityWeakRefAux = 0;
        workItem = target;
        typeDirectory = Memory.readInt64(PlantShadowPeashooter.staticDescriptorPrimary);
        if (typeDirectory == 0) typeDirectory = TypeDirectory.getPlantTypeDirectory();
        let queryResult = Engine.executeHelperVariant28((typeDirectory + 8), target);
        workItem = queryResult;
        if ((typeDirectory + 16) != workItem) {
            WeakRef.initEmpty();
            WeakRef.copyAssign(entityWeakRefNext, (workItem + 56));
        } else {
            WeakRef.initEmpty();
        }
        let isMatch = WeakRef.isValid(entityWeakRefNext);
        if ((isMatch & 1) != 0) {
            workItem = Memory.readInt64(PlantShadowPeashooter.staticDescriptorSecondary);
            if (workItem == 0) {
                allocatedBuffer = Memory.allocate(176);
                Memory.writeInt64(typeDirectory, 216, allocatedBuffer);
                Memory.writeInt32(allocatedBuffer, 8, 100);
                Memory.writeInt64(allocatedBuffer, 136, 0);
                Memory.writeInt64(allocatedBuffer, PVZDB.ClassDescriptor);
                Memory.writeInt64(allocatedBuffer, 16, Sexy_Event0.ClassDescriptor);
                Memory.writeInt64((allocatedBuffer + 128), 0);
                Memory.fill((allocatedBuffer + 24), 0, 96);
                Memory.writeInt64(allocatedBuffer, 120, (allocatedBuffer + 128));
                Memory.writeInt64((allocatedBuffer + 152), 0);
                Memory.writeInt64(allocatedBuffer, 160, 0);
                Memory.writeUint16(allocatedBuffer, 172, 0);
                Memory.writeInt64(allocatedBuffer, 144, (allocatedBuffer + 152));
                Memory.writeInt32(allocatedBuffer, 168, 141);
                workItem = allocatedBuffer;
            }
            Engine.executeHelperVariant526(workItem, 70, localData);
            workItem = 0;
            do {
                queryResultNext = Engine.executeHelperVariant743(localData);
                if ((queryResultNext & 1) == 0) {
                    Engine.executeHelperVariant741(localData);
                    WeakRef.clear(entityWeakRefNext);
                    return workItem;
                }
                RtObjectIdMgr.getInstance(localData, entityWeakRefAlt);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                WeakRef.clear(entityWeakRefAlt);
                isMatchNext = WeakRef.isValid(entityWeakRef);
                if ((isMatchNext & 1) != 0) {
                    typeDirectory = WeakRef.resolve(entityWeakRef);
                    WeakRef.initEmpty(entityWeakRefAux);
                    WeakRef.copyAssign(entityWeakRefAux, (typeDirectory + 272));
                    isMatchAlt = WeakRef.areEqual(entityWeakRefAux, entityWeakRefNext);
                    WeakRef.clear(entityWeakRefAux);
                    workItem = (workItem) + (isMatchAlt & 1);
                }
                WeakRef.clear(entityWeakRef);
                Engine.executeHelperVariant742(localData);
            } while (true);
        }
        workItem = 0;
        WeakRef.clear(entityWeakRefNext);
        return workItem;
    }

    static processShadowPeashooterStepTertiary(zombie, target, context, duration) {
        let result = 0, workItem = 0, workItemNext = 0;
        let computedMetric = 0.0;
        let computedMetricNext = 0.0;
        result = Memory.readInt64(zombie, 8);
        workItem = target;
        workItemNext = context;
        computedMetric = duration;
        if (result != 0) {
            return result.postUpdatePlant(computedMetricNext);
        }
        return result;
    }

    static processShadowPeashooterStepFourth(target, context) {
        let queryResult = 0;
        let computedMetric = {};
        let workItem = 0, resolvedEntity = 0, workItemNext = 0, workItemAlt = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        workItemNext = context;
        workItemAlt = queryResult;
        resolvedEntity = WeakRef.resolve(target);
        workItem = workItemAlt + 32;
        if (((Memory.readUint8(workItem)) & 1) == 0) {
        } else {
        }
        let queryResultNext = Engine.executeHelperVariant819();
        let queryResultAlt = Board.createBoardEffect(queryResultNext, 73, 1);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, target);
        Zombie.processEntityStepFourth(queryResultAlt, entityWeakRef, (workItemNext), (resolvedEntity));
        WeakRef.clear(entityWeakRef);
        Memory.writeFloat32(localData, (((workItemNext) << 6) + 232));
        Memory.writeFloat32(localDataNext, (((resolvedEntity) * 76) + 222));
        BoardEntity.setPosition3D(queryResultAlt, computedMetric);
        return queryResultAlt;
    }

    static processSunSmall(zombie, target, context, options, outResult) {
        let queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultTenth = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, shouldJumpStep11 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, computedMetric = 0, queryResultAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0;
        let computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0;
        localData = workItemSlot12;
        let queryResultExtra = GridItemGravestoneSunOnDestruction.processSunSmall(zombie, context, (options & 1), localDataNinth, localDataTenth, localDataEighth);
        result = queryResultExtra;
        workItemAux = workItemSlot13;
        workItemExtra = ThreadRuntime.getThreadLocalStorage();
        workItemFifth = target;
        if ((workItemSlot14 & 1) != 0) {
            localDataNinth = 0;
        }
        localDataFifth = 0;
        localDataSixth = 0;
        localDataSeventh = 0;
        workItemSixth = localDataTenth;
        shouldJumpStep11 = false;
        if (workItemSixth >= 1) {
            workItemSeventh = 30067;
            workItemEighth = 0;
            workItemNinth = 6;
            workItemTenth = 110;
            workItemSlot11 = localDataNext | 1;
            shouldJumpStep10 = false;
            do {
                localDataNext = 0;
                localDataAux = 0;
                localDataExtra = 0;
                localDataNext = workItemNinth;
                Memory.writeUint8(workItemSlot11, 2, (workItemTenth));
                Memory.writeUint16(workItemSlot11, (workItemSeventh));
                localDataAlt = 0;
                queryResultFifth = Engine.executeHelperVariant352(result, localDataNext);
                localDataSlot11 = queryResultFifth;
                result = queryResultFifth;
                workItem = localDataSixth;
                shouldJumpStep9 = false;
                if (workItem < localDataSeventh) {
                    Memory.writeInt64(workItem, result);
                    localDataSixth = localDataSixth + 8;
                    if ((localDataNext & 1) != 0) {
                        shouldJumpStep9 = true;
                    }
                } else {
                    queryResultSixth = GridItemGravestoneSunOnDestruction.processGravestoneSunOnDestructionStepFourth(localDataFifth, localDataSlot11);
                    result = queryResultSixth;
                    if ((localDataNext & 1) != 0) {
                        queryResult = Memory.release(localDataExtra);
                        result = queryResult;
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                    break;
                }
                workItemEighth = (workItemEighth) + 1;
            } while (workItemEighth < (workItemSixth));
            if (shouldJumpStep10) {
                shouldJumpStep11 = true;
            }
        }
        workItemEighth = localDataNinth;
        shouldJumpEighth = false;
        if (workItemEighth > 0) {
            workItemExtra = 108;
            workItemSixth = localDataFifth + 8;
            workItemSeventh = localDataNext | 1;
            workItemNinth = 0;
            workItemTenth = Memory.readInt64("sun_small");
            workItemSlot11 = 18;
            shouldJumpSeventh = false;
            do {
                localDataNext = 0;
                localDataAux = 0;
                localDataExtra = 0;
                localDataNext = workItemSlot11;
                Memory.writeInt64(workItemSeventh, workItemTenth);
                Memory.writeUint8(workItemSeventh, 8, (workItemExtra));
                queryResultSeventh = Engine.executeHelperVariant352(result, localDataNext);
                localDataSlot11 = queryResultSeventh;
                result = queryResultSeventh;
                workItem = localDataSixth;
                shouldJumpSixth = false;
                if (workItem < localDataSeventh) {
                    Memory.writeInt64(workItem, result);
                    localDataSixth = localDataSixth + 8;
                    if ((localDataNext & 1) != 0) {
                        shouldJumpSixth = true;
                    }
                } else {
                    queryResultEighth = GridItemGravestoneSunOnDestruction.processGravestoneSunOnDestructionStepFourth(localDataFifth, localDataSlot11);
                    result = queryResultEighth;
                    if ((localDataNext & 1) != 0) {
                        queryResultNext = Memory.release(localDataExtra);
                        result = queryResultNext;
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                    break;
                }
                workItemNinth = (workItemNinth) + 1;
            } while (workItemNinth < (workItemEighth));
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
        } else {
            workItemSixth = localDataFifth + 8;
        }
        let queryResultNinth = GridItemGravestoneSunOnDestruction.processGravestoneSunOnDestructionStepTertiary(localDataFifth, Memory.readInt64(workItemSixth));
        result = queryResultNinth;
        workItemSlot11 = target;
        enterBranchFifth = false;
        while (true) {
            if (enterBranchFifth || ((localData & 1) != 0)) {
                if (!enterBranchFifth) {
                    result = localDataFifth;
                    if (Memory.readInt64(workItemSixth) == result) {
                        Memory.writeInt64(outResult, 0);
                        Memory.writeInt64(outResult, 8, 0);
                        Memory.writeInt64(outResult, 16, 0);
                        if (result != 0) {
                            Memory.writeInt64(workItemSixth, result);
                            queryResultAlt = Memory.release(result);
                            result = queryResultAlt;
                        }
                        return result;
                    }
                    workItemFifth = 3289776128;
                    workItemEighth = 0;
                    workItemTenth = workItemExtra;
                    computedMetricNext = 3.1415927;
                    computedMetricAlt = 1.5707964;
                    computedMetricAux = 100.0;
                    do {
                        Engine.executeHelperVariant91(Memory.readInt64(result + (workItemEighth << 3)), 1);
                        (Memory.readInt64(workItemSeventh + (workItemEighth << 3))).onPlantDamaged(workItemSlot11);
                        computedMetric = ((workItemEighth + 1) * computedMetricNext) / (((Memory.readInt64(workItemSixth) - workItemSeventh) >> 3) + 1);
                        queryResultTenth = Math.sin((computedMetric + computedMetricAlt), (((Memory.readInt64(workItemSixth) - workItemSeventh) >> 3) + 1));
                        queryResultAux = Math.cos(computedMetric + computedMetricAlt);
                        Memory.writeFloat32(localDataNext, (queryResultTenth * computedMetricAux));
                        localDataAlt = 0;
                        Memory.writeFloat32(localDataAux, (-(queryResultAux * computedMetricAux)));
                        localDataSlot11 = 0;
                        Engine.executeHelperVariant93(Memory.readInt64(localDataFifth + (workItemEighth << 3)), localDataNext, localDataSlot11, 1);
                        result = localDataFifth;
                        workItem = Memory.readInt64(workItemSixth);
                        workItemEighth = workItemEighth + 1;
                    } while (workItemEighth < ((workItem - result) >> 3));
                    workItemExtra = workItemTenth;
                    if (workItem == result) {
                        Memory.writeInt64(outResult, 0);
                        Memory.writeInt64(outResult, 8, 0);
                        Memory.writeInt64(outResult, 16, 0);
                        if (result != 0) {
                            Memory.writeInt64(workItemSixth, result);
                            queryResultAlt = Memory.release(result);
                            result = queryResultAlt;
                        }
                        return result;
                    }
                }
                enterBranchFifth = false;
                workItemFifth = 0;
                workItemSeventh = workItemExtra;
                do {
                    if (((workItemAux) & 1) != 0) {
                        GridItemGravestoneSunOnDestruction.processGravestoneSunOnDestructionStep();
                    } else {
                        Engine.executeHelperVariant92();
                    }
                    result = localDataFifth;
                    workItemExtra = Memory.readInt64(workItemSixth);
                    workItemFifth = workItemFifth + 1;
                } while (workItemFifth < ((workItemExtra - result) >> 3));
                Memory.writeInt64(outResult, 0);
                Memory.writeInt64(outResult, 8, 0);
                Memory.writeInt64(outResult, 16, 0);
                if (result != workItemExtra) {
                    workItem = 0;
                    workItemNext = 0;
                    workItemAux = result + 8;
                    repeatStep4: while (true) {
                        localDataNext = Memory.readInt64(workItemAux - 8);
                        workItemAlt = Memory.readInt64(workItemAux - 8);
                        shouldJumpSecond = false;
                        if (workItem < workItemNext) {
                            Memory.writeInt64(workItem, workItemAlt);
                            Memory.writeInt64(outResult, 8, (Memory.readInt64(outResult, 8) + 8));
                            shouldJumpFirst = false;
                            if (workItemExtra != workItemAux) {
                                workItem = Memory.readInt64(outResult, 8);
                                workItemNext = Memory.readInt64(outResult, 16);
                                workItemAux = workItemAux + 8;
                                shouldJumpFirst = true;
                            }
                            if (shouldJumpFirst) {
                                shouldJumpSecond = true;
                            }
                            if (!shouldJumpSecond) {
                                result = localDataFifth;
                                workItemExtra = workItemSeventh;
                                if (result != 0) {
                                    Memory.writeInt64(workItemSixth, result);
                                    queryResultAlt = Memory.release(result);
                                    return queryResultAlt;
                                }
                                return result;
                            }
                        }
                        if (shouldJumpSecond) {
                            continue repeatStep4;
                        }
                        GridItemGravestoneSunOnDestruction.processGravestoneSunOnDestructionStepFifth(outResult, localDataNext);
                        shouldJumpThird = false;
                        if (workItemExtra != workItemAux) {
                            workItem = Memory.readInt64(outResult, 8);
                            workItemNext = Memory.readInt64(outResult, 16);
                            workItemAux = workItemAux + 8;
                            shouldJumpThird = true;
                        }
                        if (shouldJumpThird) {
                            continue repeatStep4;
                        }
                        break;
                    }
                    result = localDataFifth;
                }
                workItemExtra = workItemSeventh;
                if (result != 0) {
                    Memory.writeInt64(workItemSixth, result);
                    queryResultAlt = Memory.release(result);
                    return queryResultAlt;
                }
                return result;
            }
            GridItemGravestoneSunOnDestruction.processGravestoneSunOnDestructionStepSecondary(result, localDataFifth, workItemSlot11);
            result = localDataFifth;
            if (Memory.readInt64(workItemSixth) != result) {
                enterBranchFifth = true;
                continue;
            }
            break;
        }
        Memory.writeInt64(outResult, 0);
        Memory.writeInt64(outResult, 8, 0);
        Memory.writeInt64(outResult, 16, 0);
        if (result != 0) {
            Memory.writeInt64(workItemSixth, result);
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    static processShadowPeashooterStepFifth(zombie, target) {
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let localData = 0;
        let workItemAlt = std_function_func_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_std_allocator_Board_FindRegionWithFlags_Sexy_SexyVector3_const_BoardRegionFlags_3_bool_BoardRegion.ClassDescriptor;
        let queryResult = Engine.executeHelperVariant358(zombie, target, computedMetric);
        result = localData;
        workItemNext = queryResult;
        if (computedMetric != result) {
            if (result == 0) return workItemNext;
            workItem = Memory.readInt64((Memory.readInt64(result)) + 40);
            FunctionPointer.invoke(workItem)(result);
            return workItemNext;
        }
        workItem = Memory.readInt64((Memory.readInt64(result)) + 32);
        FunctionPointer.invoke(workItem)(result);
        return workItemNext;
    }

    static processShadowPeashooterStepSixth(zombie) {
        let animRig = 0, computedMetric = 0;
        let workItem = 0;
        workItem = Memory.readInt64(zombie, 568);
        if ((Memory.readUint8(workItem, 3)) != 0) {
            animRig = Zombie.getAnimRig(zombie);
            Engine.executeHelperVariant220(animRig, 1);
            workItem = Memory.readInt64(zombie, 568);
        }
        if ((Memory.readUint8(workItem, 45)) == 0) {
            if ((Memory.readUint8(workItem, 47)) == 0) {
                if ((Memory.readUint8(Memory.readInt64(zombie, 640))) != 0) {
                (zombie + 560).destroyAndFree();
                Memory.writeUint8(Memory.readInt64(zombie, 640), 0);
                }
                Zombie.getAnimRig(zombie, Memory.readFloat32(zombie, 616), zombie.chillTimer);
                computedMetric = Engine.executeHelperVariant218(Memory.readFloat32(zombie, 616) * zombie.chillTimer);
                Memory.writeFloat32(zombie, 360, (Memory.readFloat32(zombie, 616) * zombie.chillTimer));
                return computedMetric;
            }
        }
        let animRigNext = Zombie.getAnimRig(zombie);
        Engine.executeHelperVariant221(animRigNext, 1);
        if ((Memory.readUint8(Memory.readInt64(zombie, 640))) != 0) {
            (zombie + 560).destroyAndFree();
            Memory.writeUint8(Memory.readInt64(zombie, 640), 0);
        }
        Zombie.getAnimRig(zombie, Memory.readFloat32(zombie, 616), zombie.chillTimer);
        computedMetric = Engine.executeHelperVariant218(Memory.readFloat32(zombie, 616) * zombie.chillTimer);
        Memory.writeFloat32(zombie, 360, (Memory.readFloat32(zombie, 616) * zombie.chillTimer));
        return computedMetric;
    }

    static processConcealmintStepFourth(zombie) {
        let queryResult = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, enterBranchSeventh = false;
        let computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let computedMetricNext = 0.0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 600);
        workItemNext = Memory.readInt64(zombie, 592);
        workItemAlt = Memory.readInt64(zombie, 568);
        workItemExtra = Memory.readUint8((Memory.readInt64(zombie, 568)) + 44);
        shouldJumpFirst = false;
        enterBranchSecond = false;
        enterBranchFourth = false;
        while (true) {
            while (enterBranchFourth || true) {
                enterBranchFifth = Boolean(enterBranchFourth);
                if (enterBranchFifth || (enterBranchSecond || (((Memory.readInt64(result, 600) - Memory.readInt64(result, 592)) >> 4) >= 1))) {
                    enterBranchSixth = Boolean(enterBranchFifth);
                    if (!enterBranchSixth) {
                        skipSectionThird = Boolean(enterBranchSecond);
                        if (!skipSectionThird) {
                            workItemAux = 0;
                        }
                        if (!skipSectionThird) {
                            workItemFifth = 0;
                        }
                        if (!skipSectionThird) {
                            workItemSixth = 1;
                        }
                        if (!skipSectionThird) {
                            computedMetricNext = simd_splat_gpr(Number.MAX_VALUE);
                        }
                    }
                    if (enterBranchSixth || (!skipSectionThird)) {
                        enterBranchSeventh = Boolean(enterBranchSixth);
                        if (!enterBranchSeventh && ((Memory.readUint8(workItemAlt, 0)) == 0)) {
                        } else {
                            enterBranchFourth = false;
                            Memory.writeFloat64(workItemNext + workItemFifth, computedMetricNext);
                            Memory.writeUint8(Memory.readInt64(zombie, 640), (workItemSixth));
                            Memory.writeUint8((Memory.readInt64(zombie, 568)) + workItemAux, 0);
                            queryResult = Zombie.refreshChillAndFreezeVisuals(zombie, (workItemAux));
                            result = queryResult;
                            workItem = Memory.readInt64(zombie, 600);
                            workItemNext = Memory.readInt64(zombie, 592);
                        }
                    }
                    skipSectionThird = false;
                    enterBranchSecond = false;
                    workItemAux = workItemAux + 1;
                    if (workItemAux < ((workItem - workItemNext) >> 4)) {
                        shouldJumpFirst = true;
                    }
                }
                if (!shouldJumpFirst) {
                    if ((workItemExtra) != 0) {
                        computedMetric = zombie.isImpClass();
                        result = computedMetric;
                        if ((result & 1) == 0) {
                            if ((Memory.readUint8(zombie, 1084)) == 0) return Zombie.applyCondition(zombie, "shrunken", 0, Number.MAX_VALUE, 0.0);
                        }
                    }
                    return result;
                }
                workItemFifth = workItemFifth + 16;
                if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + workItemAux)) == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
            enterBranchFourth = true; continue;
            break;
        }
    }

    static processChomperStepSecondary(zombie, target) {
        let computedMetric = {};
        let workItem = 0, workItemNext = 0;
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant388(zombie, target, localDataNext, computedMetric);
        workItem = Memory.readFloat32(localData) < 1.0;
        workItemNext = Memory.readFloat32(localDataNext) < 1.0;
        return (workItem) | (workItemNext);
    }

    static processMagnetShroomStepVariant10(zombie, target) {
        let computedMetricNext = 0;
        let computedMetric = 0, queryResult = 0;
        let workItem = 0, workItemNext = 0, resolvedEntity = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        workItemNext = Memory.readInt32(zombie, 124);
        resolvedEntity = zombie;
        if (workItemNext != 0) {
            computedMetric = zombie.isLobbedShooter(Memory.readFloat32(zombie, 128));
            queryResult = engine.messageRouter.destroyAndFree(PlantShadowPeashooter.staticDescriptorPrimary);
            Memory.writeInt32(engine.messageRouter + 80, ((Memory.readInt32(engine.messageRouter + 80)) + 1));
            workItem = (Memory.readInt32(engine.messageRouter + 80)) + 1;
            workItemAlt = computedMetric;
            workItemAux = Memory.readFloat32(zombie, 128);
            workItemExtra = engine.messageRouter;
            workItemFifth = Memory.readInt64(queryResult);
            workItemSixth = Memory.readInt64(queryResult, 8);
            if (workItemFifth != workItemSixth) {
                do {
                    workItemFifth.registerOrSerializeFields(zombie, target);
                    workItemFifth = workItemFifth + 48;
                } while (workItemSixth != workItemFifth);
                workItem = Memory.readInt32(workItemExtra, 80);
            }
            Memory.writeInt32(workItemExtra, 80, ((workItem) - 1));
            if (((workItem) - 1) == 0) {
                MessageRouter.flushDeferred(workItemExtra);
            }
            Memory.writeInt64(zombie, 124, 0);
            computedMetricNext = zombie.spawnDroppedHelmParticle((workItemNext), (workItemAux));
            workItemNext = computedMetricNext;
            PlantShadowPeashooter.spawnDroppedLimb(workItemNext, 2, 1);
            PlantShadowPeashooter.spawnDroppedLimb(workItemNext, 4, ((workItemAlt) & 1));
            resolvedEntity = WeakRef.resolve(zombie + 1088);
            Engine.executeHelperVariant203(workItemNext, Memory.readFloat32(resolvedEntity, 556));
        }
    }

    static playLimbsPopSound(zombie, target) {
        let animRig = 0, animRigNext = 0, queryResultAux = 0, queryResultExtra = 0, entityWeakRefNext = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, isMatch = 0, queryResultAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        let entityWeakRef = 0;
        workItem = Memory.readInt32(zombie, 368);
        workItemNext = target;
        shouldJumpFirst = false;
        if ((workItem & BitUtils.bitMask(2)) == 0) {
            Memory.writeInt32(zombie, 368, ((workItem) | 4));
            workItemAlt = Memory.readInt64(zombie, 592);
            if (!((Memory.readUint8((Memory.readInt64(zombie, 568)) + 4)) != 0) || !(Memory.readFloat32(workItemAlt, 68) >= Number.MAX_VALUE)) {
                timeMgr = TimeManager.getInstance();
                Memory.writeInt32(workItemAlt, 64, (BitUtils.toInt32Bits(timeMgr.curTime)));
                Memory.writeInt32(workItemAlt, 68, Number.MAX_VALUE);
                Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
                Memory.writeUint8((Memory.readInt64(zombie, 568)) + 4, 1);
                Engine.executeHelperVariant392(zombie, 4);
                workItemAlt = Memory.readInt64(zombie, 592);
            }
            Memory.writeFloat64(workItemAlt, 48, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 3, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 3);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 720, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 45, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 45);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 752, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 47, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 47);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 912, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 57, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 57);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 32, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 2, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 2);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 1072, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 67, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 67);
            Memory.writeFloat64((Memory.readInt64(zombie, 592)) + 1088, simd_splat_gpr(Number.MAX_VALUE));
            Memory.writeUint8(Memory.readInt64(zombie, 640), 1);
            Memory.writeUint8((Memory.readInt64(zombie, 568)) + 68, 0);
            Zombie.refreshChillAndFreezeVisuals(zombie, 68);
            animRig = Zombie.getAnimRig(zombie);
            animRig.hideDroppedHeadLayers();
            PlantShadowPeashooter.processMagnetShroomStepVariant10(zombie, target);
            workItemExtra = Memory.readInt64(zombie, 536);
            if (Memory.readInt64(zombie, 544) != workItemExtra) {
                workItemAlt = 0;
                workItemAux = 0;
                do {
                    timeMgr = WeakRef.resolve(workItemExtra + workItemAlt);
                    timeMgr.getPlantHitOffset(target);
                    workItemAlt = workItemAlt + 8;
                    workItemAux = workItemAux + 1;
                    workItemExtra = Memory.readInt64(zombie, 536);
                } while (((Memory.readInt64(zombie, 544) - workItemExtra) >> 3) > workItemAux);
            }
            computedMetric = zombie.allowsImitaterCopy();
            if ((computedMetric & 1) == 0) {
                workItemNext = 0;
                BoardEntity.playSound(zombie, "Play_limbs_pop", 0.0);
                Engine.executeHelperVariant385(zombie);
                zombie.onSpecialStateInterrupted();
                return workItemNext;
            }
            animRigNext = Zombie.getAnimRig(zombie);
            queryResult = animRigNext.playHeadDropVisuals(zombie);
            workItemNext = queryResult;
            if (workItemNext == 0) {
                BoardEntity.playSound(zombie, "Play_limbs_pop", 0.0);
                Engine.executeHelperVariant385(zombie);
                zombie.onSpecialStateInterrupted();
                return workItemNext;
            }
            PlantShadowPeashooter.spawnDroppedLimb(workItemNext, 1, 1);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, (zombie + 1088));
            queryResultNext = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResultNext, entityWeakRef, entityWeakRefNext);
            isMatch = WeakRef.isNull(entityWeakRefNext);
            timeMgr = zombie + 1088;
            workItemAlt = queryResultNext;
            if ((isMatch & 1) != 0) {
                shouldJumpFirst = true;
            }
            if (!shouldJumpFirst) {
                queryResultAlt = WeakRef.getTableId(entityWeakRefNext);
                queryResultAux = ObjectIdManager.getTable(workItemAlt, queryResultAlt);
                result = queryResultAux;
                if (result == 0) {
                    shouldJumpFirst = true;
                }
                if (!shouldJumpFirst) {
                    queryResultExtra = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                    workItemAlt = queryResultExtra;
                }
            }
        } else {
            return 0;
            workItemAlt = 0;
        }
        WeakRef.clear(entityWeakRefNext);
        PlantShadowPeashooter.spawnDroppedLimb(workItemNext, 4, Memory.readUint8(workItemAlt, 145));
        WeakRef.clear(entityWeakRef);
        if ((Memory.readUint8((Memory.readInt64(zombie, 568)) + 44)) != 0) {
            timeMgr = WeakRef.resolve(timeMgr);
            Engine.executeHelperVariant203(workItemNext, Memory.readFloat32(timeMgr, 556));
        }
        BoardEntity.playSound(zombie, "Play_limbs_pop", 0.0);
        Engine.executeHelperVariant385(zombie);
        zombie.onSpecialStateInterrupted();
        return workItemNext;
    }

    static processConcealmintStepFifth(zombie) {
        return (Memory.readUint8((Memory.readInt64(zombie, 568)) + 27)) != 0;
    }

    static processConcealmintStepSixth(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 368)) | 524288) : ((Memory.readInt32(zombie, 368)) & 4294443007);
        Memory.writeInt32(zombie, 368, workItem);
        return;
    }

    static processConcealmintStepSeventh(zombie, target) {
        let queryResult = 0, allocatedBuffer = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        result = zombie;
        workItem = ((Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2) + 1;
        workItemAlt = zombie;
        workItemAux = Memory.readInt64(zombie);
        workItemExtra = Memory.readInt64(zombie, 8) - Memory.readInt64(zombie);
        workItemFifth = target;
        workItemSeventh = (Memory.readInt64(zombie, 8) - Memory.readInt64(zombie)) >> 2;
        if (((((Memory.readInt64(result, 8) - Memory.readInt64(result)) >> 2) + 1) >> 62) == 0) {
            workItemNext = Memory.readInt64(zombie, 16) - workItemAux;
            stepGuard: {
                stepGuardSecond: {
                    if ((workItemNext >> 2) <= (2305843009213693950)) {
                        workItemEighth = ((workItemNext >> 1) < workItem) ? workItem : (workItemNext >> 1);
                        if (workItemEighth == 0) {
                            workItemSixth = 0;
                            break stepGuard;
                        }
                        if ((workItemEighth >> 62) == 0) break stepGuardSecond;
                        queryResult = RuntimeError.allocate(16);
                        RuntimeError.initLogicError(queryResult, "allocator<T>::allocate(size_t n) 'n' exceeds maximum supported size");
                        Memory.writeInt64(queryResult, (St12length_error.ClassDescriptor + 16));
                        RuntimeError.raise(queryResult, typeinfo_for_St12length_error, std_length_error_length_error_dtor);
                    }
                    workItemEighth = 4611686018427387903;
                }
                allocatedBuffer = Memory.allocate(workItemEighth << 2);
                result = allocatedBuffer;
                workItemSixth = allocatedBuffer;
            }
            Memory.writeInt32((workItemSixth + (workItemSeventh << 2)), (Memory.readInt32(target)));
            workItemFifth = workItemSixth + (workItemEighth << 2);
            workItemSeventh = (workItemSixth + (workItemSeventh << 2)) + 4;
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

    static processShadowPeashooterStepSeventh(zombie, target) {
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false;
        let allocatedBuffer = 0, allocatedBufferNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let localData = 0;
        let queryResult = Engine.executeHelperVariant409(zombie, computedMetric, target);
        workItemNext = Memory.readInt64(queryResult);
        workItemAlt = queryResult;
        workItemExtra = target;
        shouldJumpFourth = false;
        stepGuard: {
            shouldJumpThird = false;
            if (workItemNext == 0) {
                allocatedBuffer = Memory.allocate(64);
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

    static processRedStingerStep(zombie) {
        let queryResultFifth = 0, queryResultSixth = 0, randomUnit = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, workItemExtra = 0;
        let workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, workItemNinth = 0, computedMetricEighth = 0, computedMetricNinth = 0, computedMetricTenth = 0, computedMetricSlot11 = 0, computedMetricSlot12 = 0;
        let computedMetricSlot13 = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0, workItemSlot15 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0, queryResultSeventh = 0;
        let queryResultEighth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, skipSectionStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, shouldJumpStep14 = false, enterBranchStep15 = false, enterBranchStep16 = false, enterBranchStep17 = false, enterBranchStep18 = false, shouldJumpStep20 = false, shouldJumpStep21 = false, shouldJumpStep22 = false, enterBranchStep23 = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, computedMetric = 0, resolvedEntity = 0, workItemAux = 0, computedMetricNext = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0;
        WeakRef.copyAssign(zombie + 96);
        workItemAux = zombie + 96;
        resolvedEntity = WeakRef.resolve(zombie + 96);
        Memory.writeInt64(zombie, 88, resolvedEntity);
        if (resolvedEntity == 0) {
            resolvedEntity = WeakRef.resolve(workItemAux);
            Memory.writeInt64(zombie, 88, resolvedEntity);
        }
        Memory.writeInt64(zombie, 248, Memory.readInt64(resolvedEntity, 80));
        Memory.writeInt32(zombie, 236, (resolvedEntity.velocityZ));
        result = zombie + 256;
        if (result != (resolvedEntity + 560)) {
            Engine.executeHelperVariant147(result, resolvedEntity.typeDefinitionRef, Memory.readInt64(resolvedEntity, 568));
        }
        Memory.writeInt64(zombie, 240, resolvedEntity.renderScale);
        computedMetric = resolvedEntity.zombieRuntimeFlags;
        shouldJumpSecond = false;
        shouldJumpSixth = false;
        shouldJumpStep10 = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpFifth = false;
            shouldJumpStep9 = false;
            enterBranchStep23 = false;
            while (true) {
                if (enterBranchStep23 || ((computedMetric & 1) == 0)) {
                    if (!enterBranchStep23) {
                        if ((computedMetric >> 1) == 0) break stepGuard;
                    }
                    enterBranchStep23 = false;
                    computedMetricNext = zombie.renderScale;
                    if (computedMetricNext != 0) {
                        shouldJumpFirst = true;
                    }
                    shouldJumpFourth = false;
                    shouldJumpEighth = false;
                    if (!shouldJumpFirst) {
                        queryResult = ObjectIdManager.getInstance();
                        ObjectIdManager.lookupHandle(queryResult, workItemAux, entityWeakRefAlt);
                        isMatch = WeakRef.isNull(entityWeakRefAlt);
                        computedMetricNext = queryResult;
                        if ((isMatch & 1) != 0) {
                            shouldJumpEighth = true;
                        }
                        if (!shouldJumpEighth) {
                            queryResultNext = WeakRef.getTableId(entityWeakRefAlt);
                            queryResultFifth = ObjectIdManager.getTable(computedMetricNext, queryResultNext);
                            result = queryResultFifth;
                            if (result == 0) {
                                shouldJumpEighth = true;
                            }
                            if (!shouldJumpEighth) {
                                queryResultSixth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                computedMetricNext = queryResultSixth;
                                shouldJumpFourth = true;
                            }
                        }
                    }
                    if (shouldJumpEighth) {
                        shouldJumpStep9 = true;
                    }
                    if (!shouldJumpStep9) {
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                    }
                }
                if (shouldJumpStep9) {
                    shouldJumpStep10 = true;
                }
                shouldJumpStep22 = false;
                if (!shouldJumpStep10) {
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                    shouldJumpStep21 = false;
                    if (!shouldJumpSixth) {
                        if (shouldJumpFirst) {
                            shouldJumpSecond = true;
                        }
                        shouldJumpStep20 = false;
                        if (!shouldJumpSecond) {
                            if (resolvedEntity.activeStateId != 0) {
                                shouldJumpStep20 = true;
                            }
                        }
                        if (shouldJumpStep20) {
                            shouldJumpStep21 = true;
                        }
                    }
                    if (shouldJumpStep21) {
                        shouldJumpStep22 = true;
                    }
                }
                if (shouldJumpStep22) {
                    enterBranchStep23 = true;
                    continue;
                }
                break;
            }
        }
        skipSectionStep11 = Boolean(shouldJumpStep10);
        if (!skipSectionStep11) {
            skipSectionSeventh = Boolean(shouldJumpSixth);
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                skipSectionThird = Boolean(shouldJumpSecond);
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    WeakRef.initEmpty(entityWeakRefAux);
                }
            }
        }
        if (!skipSectionStep11) {
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    WeakRef.copyAssign((zombie + 200), entityWeakRefAux);
                }
            }
        }
        repeatStep19: while (true) {
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        WeakRef.clear();
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        randomUnit = RandomGenerator.nextUnitFloat();
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricAlt = (Memory.readFloat32(resolvedEntity, 220) - Memory.readFloat32(resolvedEntity, 216)) * randomUnit;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeFloat32(zombie, 212, (Memory.readFloat32(resolvedEntity, 216) + computedMetricAlt));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricAux = RandomGenerator.getGlobal((Memory.readFloat32(resolvedEntity, 216) + computedMetricAlt), computedMetricAlt, (((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricExtra = (((Memory.readInt64(computedMetricAux, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricFifth = (((Memory.readInt64(computedMetricAux, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSixth = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSeventh = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 397) - ((computedMetricFifth >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemExtra = Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)) & 18446744071562067968;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemFifth = (((-(computedMetricSixth & 1)) & 2567483615) ^ computedMetricSeventh) ^ (((computedMetricSixth & 2147483646) | workItemExtra) >> 1);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3), workItemFifth);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricAux, 4992, ((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSixth = ((Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) >> 11) & 4294967295;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) << 7);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemEighth = workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemNinth = ((4022730752 & (workItemEighth << 15)) ^ workItemEighth) ^ (((4022730752 & (workItemEighth << 15)) ^ workItemEighth) >> 18);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricEighth = (Memory.readFloat32(resolvedEntity, 212) - Memory.readFloat32(resolvedEntity, 208)) * ((workItemNinth * 2.3283064e-10) + 0.0);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeFloat32(zombie, 224, (Memory.readFloat32(resolvedEntity, 208) + computedMetricEighth));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricNinth = RandomGenerator.getGlobal((Memory.readFloat32(resolvedEntity, 208) + computedMetricEighth), computedMetricEighth, ((workItemNinth * 2.3283064e-10) + 0.0));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricTenth = (((Memory.readInt64(computedMetricNinth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot11 = (((Memory.readInt64(computedMetricNinth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot12 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot13 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemTenth = Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)) & 18446744071562067968;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot11 = (((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (((computedMetricSlot12 & 2147483646) | workItemTenth) >> 1);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3), workItemSlot11);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt64(computedMetricNinth, 4992, ((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot12 = ((Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) >> 11) & 4294967295;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot13 = 2636928640 & ((workItemSlot12 ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) << 7);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot14 = workItemSlot13 ^ (workItemSlot12 ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemSlot15 = ((4022730752 & (workItemSlot14 << 15)) ^ workItemSlot14) ^ (((4022730752 & (workItemSlot14 << 15)) ^ workItemSlot14) >> 18);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot14 = (Memory.readFloat32(resolvedEntity, 204) - Memory.readFloat32(resolvedEntity, 200)) * ((workItemSlot15 * 2.3283064e-10) + 0.0);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeFloat32(zombie, 216, (Memory.readFloat32(resolvedEntity, 200) + computedMetricSlot14));
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetric = Memory.readUint8(resolvedEntity, 224);
                    }
                }
            }
            enterBranchStep15 = false;
            while (true) {
                if (enterBranchStep15 || (!skipSectionStep11)) {
                    enterBranchStep16 = Boolean(enterBranchStep15);
                    if (enterBranchStep16 || (!skipSectionSeventh)) {
                        enterBranchStep17 = Boolean(enterBranchStep16);
                        if (enterBranchStep17 || (!skipSectionThird)) {
                            enterBranchStep18 = Boolean(enterBranchStep17);
                            if (enterBranchStep18 || ((computedMetric & 1) == 0)) {
                                if (!enterBranchStep18) {
                                    if ((computedMetric >> 1) == 0) {
                                        computedMetricSlot15 = zombie.playSleepOrDisableAnim(0, 0.0, 0.0);
                                        result = computedMetricSlot15;
                                        workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
                                        workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                        workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                        Memory.writeInt32(zombie, 284, workItemAlt);
                                        return result;
                                    }
                                }
                                enterBranchStep15 = false;
                                Engine.executeHelperVariant468(entityWeakRefNext);
                                queryResultAlt = ObjectIdManager.getInstance();
                                ObjectIdManager.lookupHandle(queryResultAlt, entityWeakRefNext, entityWeakRefAlt);
                                isMatchNext = WeakRef.isNull(entityWeakRefAlt);
                                workItemAux = queryResultAlt;
                                computedMetricNext = Memory.readInt64((Memory.readInt64(zombie)) + 416);
                                if ((isMatchNext & 1) != 0) {
                                    workItemAux = 0;
                                    WeakRef.clear(entityWeakRefAlt);
                                    FunctionPointer.invoke(computedMetricNext)(zombie, workItemAux, resolvedEntity.gridItemTypeRef, Memory.readFloat32(resolvedEntity, 276));
                                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                                    result = queryResultAux;
                                    workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
                                    workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                    workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                    Memory.writeInt32(zombie, 284, workItemAlt);
                                    return result;
                                }
                                queryResultExtra = WeakRef.getTableId(entityWeakRefAlt);
                                queryResultSeventh = ObjectIdManager.getTable(workItemAux, queryResultExtra);
                                result = queryResultSeventh;
                                if (result == 0) {
                                    workItemAux = 0;
                                    WeakRef.clear(entityWeakRefAlt);
                                    FunctionPointer.invoke(computedMetricNext)(zombie, workItemAux, resolvedEntity.gridItemTypeRef, Memory.readFloat32(resolvedEntity, 276));
                                    queryResultAux = WeakRef.clear(entityWeakRefNext);
                                    result = queryResultAux;
                                    workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
                                    workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                    workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                    Memory.writeInt32(zombie, 284, workItemAlt);
                                    return result;
                                }
                                queryResultEighth = ObjectIdTable.resolveWeakRef(result, entityWeakRefAlt);
                                workItemAux = queryResultEighth;
                                WeakRef.clear(entityWeakRefAlt);
                                FunctionPointer.invoke(computedMetricNext)(zombie, workItemAux, resolvedEntity.gridItemTypeRef, Memory.readFloat32(resolvedEntity, 276));
                                queryResultAux = WeakRef.clear(entityWeakRefNext);
                                result = queryResultAux;
                                workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
                                workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                                workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                                Memory.writeInt32(zombie, 284, workItemAlt);
                                return result;
                            }
                        }
                    }
                }
                shouldJumpStep14 = false;
                if (!skipSectionStep11) {
                    shouldJumpStep13 = false;
                    if (!skipSectionSeventh) {
                        shouldJumpStep12 = false;
                        if (!skipSectionThird) {
                            if (Memory.readInt64(resolvedEntity, 232) != 0) {
                                shouldJumpStep12 = true;
                            }
                        }
                        if (shouldJumpStep12) {
                            shouldJumpStep13 = true;
                        }
                    }
                    if (shouldJumpStep13) {
                        shouldJumpStep14 = true;
                    }
                }
                if (shouldJumpStep14) {
                    enterBranchStep15 = true;
                    continue;
                }
                break;
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        computedMetricSlot15 = zombie.playSleepOrDisableAnim(0, 0.0, 0.0);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        result = computedMetricSlot15;
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItem = ((Memory.readUint8(resolvedEntity, 106)) == 0) ? ((zombie.maxHealth) | 4) : ((zombie.maxHealth) & 4294967291);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemNext = ((Memory.readUint8(resolvedEntity, 109)) == 0) ? (workItem & 4294967287) : (workItem | 8);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        workItemAlt = ((Memory.readUint8(resolvedEntity, 110)) == 0) ? (workItemNext & 4294967279) : (workItemNext | 16);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        Memory.writeInt32(zombie, 284, workItemAlt);
                    }
                }
            }
            if (!skipSectionStep11) {
                if (!skipSectionSeventh) {
                    if (!skipSectionThird) {
                        return result;
                    }
                }
            }
            skipSectionStep11 = false;
            if (!skipSectionSeventh) {
                if (!skipSectionThird) {
                    computedMetricNext = 0;
                }
            }
            skipSectionSeventh = false;
            if (!skipSectionThird) {
                WeakRef.clear(entityWeakRefAlt);
            }
            if (!skipSectionThird) {
                Memory.writeInt64(zombie, 88, computedMetricNext);
            }
            skipSectionThird = false;
            Projectile.processIMAGEMISSINGIMAGE((computedMetricNext + 328), entityWeakRefNext);
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            WeakRef.copyAssign((zombie + 200), entityWeakRef);
            WeakRef.clear(entityWeakRef);
            continue repeatStep19;
            break;
        }
    }

    static processRedStingerStepSecondary(zombie) {
        let computedMetric = 0.0, computedMetricNext = 0.0;
        let props = Projectile.getPropertySheet(zombie);
        let queryResult = ZombieBeachFisherman.processBeachFishermanStepVariant10(props, (props + 120));
        Memory.writeFloat32(zombie, 144, queryResult);
        Memory.writeFloat32(zombie, 148, computedMetric);
        Memory.writeFloat32(zombie, 152, computedMetricNext);
        let queryResultNext = ZombieBeachFisherman.processBeachFishermanStepVariant10(queryResult, (props + 144));
        Memory.writeFloat32(zombie, 156, queryResultNext);
        Memory.writeFloat32(zombie, 160, computedMetric);
        Memory.writeFloat32(zombie, 164, computedMetricNext);
        let queryResultAlt = ZombieBeachFisherman.processBeachFishermanStepVariant10(queryResultNext, (props + 168));
        Memory.writeFloat32(zombie, 168, queryResultAlt);
        Memory.writeFloat32(zombie, 172, computedMetric);
        Memory.writeFloat32(zombie, 176, computedMetricNext);
        let propsNext = Projectile.getPropertySheet(zombie);
        let randomUnit = RandomGenerator.nextUnitFloat();
        let computedMetricAlt = (Memory.readFloat32(propsNext, 204) - Memory.readFloat32(propsNext, 200)) * randomUnit;
        Memory.writeFloat32(zombie, 220, (Memory.readFloat32(propsNext, 200) + computedMetricAlt));
        let computedMetricAux = RandomGenerator.getGlobal((Memory.readFloat32(propsNext, 200) + computedMetricAlt), computedMetricAlt, (((randomUnit ^ (randomUnit >> 18)) * 2.3283064e-10) + 0.0));
        let computedMetricExtra = (((Memory.readInt64(computedMetricAux, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricFifth = (((Memory.readInt64(computedMetricAux, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSixth = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)) << 3));
        let computedMetricSeventh = Memory.readInt64(computedMetricAux + (((Memory.readInt64(computedMetricAux, 4992) + 397) - ((computedMetricFifth >> 1) * 624)) << 3));
        let workItem = (computedMetricSixth & 2147483646) | (Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3), ((((-(computedMetricSixth & 1)) & 2567483615) ^ computedMetricSeventh) ^ (workItem >> 1)));
        Memory.writeInt64(computedMetricAux, 4992, ((Memory.readInt64(computedMetricAux, 4992) + 1) - ((computedMetricExtra >> 1) * 624)));
        let workItemNext = ((Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) >> 11) & 4294967295;
        let workItemAlt = 2636928640 & ((workItemNext ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))) << 7);
        let workItemAux = 4022730752 & ((workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3)))) << 15);
        let workItemExtra = workItemAux ^ (workItemAlt ^ (workItemNext ^ Memory.readInt64(computedMetricAux + (Memory.readInt64(computedMetricAux, 4992) << 3))));
        let computedMetricEighth = (Memory.readFloat32(props, 204) - Memory.readFloat32(props, 200)) * (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0);
        Memory.writeFloat32(zombie, 216, (Memory.readFloat32(props, 200) + computedMetricEighth));
        let computedMetricNinth = RandomGenerator.getGlobal((Memory.readFloat32(props, 200) + computedMetricEighth), computedMetricEighth, (((workItemExtra ^ (workItemExtra >> 18)) * 2.3283064e-10) + 0.0));
        let computedMetricTenth = (((Memory.readInt64(computedMetricNinth, 4992) + 1) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot11 = (((Memory.readInt64(computedMetricNinth, 4992) + 397) >> 4) * (945986875574848801)) >> 64;
        let computedMetricSlot12 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)) << 3));
        let computedMetricSlot13 = Memory.readInt64(computedMetricNinth + (((Memory.readInt64(computedMetricNinth, 4992) + 397) - ((computedMetricSlot11 >> 1) * 624)) << 3));
        let workItemFifth = (computedMetricSlot12 & 2147483646) | (Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)) & 18446744071562067968);
        Memory.writeInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3), ((((-(computedMetricSlot12 & 1)) & 2567483615) ^ computedMetricSlot13) ^ (workItemFifth >> 1)));
        Memory.writeInt64(computedMetricNinth, 4992, ((Memory.readInt64(computedMetricNinth, 4992) + 1) - ((computedMetricTenth >> 1) * 624)));
        let workItemSixth = ((Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) >> 11) & 4294967295;
        let workItemSeventh = 2636928640 & ((workItemSixth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))) << 7);
        let workItemEighth = 4022730752 & ((workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3)))) << 15);
        let workItemNinth = workItemEighth ^ (workItemSeventh ^ (workItemSixth ^ Memory.readInt64(computedMetricNinth + (Memory.readInt64(computedMetricNinth, 4992) << 3))));
        let computedMetricSlot14 = (Memory.readFloat32(props, 212) - Memory.readFloat32(props, 208)) * (((workItemNinth ^ (workItemNinth >> 18)) * 2.3283064e-10) + 0.0);
        Memory.writeFloat32(zombie, 224, (Memory.readFloat32(props, 208) + computedMetricSlot14));
        return computedMetricNinth;
    }

    static processShadowPeashooterStepEighth(zombie, context) {
        let result = 0;
        let queryResult = PlantShadowPeashooter.processShadowPeashooterStepSecondary(zombie + 16);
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

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantShadowPeashooter", 192);
        }
    }

    processShadowPeashooterStepVariant9(target, context) {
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
                queryResultAlt = PlantShadowPeashooter.processShadowPeashooterStepEighth(this.cachedHandleTertiary, localDataNext, localDataAux);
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

    processShadowPeashooterStepVariant10(target) {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, computedMetric = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        let animRig = Plant.getAnimRig(this.plant);
        localDataNext = 0;
        localData = 0;
        workItem = animRig;
        workItemAlt = target;
        stepGuard: {
            if (((Memory.readUint8(workItemAlt)) & 1) == 0) {
                localDataNext = Memory.readInt64(target, 16);
                Memory.writeBlock128(localData, Memory.readBlock128(target));
            } else {
                workItemNext = Memory.readInt64(target, 8);
                if (workItemNext >= -16) break stepGuard;
                workItemAlt = Memory.readInt64(target, 16);
                if (workItemNext < 23) {
                    localData = workItemNext << 1;
                    workItemAux = computedMetric | 1;
                    if (workItemNext != 0) {
                        Memory.copy(workItemAux, workItemAlt, workItemNext);
                        Memory.writeUint8(workItemAux + workItemNext, 0);
                        queryResult = PlantShadowPeashooter.processDusklobberStepFourth(this.cachedHandleTertiary, workItem, computedMetric);
                        result = queryResult;
                        if ((localData & 1) != 0) {
                        queryResultNext = Memory.release(localDataNext);
                        result = queryResultNext;
                        }
                        return result;
                    }
                    Memory.writeUint8(workItemAux + workItemNext, 0);
                    queryResult = PlantShadowPeashooter.processDusklobberStepFourth(this.cachedHandleTertiary, workItem, computedMetric);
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
            queryResult = PlantShadowPeashooter.processDusklobberStepFourth(this.cachedHandleTertiary, workItem, computedMetric);
            result = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataNext);
                result = queryResultNext;
            }
            return result;
        }
        RuntimeError.throwLengthError(computedMetric);
    }

    getShadowPeashooterProps() {
        let rtClass = 0, isMatch = 0;
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(this.plant.propertySheet);
        if (resolvedEntity != 0) {
            rtClass = PlantShadowPeashooter.getStaticClass();
            isMatch = resolvedEntity.isInstanceOf(rtClass);
            resolvedEntity = ((isMatch & 1) != 0) ? resolvedEntity : 0;
        }
        return resolvedEntity;
    }

    processShadowPeashooterStepVariant11(target) {
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, entityWeakRef = 0;
        let result = 0, workItem = 0;
        let queryResult = ObjectIdManager.getInstance(this);
        ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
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
                return workItem.positionX > Memory.readFloat32(this.plant + 24);
            }
        }
        workItem = 0;
        WeakRef.clear(entityWeakRef);
        return workItem.positionX > Memory.readFloat32(this.plant + 24);
    }

    processDownStart(target) {
        let computedMetric = 0, animRig = 0, animRigNext = 0, animRigAlt = 0, queryResult = 0, animRigAux = 0, queryResultNext = 0, queryResultAlt = 0, animRigExtra = 0, queryResultAux = 0;
        let computedMetricNext = 0, computedMetricAlt = 0, entityWeakRefEighth = 0;
        let result = 0, workItem = 0, workItemNext = 0, timeMgr = 0;
        let entityWeakRef = 0, localData = 0, entityWeakRefNext = 0, entityWeakRefAlt = 0, entityWeakRefAux = 0, entityWeakRefExtra = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, entityWeakRefFifth = 0, entityWeakRefSixth = 0, entityWeakRefSeventh = 0;
        result = this;
        workItem = target;
        stepGuardThird: {
            stepGuardSecond: {
                stepGuardFourth: {
                    stepGuard: {
                        if (result.currentState != workItem) {
                            this.currentState = workItem;
                            if (workItem <= 10) {
                                computedMetric = workItem;
                                if (computedMetric == 0) {
                                    animRig = Plant.getAnimRig();
                                    result = animRig;
                                    if ((Memory.readInt32(result, 588)) != 1) {
                                    Memory.writeFloat64((result + 588), 5e-324);
                                    }
                                    return result;
                                }
                                if (computedMetric == 1) break stepGuard;
                                if ((computedMetric == 2) || (computedMetric == 5) || (computedMetric == 7) || (computedMetric == 9)) return result;
                                if (computedMetric == 3) break stepGuardSecond;
                                if (computedMetric == 4) {
                                    timeMgr = TimeManager.getInstance();
                                    this.releaseStunTime = timeMgr.curTime + 0.5;
                                    workItemNext = 5;
                                    this.currentState = workItemNext;
                                    return result;
                                }
                                if (computedMetric == 6) break stepGuardThird;
                                if (computedMetric == 8) break stepGuardFourth;
                                if (computedMetric == 10) {
                                    this.currentState = 0;
                                    animRig = Plant.getAnimRig();
                                    result = animRig;
                                    if ((Memory.readInt32(result, 588)) != 1) {
                                    Memory.writeFloat64((result + 588), 5e-324);
                                    }
                                    return result;
                                }
                                return result;
                                if ((Memory.readInt32(result, 588)) != 1) {
                                    Memory.writeFloat64((result + 588), 5e-324);
                                }
                            }
                        }
                        return result;
                    }
                    animRigNext = Plant.getAnimRig(this.plant);
                    result = animRigNext;
                    if ((Memory.readInt32(result, 588)) != 14) {
                        Memory.writeFloat64((result + 588), 7e-323);
                    }
                    animRigAlt = Plant.getAnimRig(this.plant);
                    WeakRef.initEmpty(entityWeakRefAux);
                    WeakRef.copyAssign(entityWeakRefAux, this.plant.thisPtr);
                    WeakRef.copy(entityWeakRefExtra, entityWeakRefAux);
                    PopAnimRig.bindCallbackDelegate(entityWeakRefNext, entityWeakRefExtra, "onAnimStoppedCallback");
                    PopAnimRig.playClipLooped(animRigAlt, "down_start", 0, entityWeakRefNext);
                    WeakRef.clear(entityWeakRefNext);
                    WeakRef.clear(entityWeakRefExtra);
                    queryResult = WeakRef.clear(entityWeakRefAux);
                    result = queryResult;
                    if (this.currentState != 2) {
                        workItemNext = 2;
                        this.currentState = workItemNext;
                    }
                    return result;
                }
                animRigAux = Plant.getAnimRig(this.plant);
                localDataNext = 0;
                localDataAlt = 0;
                localDataExtra = 0;
                localDataNext = 16;
                localDataAux = 0;
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, this.plant.thisPtr);
                WeakRef.copy(entityWeakRefAlt, entityWeakRef);
                computedMetricNext = "onAnimStoppedCallback";
                PopAnimRig.bindCallbackDelegate(entityWeakRefSeventh, entityWeakRefAlt, computedMetricNext);
                PopAnimRig.playClipLooped(animRigAux, localDataNext, 0, entityWeakRefSeventh);
                WeakRef.clear(entityWeakRefSeventh);
                WeakRef.clear(entityWeakRefAlt);
                queryResultNext = WeakRef.clear(entityWeakRef);
                result = queryResultNext;
                if ((localDataNext & 1) != 0) {
                    queryResultAlt = Memory.release(localDataExtra);
                    result = queryResultAlt;
                }
                if (this.currentState != 9) {
                    workItemNext = 9;
                    this.currentState = workItemNext;
                    return result;
                }
                return result;
            }
            animRigExtra = Plant.getAnimRig(this.plant);
            localDataNext = 0;
            localDataAlt = 0;
            localDataNext = 18;
            localDataAux = 101;
            localDataExtra = 0;
            computedMetricAlt = "down_idle";
            localData = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
            queryResultAux = PopAnimRig.playClipWithCallback(animRigExtra, computedMetricAlt, 0, localData);
            return queryResultAux;
        }
        let animRigFifth = Plant.getAnimRig(this.plant);
        computedMetricAlt = "down_attack";
        WeakRef.initEmpty("onAnimStoppedCallback");
        WeakRef.copyAssign(entityWeakRefEighth, this.plant.thisPtr);
        WeakRef.copy(entityWeakRefSixth, entityWeakRefEighth);
        computedMetricNext = "onAnimStoppedCallback";
        PopAnimRig.bindCallbackDelegate(entityWeakRefFifth, entityWeakRefSixth, computedMetricNext);
        PopAnimRig.playClipLooped(animRigFifth, computedMetricAlt, 0, entityWeakRefFifth);
        WeakRef.clear(entityWeakRefFifth);
        WeakRef.clear(entityWeakRefSixth);
        let queryResultExtra = WeakRef.clear(entityWeakRefEighth);
        result = queryResultExtra;
        if (this.currentState != 7) {
            workItemNext = 7;
            this.currentState = workItemNext;
            return result;
        }
        return result;
    }

    processMoonflower() {
        let queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        let queryResult = PlantShadowPeashooter.processEscapeRootStepVariant19(this.plant, 12);
        if ((queryResult & 1) != 0) {
            result = 3;
        } else {
            result = Memory.readInt64(PlantShadowPeashooter.staticDescriptorPrimary);
            if (result == 0) {
                Memory.allocate(8);
                BoardEvents.subscribe();
                result = Memory.readInt64(workItemNext, 3360);
            }
            queryResultNext = PlantShadowPeashooter.processMiniPeashooterStep(result, "moonflower");
            workItem = queryResultNext;
            result = ((workItem) > 2) ? 3 : (((workItem) != 2) ? 1 : (1 + 1));
        }
        return result;
    }

    processShadowPeashooterStepVariant12(target) {
        let queryResultNext = 0;
        let shouldJumpFirst = false;
        let rtClass = 0, isMatch = 0, queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        let entityWeakRef = 0, entityWeakRefNext = 0;
        result = this;
        workItemNext = Memory.readInt64(target);
        workItemAlt = Memory.readInt64(target, 8);
        if (workItemNext != workItemAlt) {
            do {
                workItem = Memory.readInt64(workItemNext);
                if (workItem != 0) {
                    rtClass = Zombie.getStaticClass();
                    isMatch = workItem.isInstanceOf(rtClass);
                    workItem = ((isMatch & 1) != 0) ? workItem : 0;
                }
                queryResultNext = this.processShadowPeashooterStepVariant13(workItem);
                result = queryResultNext;
                shouldJumpFirst = false;
                if ((result & 1) == 0) {
                    workItemNext = workItemNext + 8;
                    if (workItemAlt != workItemNext) {
                        shouldJumpFirst = true;
                    }
                    if (!shouldJumpFirst) {
                        return result;
                    }
                }
            } while (shouldJumpFirst);
            WeakRef.initEmpty(entityWeakRefNext);
            WeakRef.copyAssign(entityWeakRefNext, (workItem + 8));
            WeakRef.initEmpty(entityWeakRef);
            WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
            this.processDownAttack(entityWeakRef);
            WeakRef.clear(entityWeakRef);
            queryResult = WeakRef.clear(entityWeakRefNext);
            result = queryResult;
        }
        return result;
    }

    static processShadowPeashooterStepVariant13(zombie, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0;
        let workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let localData = 0, localDataNext = 0;
        if (target != 0) {
            workItem = Memory.readInt64(zombie, 8);
            workItemNext = target.entityFlags;
            workItemAlt = Memory.readInt32((Memory.readInt64(zombie, 8)) + 36);
            if (!(((workItem.entityFlags) & BitUtils.bitMask(1)) != 0) || !(((workItemNext) & 1) != 0)) {
                workItemAux = 0;
                if (((workItemAlt) & 1) == 0) return (workItemAux);
                if (((workItemNext) & BitUtils.bitMask(1)) == 0) return (workItemAux);
            }
            queryResult = PlantShadowPeashooter.processChomperStepSecondary(target, workItem, "ShadowPea Swallow");
            if ((queryResult & 1) == 0) {
                queryResultNext = Zombie.isDyingOrDead(target);
                if ((queryResultNext & 1) == 0) {
                    queryResultAlt = Zombie.isDead(target);
                    if ((queryResultAlt & 1) == 0) {
                        queryResultAux = PlantShadowPeashooter.processShadowPeashooterStepVariant14(zombie, target);
                        if ((queryResultAux & 1) == 0) {
                            workItemAux = ((Memory.readUint8(target, 371)) & 2) == 0;
                            if ((localData & 1) != 0) {
                            Memory.release(localDataNext);
                            return workItemAux;
                            }
                            return workItemAux;
                        }
                    }
                }
            }
            workItemAux = 0;
            if ((localData & 1) == 0) return (workItemAux);
            Memory.release(localDataNext);
            return workItemAux;
        }
        return 0;
        if ((localData & 1) != 0) {
            Memory.release(localDataNext);
            return workItemAux;
        }
        return workItemAux;
    }

    static processDownAttack(zombie, target) {
        let animRig = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, animRigNext = 0, queryResultTenth = 0, computedMetricExtra = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, isMatchExtra = 0;
        let isMatchFifth = 0, isMatchSixth = 0, isMatchSeventh = 0, isMatchEighth = 0, isMatchNinth = 0, isMatchTenth = 0, isMatchSlot11 = 0, isMatchSlot12 = 0, queryResultSlot14 = 0, queryResultSlot15 = 0;
        let queryResultSlot13 = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false;
        let queryResult = 0, isMatch = 0, queryResultNext = 0, queryResultAlt = 0, isMatchNext = 0, queryResultAux = 0, queryResultExtra = 0, isMatchAlt = 0, queryResultFifth = 0, queryResultSixth = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, timeMgr = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, entityWeakRefNext = 0, localDataAux = 0;
        workItemAlt = target;
        resolvedEntity = zombie;
        if ((Memory.readInt32(resolvedEntity, 168)) != 4) {
            Memory.writeInt32(zombie, 168, 4);
            timeMgr = TimeManager.getInstance();
            Memory.writeInt32(zombie, 168, 5);
            Memory.writeFloat32(zombie, 188, (timeMgr.curTime + 0.5));
        }
        let isMatchAux = WeakRef.isValid(target);
        result = isMatchAux;
        shouldJumpSecond = false;
        shouldJumpFifth = false;
        if ((result & 1) != 0) {
            WeakRef.copyAssign((zombie + 176), target);
            animRig = Plant.getAnimRig(Memory.readInt64(zombie, 8));
            queryResultSeventh = Engine.executeHelperVariant298(animRig, "down_attack");
            computedMetricAux = queryResultSeventh;
            localDataAux = 0;
            queryResult = ObjectIdManager.getInstance();
            ObjectIdManager.lookupHandle(queryResult, target, entityWeakRef);
            isMatch = WeakRef.isNull(entityWeakRef);
            timeMgr = queryResult;
            stepGuard: {
                if ((isMatch & 1) == 0) {
                    queryResultNext = WeakRef.getTableId(entityWeakRef);
                    queryResultEighth = ObjectIdManager.getTable(timeMgr, queryResultNext);
                    result = queryResultEighth;
                    if (result != 0) {
                        queryResultNinth = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        timeMgr = queryResultNinth;
                        break stepGuard;
                    }
                }
                timeMgr = 0;
            }
            WeakRef.clear(entityWeakRef, 0.001);
            animRigNext = Zombie.getAnimRig(timeMgr);
            animRigNext.updateAnimRig(localDataAux);
            computedMetricAlt = simd_scvtf(Memory.readFloat32(localData));
            queryResultTenth = Engine.executeHelperVariant126(Memory.readInt64(EngineGlobals.sexyAppInstance), 1.0);
            Memory.writeFloat32(zombie, 184, ((queryResultTenth * computedMetricAlt) / Math.max(computedMetricNext, 0.001)));
            timeMgr = WeakRef.resolve(target);
            queryResultAlt = timeMgr.hasCustomSplashDamage();
            computedMetric = ((queryResultAlt & 1) != 0) ? 0.3 : 0.9;
            Memory.writeFloat32(zombie, 184, (Memory.readFloat32(zombie, 184) * computedMetric));
            computedMetricExtra = ObjectIdManager.getInstance((Memory.readFloat32(zombie, 184) * computedMetric), 0.3, Memory.readFloat32(zombie, 184));
            ObjectIdManager.lookupHandle(computedMetricExtra, target, entityWeakRef);
            isMatchNext = WeakRef.isNull(entityWeakRef);
            resolvedEntity = computedMetricExtra;
            stepGuardSecond: {
                if ((isMatchNext & 1) == 0) {
                    queryResultAux = WeakRef.getTableId(entityWeakRef);
                    queryResultSlot11 = ObjectIdManager.getTable(resolvedEntity, queryResultAux);
                    result = queryResultSlot11;
                    if (result != 0) {
                        queryResultSlot12 = ObjectIdTable.resolveWeakRef(result, entityWeakRef);
                        resolvedEntity = queryResultSlot12;
                        break stepGuardSecond;
                    }
                }
                resolvedEntity = 0;
            }
            WeakRef.clear(entityWeakRef);
            PlantShadowPeashooter.processConcealmintStepFifth(resolvedEntity);
            entityWeakRef = 0;
            localDataNext = 0;
            localDataAlt = 0;
            timeMgr = queryResultSlot13;
            resolvedEntity = WeakRef.resolve(target);
            isMatchExtra = Zombie.hasCondition(timeMgr, "suncarrier50");
            if ((isMatchExtra & 1) != 0) {
                entityWeakRefNext = 54;
                workItem = localDataNext;
                workItemNext = 54;
                if (workItem < localDataAlt) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localDataNext = workItem + 4;
                } else {
                    PlantShadowPeashooter.processConcealmintStepSeventh(entityWeakRef, entityWeakRefNext);
                }
            }
            timeMgr = WeakRef.resolve(target);
            isMatchFifth = Zombie.hasCondition(timeMgr, "suncarrier100");
            if ((isMatchFifth & 1) != 0) {
                entityWeakRefNext = 55;
                workItem = localDataNext;
                workItemNext = 55;
                if (workItem < localDataAlt) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localDataNext = workItem + 4;
                } else {
                    PlantShadowPeashooter.processConcealmintStepSeventh(entityWeakRef, entityWeakRefNext);
                }
            }
            timeMgr = WeakRef.resolve(target);
            isMatchSixth = Zombie.hasCondition(timeMgr, "suncarrier250");
            if ((isMatchSixth & 1) != 0) {
                entityWeakRefNext = 53;
                workItem = localDataNext;
                workItemNext = 53;
                if (workItem < localDataAlt) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localDataNext = workItem + 4;
                } else {
                    PlantShadowPeashooter.processConcealmintStepSeventh(entityWeakRef, entityWeakRefNext);
                }
            }
            timeMgr = WeakRef.resolve(target);
            isMatchSeventh = Zombie.hasCondition(timeMgr, "potionspeed1");
            if ((isMatchSeventh & 1) != 0) {
                entityWeakRefNext = 14;
                workItem = localDataNext;
                workItemNext = 14;
                if (workItem < localDataAlt) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localDataNext = workItem + 4;
                } else {
                    PlantShadowPeashooter.processConcealmintStepSeventh(entityWeakRef, entityWeakRefNext);
                }
            }
            timeMgr = WeakRef.resolve(target);
            isMatchEighth = Zombie.hasCondition(timeMgr, "potionspeed2");
            if ((isMatchEighth & 1) != 0) {
                entityWeakRefNext = 15;
                workItem = localDataNext;
                workItemNext = 15;
                if (workItem < localDataAlt) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localDataNext = workItem + 4;
                } else {
                    PlantShadowPeashooter.processConcealmintStepSeventh(entityWeakRef, entityWeakRefNext);
                }
            }
            timeMgr = WeakRef.resolve(target);
            isMatchNinth = Zombie.hasCondition(timeMgr, "potionspeed3");
            if ((isMatchNinth & 1) != 0) {
                entityWeakRefNext = 16;
                workItem = localDataNext;
                workItemNext = 16;
                if (workItem < localDataAlt) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localDataNext = workItem + 4;
                } else {
                    PlantShadowPeashooter.processConcealmintStepSeventh(entityWeakRef, entityWeakRefNext);
                }
            }
            timeMgr = WeakRef.resolve(target);
            isMatchTenth = Zombie.hasCondition(timeMgr, "potiontoughness1");
            if ((isMatchTenth & 1) != 0) {
                entityWeakRefNext = 17;
                workItem = localDataNext;
                workItemNext = 17;
                if (workItem < localDataAlt) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localDataNext = workItem + 4;
                } else {
                    PlantShadowPeashooter.processConcealmintStepSeventh(entityWeakRef, entityWeakRefNext);
                }
            }
            timeMgr = WeakRef.resolve(target);
            isMatchSlot11 = Zombie.hasCondition(timeMgr, "potiontoughness2");
            if ((isMatchSlot11 & 1) != 0) {
                entityWeakRefNext = 18;
                workItem = localDataNext;
                workItemNext = 18;
                if (workItem < localDataAlt) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localDataNext = workItem + 4;
                } else {
                    PlantShadowPeashooter.processConcealmintStepSeventh(entityWeakRef, entityWeakRefNext);
                }
            }
            timeMgr = WeakRef.resolve(target);
            isMatchSlot12 = Zombie.hasCondition(timeMgr, "potiontoughness3");
            if ((isMatchSlot12 & 1) != 0) {
                entityWeakRefNext = 19;
                workItem = localDataNext;
                workItemNext = 19;
                if (workItem < localDataAlt) {
                    Memory.writeInt32(workItem, (workItemNext));
                    localDataNext = workItem + 4;
                } else {
                    PlantShadowPeashooter.processConcealmintStepSeventh(entityWeakRef, entityWeakRefNext);
                }
            }
            timeMgr = WeakRef.resolve(target);
            PlantShadowPeashooter.processConcealmintStepFourth(timeMgr);
            timeMgr = WeakRef.resolve(target);
            Engine.executeHelperVariant394(timeMgr, ((resolvedEntity) & 1));
            resolvedEntity = WeakRef.resolve(target);
            Zombie.applyCondition(resolvedEntity, "stun", 0, Number.MAX_VALUE, 0.0);
            computedMetricNext = Number.MAX_VALUE;
            shouldJumpFirst = false;
            shouldJumpFourth = false;
            enterBranchEighth = false;
            while (true) {
                if (enterBranchEighth || (localDataNext == entityWeakRef)) {
                    enterBranchEighth = false;
                    queryResultExtra = ObjectIdManager.getInstance();
                    ObjectIdManager.lookupHandle(queryResultExtra, target, entityWeakRefNext);
                    isMatchAlt = WeakRef.isNull(entityWeakRefNext);
                    resolvedEntity = queryResultExtra;
                    if ((isMatchAlt & 1) != 0) {
                        shouldJumpFourth = true;
                    }
                    if (!shouldJumpFourth) {
                        queryResultFifth = WeakRef.getTableId(entityWeakRefNext);
                        queryResultSlot14 = ObjectIdManager.getTable(resolvedEntity, queryResultFifth);
                        result = queryResultSlot14;
                        if (result == 0) {
                            shouldJumpFourth = true;
                        }
                        if (!shouldJumpFourth) {
                            queryResultSlot15 = ObjectIdTable.resolveWeakRef(result, entityWeakRefNext);
                            resolvedEntity = queryResultSlot15;
                            shouldJumpFirst = true;
                        }
                    }
                }
                if (shouldJumpFourth) {
                    shouldJumpFifth = true;
                }
                shouldJumpSeventh = false;
                if (!shouldJumpFifth) {
                    if (shouldJumpFirst) {
                        shouldJumpSecond = true;
                    }
                    shouldJumpSixth = false;
                    if (!shouldJumpSecond) {
                        timeMgr = 0;
                        do {
                            resolvedEntity = WeakRef.resolve(target);
                            Zombie.applyCondition(resolvedEntity, Memory.readInt32(entityWeakRef + (timeMgr << 2)), 0, computedMetricAux, 0.0);
                            timeMgr = timeMgr + 1;
                        } while (((localDataNext - entityWeakRef) >> 2) > timeMgr);
                        shouldJumpSixth = true;
                    }
                    if (shouldJumpSixth) {
                        shouldJumpSeventh = true;
                    }
                }
                if (shouldJumpSeventh) {
                    enterBranchEighth = true;
                    continue;
                }
                break;
            }
        }
        if (!shouldJumpFifth) {
            skipSectionThird = Boolean(shouldJumpSecond);
            if (!skipSectionThird) {
                return result;
            }
        }
        if (!skipSectionThird) {
            resolvedEntity = 0;
        }
        skipSectionThird = false;
        WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(resolvedEntity, 368, ((Memory.readInt32(resolvedEntity, 368)) | EngineGlobals.staticSlot10));
        resolvedEntity = WeakRef.resolve(target);
        Zombie.refreshRowAttachment(resolvedEntity, 1);
        resolvedEntity = WeakRef.resolve(target);
        Zombie.setInvulnerableDuringIntro(resolvedEntity, 1);
        resolvedEntity = WeakRef.resolve(target);
        PlantShadowPeashooter.processConcealmintStepSixth(resolvedEntity, 1);
        resolvedEntity = WeakRef.resolve(target);
        Memory.writeInt32(resolvedEntity, 40, ((resolvedEntity.gridCol) | 1));
        resolvedEntity = WeakRef.resolve(target);
        Memory.writeInt32(workItemAlt, 40, ((workItemAlt.gridCol) | 2));
        result = entityWeakRef;
        if (result != 0) {
            localDataNext = result;
            queryResultSixth = Memory.release(result);
            result = queryResultSixth;
        }
        return result;
    }

    static processShadowPeashooterStepVariant14(target) {
        let workItemEighth = 0, workItemNinth = 0, workItemTenth = 0, queryResultAlt = 0, queryResultNext = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0;
        let queryResult = PlantShadowPeashooter.getShadowPeashooterProps();
        workItemAux = queryResult;
        workItemExtra = queryResultNext;
        workItemSixth = Memory.readInt64(queryResult, 480);
        workItemSeventh = Memory.readInt64(queryResult, 488);
        resolvedEntity = WeakRef.resolve(target + 160);
        stepGuard: {
            if (workItemSeventh != workItemSixth) {
                workItemEighth = (((Memory.readUint8(workItemExtra, 8)) & 1) == 0) ? ((Memory.readUint8(workItemExtra, 8)) >> 1) : Memory.readInt64(workItemExtra, 16);
                workItemNinth = (((Memory.readUint8(workItemExtra, 8)) & 1) != 0) ? workItemExtra.positionX : ((workItemExtra + 8) + 1);
                workItemExtra = workItemEighth;
                workItemFifth = workItemNinth;
                do {
                    workItemTenth = (((Memory.readUint8(workItemSixth)) & 1) == 0) ? ((Memory.readUint8(workItemSixth)) >> 1) : Memory.readInt64(workItemSixth, 8);
                    workItem = Memory.readUint8(workItemSixth);
                    workItemNext = (Memory.readUint8(workItemSixth)) >> 1;
                    stepGuardSecond: {
                        if (workItemTenth == workItemExtra) {
                            result = (((workItem) & 1) != 0) ? Memory.readInt64(workItemSixth, 16) : (workItemSixth + 1);
                            if (((workItem) & 1) == 0) {
                                if (workItemExtra == 0) break stepGuard;
                                workItem = workItemSixth + 1;
                                workItemNext = -workItemNext;
                                workItemAlt = workItemFifth;
                                do {
                                    if ((Memory.readUint8(workItem)) != (Memory.readUint8(workItemAlt))) break stepGuardSecond;
                                    workItem = workItem + 1;
                                    workItemNext = workItemNext + 1;
                                    workItemAlt = workItemAlt + 1;
                                } while (workItemNext != 0);
                                break stepGuard;
                            }
                            if (workItemExtra == 0) break stepGuard;
                            queryResultAlt = Memory.compare(result, workItemFifth, workItemExtra);
                            if (queryResultAlt == 0) break stepGuard;
                        }
                    }
                    workItemSixth = workItemSixth + 24;
                } while (workItemSixth != workItemSeventh);
            }
        }
        if (Memory.readInt64(workItemAux, 488) != workItemSixth) {
            resolvedEntity = 1;
            return (resolvedEntity) & 1;
        }
        if (target == 0) return ((resolvedEntity) & 1);
        let rtClass = ZombieGargantuar.getStaticClass();
        let isMatch = target.isInstanceOf(rtClass);
        if ((isMatch & 1) != 0) {
            resolvedEntity = 1;
            return (resolvedEntity) & 1;
        }
        let rtClassNext = ZombieZombossMech.getStaticClass();
        let isMatchNext = target.isInstanceOf(rtClassNext);
        if ((isMatchNext & 1) != 0) {
            resolvedEntity = 1;
            return (resolvedEntity) & 1;
        }
        let rtClassAlt = ZombieGeneralBase.getStaticClass();
        let isMatchAlt = target.isInstanceOf(rtClassAlt);
        resolvedEntity = isMatchAlt;
        return (resolvedEntity) & 1;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantShadowPeashooterBomb", 392);
        }
    }

    static getStaticClassVariant2() {
        if (!GridItemZombieConditionTarget._cachedRtClass) {
            GridItemZombieConditionTarget._cachedRtClass = RtClass.create("GridItemZombieConditionTarget", PlantFramework.getStaticClass());
            GridItemZombieConditionTarget.registerReflection();
        }
        return GridItemZombieConditionTarget._cachedRtClass;
    }

    static processShadowPeashooterStepVariant15(zombie) {
        Memory.writeInt64(zombie, 16, 0);
        Memory.writeInt64(zombie, 24, 0);
        Memory.writeInt64(zombie, PlantStatDistributorNode.ClassDescriptor);
        Memory.writeInt64(zombie, 8, 0);
        return;
    }

    static processEscapeRootStepVariant19(zombie, target) {
        let workItem = (Memory.readUint8((Memory.readInt64(zombie, 408)) + target)) != 0;
        return workItem;
    }

    static processDusklobberStepVariant13(zombie) {
        let workItem = 0;
        workItem = Memory.readInt64(zombie, 408);
        if ((Memory.readUint8(workItem, 11)) != 0) {
            return 1;
        }
        return (Memory.readUint8(workItem, 12)) != 0;
    }

    static processShadowPeashooterStepVariant16(zombie) {
        WeakRef.copyAssign(zombie + 352);
        return zombie.onArmorApplied();
    }

    static processShadowPeashooterStepVariant17(zombie, target, context, outResult) {
        let computedMetric = {};
        let localData = 0, entityWeakRef = 0, localDataNext = 0;
        localData = Memory.readInt32(context);
        let queryResult = WeakRef.fromObject(zombie);
        WeakRef.notEquals(queryResult, (Memory.readInt32(context)));
        let queryResultNext = WeakRef.fromObject();
        let queryResultAlt = WeakRef.equals(queryResultNext, (Memory.readInt32(context)));
        localDataNext = queryResultAlt;
        Engine.executeHelperVariant525(zombie, target, computedMetric, entityWeakRef);
        let queryResultAux = WeakRef.fromObject();
        WeakRef.releaseHandle(queryResultAux, localData);
        localDataNext = PlantShadowPeashooter.staticDescriptorPrimary;
        WeakRef.initEmpty(outResult);
        WeakRef.copyAssign(outResult, entityWeakRef);
        let queryResultExtra = WeakRef.clear(entityWeakRef);
        return queryResultExtra;
    }

}
