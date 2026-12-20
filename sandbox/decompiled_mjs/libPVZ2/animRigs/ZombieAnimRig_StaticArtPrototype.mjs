/**
 * ZombieAnimRig_StaticArtPrototype extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_StaticArtPrototype -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_StaticArtPrototype extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.effectTimer = 0.0;
        this.effectTimerSecondary = 0.0;
        this.effectTimerTertiary = 0.0;
        this.effectTimerFourth = 0.0;
        this.isStateFlagActive = false;
        this.effectTimerFifth = 0.0;
        this.effectTimerSixth = 0.0;
        this.effectTimerSeventh = 0.0;
    }

    getRtClass() {
        if (!ZombieAnimRig_StaticArtPrototype._cachedRtClass) {
            ZombieAnimRig_StaticArtPrototype._cachedRtClass = RtClass.create("ZombieAnimRig_StaticArtPrototype", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_StaticArtPrototype.registerReflection();
        }
        return ZombieAnimRig_StaticArtPrototype._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = ZombieAnimRig_StaticArtPrototype.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig_StaticArtPrototype.ClassDescriptor + 568;
        WeakRef.clear(this.cachedHandleTertiary);
        this.classDescriptor = ZombieAnimRig.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig.ClassDescriptor + 568;
        if ((this.zombieType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.groundTrackName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = ZombieAnimRig_StaticArtPrototype.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig_StaticArtPrototype.ClassDescriptor + 568;
        WeakRef.clear(this.cachedHandleTertiary);
        this.classDescriptor = ZombieAnimRig.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig.ClassDescriptor + 568;
        if ((this.zombieType & 1) != 0) {
            Memory.release(this.cachedHandleSecondary);
        }
        if ((this.groundTrackName & 1) != 0) {
            Memory.release(this.cachedHandle);
        }
        super.destroy();
        return Memory.release(this);
    }

    setupVisualLayers() {
        let localData = 0;
        super.setupVisualLayers();
        this.effectTimer = 1.0;
        this.effectTimerSecondary = 1.0;
        PopAnimRig.setLayerVisible(this, ZombieAnimRig_StaticArtPrototype.staticDescriptorPrimary, 0);
        let queryResult = Engine.executeHelperVariant776(localData, 1);
        this.isStateFlagActive = Memory.readBlock128(localData);
        return queryResult;
    }

    onRigDetached(target) {
        let queryResultNext = 0, computedMetricNext = 0, computedMetricAlt = 0, computedMetricAux = 0, computedMetricExtra = 0, computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricNinth = 0;
        let vl6_11_x = 0, vl6_12_y = 0, computedMetricTenth = 0, vl6_14_x = 0, vl6_15_y = 0, computedMetricSlot11 = 0, vl6_17_x = 0, vl6_18_y = 0, computedMetricSlot12 = 0, vl6_20_x = 0;
        let vl6_21_y = 0, vl6_22_x = 0, vl6_23_y = 0, vl6_24_x = 0, vl6_25_y = 0, workItem = 0, queryResultAlt = 0, computedMetricSlot13 = 0, computedMetricSlot14 = 0, computedMetricSlot15 = 0;
        let computedMetricSlot16 = 0, computedMetricSlot17 = 0, computedMetricSlot18 = 0, computedMetricSlot19 = 0, computedMetricSlot20 = 0, computedMetricSlot21 = 0, vl6_42_x = 0, vl6_43_y = 0, computedMetricSlot22 = 0, vl6_45_x = 0;
        let vl6_46_y = 0, computedMetricSlot23 = 0, vl6_48_x = 0, vl6_49_y = 0, computedMetricSlot24 = 0, vl6_51_x = 0, vl6_52_y = 0, vl6_53_x = 0, vl6_54_y = 0, vl6_55_x = 0;
        let vl6_56_y = 0, computedMetricSlot25 = 0, queryResult = 0;
        let computedMetric = {};
        let result = 0, resolvedEntity = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, localDataSlot27 = 0;
        super.onRigDetached();
        resolvedEntity = WeakRef.resolve(this.cachedHandleTertiary);
        result = queryResult;
        if (resolvedEntity != 0) {
            Engine.executeHelperVariant705(localDataSlot18);
            queryResultNext = this.processJackOLanternStep(ZombieAnimRig_StaticArtPrototype.staticDescriptorPrimary, localDataSlot18);
            result = queryResultNext;
            if ((result & 1) != 0) {
                Engine.executeHelperVariant705(localDataEighth);
                computedMetricNext = simd_pack_f32x2((Memory.readFloat32(localDataSlot18) * Memory.readFloat32(this.popAnimPtr + 124)), (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(this.popAnimPtr + 124)));
                computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(localDataSlot21) * Memory.readFloat32(this.popAnimPtr + 128)), (Memory.readFloat32(localDataSlot22) * Memory.readFloat32(this.popAnimPtr + 128)));
                computedMetricAux = simd_pack_f32x2((Memory.readFloat32(localDataSlot18) * Memory.readFloat32(this.popAnimPtr + 136)), (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(this.popAnimPtr + 136)));
                computedMetricExtra = simd_pack_f32x2((Memory.readFloat32(localDataSlot21) * Memory.readFloat32(this.popAnimPtr + 140)), (Memory.readFloat32(localDataSlot22) * Memory.readFloat32(this.popAnimPtr + 140)));
                computedMetricFifth = simd_pack_f32x2((Memory.readFloat32(localDataSlot18) * Memory.readFloat32(this.popAnimPtr + 148)), (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(this.popAnimPtr + 148)));
                computedMetricSixth = simd_pack_f32x2((Memory.readFloat32(localDataSlot21) * Memory.readFloat32(this.popAnimPtr + 152)), (Memory.readFloat32(localDataSlot22) * Memory.readFloat32(this.popAnimPtr + 152)));
                computedMetricSeventh = simd_pack_f32x2((Memory.readFloat32(localDataSlot24) * Memory.readFloat32(this.popAnimPtr + 132)), (Memory.readFloat32(localDataSlot25) * Memory.readFloat32(this.popAnimPtr + 132)));
                computedMetricEighth = simd_pack_f32x2((Memory.readFloat32(localDataSlot24) * Memory.readFloat32(this.popAnimPtr + 144)), (Memory.readFloat32(localDataSlot25) * Memory.readFloat32(this.popAnimPtr + 144)));
                computedMetricNinth = simd_pack_f32x2((Memory.readFloat32(localDataSlot24) * Memory.readFloat32(this.popAnimPtr + 156)), (Memory.readFloat32(localDataSlot25) * Memory.readFloat32(this.popAnimPtr + 156)));
                vl6_11_x = (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(this.popAnimPtr + 124)) + (Memory.readFloat32(localDataSlot21) * Memory.readFloat32(this.popAnimPtr + 128));
                vl6_12_y = (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(this.popAnimPtr + 124)) + (Memory.readFloat32(localDataSlot22) * Memory.readFloat32(this.popAnimPtr + 128));
                computedMetricTenth = (Memory.readFloat32(this.popAnimPtr + 124) * Memory.readFloat32(localDataSlot20)) + (Memory.readFloat32(this.popAnimPtr + 128) * Memory.readFloat32(localDataSlot23));
                vl6_14_x = (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(this.popAnimPtr + 136)) + (Memory.readFloat32(localDataSlot21) * Memory.readFloat32(this.popAnimPtr + 140));
                vl6_15_y = (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(this.popAnimPtr + 136)) + (Memory.readFloat32(localDataSlot22) * Memory.readFloat32(this.popAnimPtr + 140));
                computedMetricSlot11 = (Memory.readFloat32(this.popAnimPtr + 136) * Memory.readFloat32(localDataSlot20)) + (Memory.readFloat32(this.popAnimPtr + 140) * Memory.readFloat32(localDataSlot23));
                vl6_17_x = (Memory.readFloat32(localDataSlot18) * Memory.readFloat32(this.popAnimPtr + 148)) + (Memory.readFloat32(localDataSlot21) * Memory.readFloat32(this.popAnimPtr + 152));
                vl6_18_y = (Memory.readFloat32(localDataSlot19) * Memory.readFloat32(this.popAnimPtr + 148)) + (Memory.readFloat32(localDataSlot22) * Memory.readFloat32(this.popAnimPtr + 152));
                computedMetricSlot12 = (Memory.readFloat32(this.popAnimPtr + 148) * Memory.readFloat32(localDataSlot20)) + (Memory.readFloat32(this.popAnimPtr + 152) * Memory.readFloat32(localDataSlot23));
                vl6_20_x = vl6_11_x + (Memory.readFloat32(localDataSlot24) * Memory.readFloat32(this.popAnimPtr + 132));
                vl6_21_y = vl6_12_y + (Memory.readFloat32(localDataSlot25) * Memory.readFloat32(this.popAnimPtr + 132));
                vl6_22_x = vl6_14_x + (Memory.readFloat32(localDataSlot24) * Memory.readFloat32(this.popAnimPtr + 144));
                vl6_23_y = vl6_15_y + (Memory.readFloat32(localDataSlot25) * Memory.readFloat32(this.popAnimPtr + 144));
                vl6_24_x = vl6_17_x + (Memory.readFloat32(localDataSlot24) * Memory.readFloat32(this.popAnimPtr + 156));
                vl6_25_y = vl6_18_y + (Memory.readFloat32(localDataSlot25) * Memory.readFloat32(this.popAnimPtr + 156));
                Memory.writeFloat32(localDataEighth, vl6_20_x);
                Memory.writeFloat32(localDataNinth, vl6_21_y);
                Memory.writeFloat32(localDataTenth, (computedMetricTenth + (Memory.readFloat32(this.popAnimPtr + 132) * Memory.readFloat32(localDataSlot27))));
                Memory.writeFloat32(localDataSlot11, vl6_22_x);
                Memory.writeFloat32(localDataSlot13, vl6_23_y);
                Memory.writeFloat32(localDataSlot14, (computedMetricSlot11 + (Memory.readFloat32(this.popAnimPtr + 144) * Memory.readFloat32(localDataSlot27))));
                Memory.writeFloat32(localDataSlot15, vl6_24_x);
                Memory.writeFloat32(localDataSlot16, vl6_25_y);
                Memory.writeFloat32(localDataSlot17, (computedMetricSlot12 + (Memory.readFloat32(this.popAnimPtr + 156) * Memory.readFloat32(localDataSlot27))));
                ZombieAnimRig_StaticArtPrototype.processStaticArtPrototypeStep(localDataSixth, (computedMetricTenth + (Memory.readFloat32(this.popAnimPtr + 132) * Memory.readFloat32(localDataSlot27))), simd_pack_f32x2(vl6_22_x, vl6_23_y), (computedMetricSlot11 + (Memory.readFloat32(this.popAnimPtr + 144) * Memory.readFloat32(localDataSlot27))), simd_pack_f32x2(vl6_24_x, vl6_25_y));
                workItem = ((Memory.readInt32(resolvedEntity, 76)) >= 0) ? (Memory.readInt32(resolvedEntity, 76)) : ((Memory.readInt32(resolvedEntity, 76)) + 1);
                ZombieAnimRig_StaticArtPrototype.processStaticArtPrototypeStepSecondary(localDataSixth, 0.0, (-(workItem >> 1)));
                ZombieAnimRig_StaticArtPrototype.processStaticArtPrototypeStepSecondary(localDataSixth, this.effectTimerTertiary, this.effectTimerFourth);
                ZombieAnimRig_StaticArtPrototype.processStaticArtPrototypeStepTertiary(localDataSixth, this.effectTimer, this.effectTimerSecondary);
                queryResultAlt = ZombieAnimRig_StaticArtPrototype.processStaticArtPrototypeStepFifth(localDataSixth);
                Engine.executeHelperVariant705(computedMetric);
                computedMetricSlot13 = simd_pack_f32x2((Memory.readFloat32(queryResultAlt) * Memory.readFloat32(localDataEighth)), (Memory.readFloat32(queryResultAlt, 4) * Memory.readFloat32(localDataEighth)));
                computedMetricSlot14 = simd_pack_f32x2((Memory.readFloat32(queryResultAlt, 12) * Memory.readFloat32(localDataNinth)), (Memory.readFloat32(queryResultAlt, 16) * Memory.readFloat32(localDataNinth)));
                computedMetricSlot15 = simd_pack_f32x2((Memory.readFloat32(queryResultAlt) * Memory.readFloat32(localDataSlot11)), (Memory.readFloat32(queryResultAlt, 4) * Memory.readFloat32(localDataSlot11)));
                computedMetricSlot16 = simd_pack_f32x2((Memory.readFloat32(queryResultAlt, 12) * Memory.readFloat32(localDataSlot13)), (Memory.readFloat32(queryResultAlt, 16) * Memory.readFloat32(localDataSlot13)));
                computedMetricSlot17 = simd_pack_f32x2((Memory.readFloat32(queryResultAlt) * Memory.readFloat32(localDataSlot15)), (Memory.readFloat32(queryResultAlt, 4) * Memory.readFloat32(localDataSlot15)));
                computedMetricSlot18 = simd_pack_f32x2((Memory.readFloat32(queryResultAlt, 12) * Memory.readFloat32(localDataSlot16)), (Memory.readFloat32(queryResultAlt, 16) * Memory.readFloat32(localDataSlot16)));
                computedMetricSlot19 = simd_pack_f32x2((Memory.readFloat32(queryResultAlt, 24) * Memory.readFloat32(localDataTenth)), (Memory.readFloat32(queryResultAlt, 28) * Memory.readFloat32(localDataTenth)));
                computedMetricSlot20 = simd_pack_f32x2((Memory.readFloat32(queryResultAlt, 24) * Memory.readFloat32(localDataSlot14)), (Memory.readFloat32(queryResultAlt, 28) * Memory.readFloat32(localDataSlot14)));
                computedMetricSlot21 = simd_pack_f32x2((Memory.readFloat32(queryResultAlt, 24) * Memory.readFloat32(localDataSlot17)), (Memory.readFloat32(queryResultAlt, 28) * Memory.readFloat32(localDataSlot17)));
                vl6_42_x = (Memory.readFloat32(queryResultAlt) * Memory.readFloat32(localDataEighth)) + (Memory.readFloat32(queryResultAlt, 12) * Memory.readFloat32(localDataNinth));
                vl6_43_y = (Memory.readFloat32(queryResultAlt, 4) * Memory.readFloat32(localDataEighth)) + (Memory.readFloat32(queryResultAlt, 16) * Memory.readFloat32(localDataNinth));
                computedMetricSlot22 = (Memory.readFloat32(queryResultAlt, 8) * Memory.readFloat32(localDataEighth)) + (Memory.readFloat32(queryResultAlt, 20) * Memory.readFloat32(localDataNinth));
                vl6_45_x = (Memory.readFloat32(queryResultAlt) * Memory.readFloat32(localDataSlot11)) + (Memory.readFloat32(queryResultAlt, 12) * Memory.readFloat32(localDataSlot13));
                vl6_46_y = (Memory.readFloat32(queryResultAlt, 4) * Memory.readFloat32(localDataSlot11)) + (Memory.readFloat32(queryResultAlt, 16) * Memory.readFloat32(localDataSlot13));
                computedMetricSlot23 = (Memory.readFloat32(queryResultAlt, 8) * Memory.readFloat32(localDataSlot11)) + (Memory.readFloat32(queryResultAlt, 20) * Memory.readFloat32(localDataSlot13));
                vl6_48_x = (Memory.readFloat32(queryResultAlt) * Memory.readFloat32(localDataSlot15)) + (Memory.readFloat32(queryResultAlt, 12) * Memory.readFloat32(localDataSlot16));
                vl6_49_y = (Memory.readFloat32(queryResultAlt, 4) * Memory.readFloat32(localDataSlot15)) + (Memory.readFloat32(queryResultAlt, 16) * Memory.readFloat32(localDataSlot16));
                computedMetricSlot24 = (Memory.readFloat32(queryResultAlt, 8) * Memory.readFloat32(localDataSlot15)) + (Memory.readFloat32(queryResultAlt, 20) * Memory.readFloat32(localDataSlot16));
                vl6_51_x = vl6_42_x + (Memory.readFloat32(queryResultAlt, 24) * Memory.readFloat32(localDataTenth));
                vl6_52_y = vl6_43_y + (Memory.readFloat32(queryResultAlt, 28) * Memory.readFloat32(localDataTenth));
                vl6_53_x = vl6_45_x + (Memory.readFloat32(queryResultAlt, 24) * Memory.readFloat32(localDataSlot14));
                vl6_54_y = vl6_46_y + (Memory.readFloat32(queryResultAlt, 28) * Memory.readFloat32(localDataSlot14));
                vl6_55_x = vl6_48_x + (Memory.readFloat32(queryResultAlt, 24) * Memory.readFloat32(localDataSlot17));
                vl6_56_y = vl6_49_y + (Memory.readFloat32(queryResultAlt, 28) * Memory.readFloat32(localDataSlot17));
                Memory.writeFloat32(localData, vl6_51_x);
                Memory.writeFloat32(localDataSeventh, vl6_52_y);
                Memory.writeFloat32(localDataSlot12, (computedMetricSlot22 + (Memory.readFloat32(queryResultAlt, 32) * Memory.readFloat32(localDataTenth))));
                Memory.writeFloat32(localDataSlot26, vl6_53_x);
                Memory.writeFloat32(localDataNext, vl6_54_y);
                Memory.writeFloat32(localDataAlt, (computedMetricSlot23 + (Memory.readFloat32(queryResultAlt, 32) * Memory.readFloat32(localDataSlot14))));
                Memory.writeFloat32(localDataAux, vl6_55_x);
                Memory.writeFloat32(localDataExtra, vl6_56_y);
                Memory.writeFloat32(localDataFifth, (computedMetricSlot24 + (Memory.readFloat32(queryResultAlt, 32) * Memory.readFloat32(localDataSlot17))));
                localDataSlot17 = localDataFifth;
                Memory.writeBlock128(localDataEighth, Memory.readBlock128(localData));
                Memory.writeBlock128(localDataSlot13, Memory.readBlock128(localDataNext));
                StringUtils.copy(computedMetric, (target + 56), Memory.readBlock128(localData), Memory.readBlock128(localDataNext), (computedMetricSlot23 + (Memory.readFloat32(queryResultAlt, 32) * Memory.readFloat32(localDataSlot14))), simd_pack_f32x2(vl6_55_x, vl6_56_y));
                Memory.writeBlock128(target + 56, this.isStateFlagActive);
                Memory.writeUint8(target, 84, 1);
                computedMetricSlot25 = ZombieAnimRig_StaticArtPrototype.processStaticArtPrototypeStepSixth(target, resolvedEntity, localDataEighth, 0.0, 0.0);
                Memory.writeUint8(target, 84, (Memory.readUint8(target, 84)));
                Memory.writeBlock128(target + 56, Memory.readBlock128(localData));
                result = computedMetricSlot25;
            }
        }
        return result;
    }

    static processJackOLanternStep(zombie, target, context) {
        let computedMetric = {};
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        Memory.writeBlock128(localDataNext, Memory.readBlock128(ZombieAnimRig_StaticArtPrototype.staticDescriptorPrimary));
        let queryResult = ZombieAnimRig_StaticArtPrototype.processJackOLanternStepSecondary(zombie, target, localDataNext, 0);
        result = queryResult;
        workItem = 1.0;
        if (result != 0) {
            Engine.executeHelperVariant705(computedMetric);
            Memory.writeBlock128(localData, Memory.readBlock128(localDataNext));
            Memory.writeInt32(context, 32, (workItem));
            Memory.writeBlock128(context, Memory.readBlock128(localData));
            Memory.writeBlock128(context + 16, localDataAlt);
            Memory.writeFloat32(context, 8, (Memory.readFloat32(context, 8) * Memory.readFloat32((zombie.positionZ) + 44)));
            Memory.writeFloat32(context, 20, (Memory.readFloat32(context, 20) * Memory.readFloat32((zombie.positionZ) + 44)));
            result = 1;
        }
        return result;
    }

    static processJackOLanternStepSecondary(zombie, target, context, options) {
        let healthThreshold = 0;
        let shouldJumpFirst = false;
        let computedMetric = 0, workItem = 0, computedMetricNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, queryResult = 0;
        let result = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0, targetX = 0, computedMetricAlt = 0, computedMetricAux = 0, workItemNinth = 0, computedMetricExtra = 0, computedMetricFifth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, workItemSlot13 = 0, workItemSlot14 = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        workItemSixth = options;
        computedMetricExtra = options;
        if (workItemSixth == 0) {
            computedMetricExtra = Memory.readInt64((zombie.positionZ) + 96);
        }
        let targetXNext = Memory.readInt64((computedMetricExtra.positionX) + 32) + ((Memory.readFloat32(computedMetricExtra, 12)) * 56);
        workItemSeventh = Memory.readInt64(targetXNext, 8);
        workItemEighth = Memory.readInt64(targetXNext);
        targetX = computedMetricExtra.positionX;
        workItemSlot11 = targetXNext;
        workItemSlot12 = targetXNext + 8;
        if (((workItemSeventh - workItemEighth) >> 2) >= 1) {
            localDataExtra = target + 1;
            workItemTenth = 36;
            workItemSlot13 = 0;
            workItemSlot14 = workItemSixth != 0;
            do {
                computedMetric = Memory.readUint8((Memory.readInt64(targetX, 112) + (Memory.readInt32(workItemEighth + (workItemSlot13 << 2)) * workItemTenth)) + 6);
                workItem = targetX;
                targetX = Memory.readInt64(targetX, 112);
                computedMetricAlt = Memory.readInt32(workItemEighth + (workItemSlot13 << 2));
                computedMetricFifth = Memory.readInt64(workItem, 112) + (Memory.readInt32(workItemEighth + (workItemSlot13 << 2)) * workItemTenth);
                if (computedMetric != 0) {
                    computedMetricNext = Memory.readInt64((Memory.readInt64((zombie.positionZ) + 104)) + 8) + (Memory.readInt16((targetX + (computedMetricAlt * workItemTenth)) + 4) * 144);
                    workItemNext = (((Memory.readUint8(computedMetricNext, 8)) & 1) == 0) ? ((Memory.readUint8(computedMetricNext, 8)) >> 1) : Memory.readInt64((computedMetricNext + 8) + 8);
                    workItemAlt = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
                    workItemFifth = workItemNext;
                    workItemSeventh = computedMetricNext + 8;
                    workItemEighth = Memory.readUint8(computedMetricNext, 8);
                    workItemAux = targetX;
                    targetX = (Memory.readUint8(computedMetricNext, 8)) >> 1;
                    computedMetricAlt = Memory.readInt16((workItemAux + (computedMetricAlt * workItemTenth)) + 4);
                    computedMetricAux = Memory.readInt64((Memory.readInt64((zombie.positionZ) + 104)) + 8);
                    workItemNinth = Memory.readUint8(target);
                    stepGuard: {
                        if (workItemFifth == workItemAlt) {
                            workItemExtra = (((workItemNinth) & 1) == 0) ? localDataExtra : Memory.readInt64(target, 16);
                            if (((workItemEighth) & 1) == 0) {
                                if (workItemFifth == 0) {
                                    Memory.writeBlock128(localDataAux, Memory.readBlock128(ZombieAnimRig_StaticArtPrototype.staticDescriptorPrimary));
                                    Engine.executeHelperVariant772(localData);
                                    Engine.executeHelperVariant795(zombie.positionZ, computedMetricExtra, computedMetricFifth, localDataAux, localData);
                                    ZombieAnimRig_StaticArtPrototype.processGraveBusterStepVariant14(localDataAux, context, localDataNext);
                                    Memory.writeInt64(context, 16, localDataAlt);
                                    Memory.writeBlock128(context, Memory.readBlock128(localDataNext));
                                    return computedMetricExtra;
                                }
                                workItemSeventh = workItemSeventh + 1;
                                workItemEighth = -targetX;
                                do {
                                    if ((Memory.readUint8(workItemSeventh)) != (Memory.readUint8(workItemExtra))) break stepGuard;
                                    workItemExtra = workItemExtra + 1;
                                    workItemSeventh = workItemSeventh + 1;
                                    workItemEighth = workItemEighth + 1;
                                } while (workItemEighth != 0);
                                Memory.writeBlock128(localDataAux, Memory.readBlock128(ZombieAnimRig_StaticArtPrototype.staticDescriptorPrimary));
                                Engine.executeHelperVariant772(localData);
                                Engine.executeHelperVariant795(zombie.positionZ, computedMetricExtra, computedMetricFifth, localDataAux, localData);
                                ZombieAnimRig_StaticArtPrototype.processGraveBusterStepVariant14(localDataAux, context, localDataNext);
                                Memory.writeInt64(context, 16, localDataAlt);
                                Memory.writeBlock128(context, Memory.readBlock128(localDataNext));
                                return computedMetricExtra;
                            }
                            if (workItemFifth == 0) {
                                Memory.writeBlock128(localDataAux, Memory.readBlock128(ZombieAnimRig_StaticArtPrototype.staticDescriptorPrimary));
                                Engine.executeHelperVariant772(localData);
                                Engine.executeHelperVariant795(zombie.positionZ, computedMetricExtra, computedMetricFifth, localDataAux, localData);
                                ZombieAnimRig_StaticArtPrototype.processGraveBusterStepVariant14(localDataAux, context, localDataNext);
                                Memory.writeInt64(context, 16, localDataAlt);
                                Memory.writeBlock128(context, Memory.readBlock128(localDataNext));
                                return computedMetricExtra;
                            }
                            queryResult = Memory.compare();
                            if (queryResult == 0) {
                                Memory.writeBlock128(localDataAux, Memory.readBlock128(ZombieAnimRig_StaticArtPrototype.staticDescriptorPrimary));
                                Engine.executeHelperVariant772(localData);
                                Engine.executeHelperVariant795(zombie.positionZ, computedMetricExtra, computedMetricFifth, localDataAux, localData);
                                ZombieAnimRig_StaticArtPrototype.processGraveBusterStepVariant14(localDataAux, context, localDataNext);
                                Memory.writeInt64(context, 16, localDataAlt);
                                Memory.writeBlock128(context, Memory.readBlock128(localDataNext));
                                return computedMetricExtra;
                            }
                        }
                    }
                    healthThreshold = ZombieAnimRig_StaticArtPrototype.processJackOLanternStepSecondary(zombie, target, context, Memory.readInt64((computedMetricExtra.maxBaseHealth + (Memory.readInt32(computedMetricFifth) << 6)) + 8));
                    result = healthThreshold;
                    if ((((result == 0) | (workItemSlot14)) & 1) == 0) {
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(ZombieAnimRig_StaticArtPrototype.staticDescriptorPrimary));
                        Engine.executeHelperVariant772(localData);
                        Engine.executeHelperVariant795(zombie.positionZ, computedMetricExtra, computedMetricFifth, localDataAux, localData);
                        ZombieAnimRig_StaticArtPrototype.processGraveBusterStepVariant14(localDataAux, context, localDataNext);
                        Memory.writeInt64(context, 16, localDataAlt);
                        Memory.writeBlock128(context, Memory.readBlock128(localDataNext));
                        return computedMetricExtra;
                    }
                    if (result != 0) return result;
                    workItemSeventh = Memory.readInt64(workItemSlot12);
                    workItemEighth = Memory.readInt64(workItemSlot11);
                }
                workItemSlot13 = workItemSlot13 + 1;
                shouldJumpFirst = false;
                if (workItemSlot13 < ((workItemSeventh - workItemEighth) >> 2)) {
                    targetX = computedMetricExtra.positionX;
                    shouldJumpFirst = true;
                }
            } while (shouldJumpFirst);
        }
        return 0;
    }

    static processStaticArtPrototypeStep(zombie) {
        Memory.writeInt64(zombie, 40, 0);
        Memory.writeInt64(zombie, 48, 0);
        Memory.writeInt32(zombie, 36, 1);
        Memory.writeFloat32(zombie, 56, 1.0);
        Memory.writeFloat32(zombie, 60, 1.0);
        Memory.writeInt32(zombie, 64, 0);
        return;
    }

    static processStaticArtPrototypeStepSecondary(zombie, duration, targetX) {
        let result = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0;
        result = zombie;
        computedMetric = duration;
        computedMetricNext = targetX;
        if ((Memory.readUint8(result, 37)) != 0) {
            Memory.writeFloat32(result, 8, (Memory.readFloat32(result, 8) + computedMetric));
            workItem = result + 20;
        } else {
            Memory.writeUint8(result, 36, 1);
            if ((Memory.readUint8(result, 38)) == 0) {
                if ((Memory.readUint8(result, 39)) == 0) {
                    Memory.writeFloat32(result, 40, (result.gridCol + computedMetric));
                    workItem = result + 44;
                    Memory.writeFloat32(workItem, (Memory.readFloat32(workItem) + computedMetricNext));
                    return Memory.readFloat32(workItem) + computedMetricNext;
                }
            }
            Memory.writeFloat32(result, 48, (result.prevPositionX + computedMetric));
            workItem = result + 52;
        }
        Memory.writeFloat32(workItem, (Memory.readFloat32(workItem) + computedMetricNext));
        return Memory.readFloat32(workItem) + computedMetricNext;
    }

    static processStaticArtPrototypeStepTertiary(zombie, duration, targetX) {
        let computedMetricFifth = 0, computedMetricSixth = 0, computedMetricSeventh = 0, computedMetricEighth = 0, computedMetricNinth = 0;
        let shouldJumpFirst = false, shouldJumpSecond = false, shouldJumpThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, enterBranchEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false, enterBranchStep13 = false, shouldJumpStep14 = false, shouldJumpStep15 = false, shouldJumpStep16 = false, shouldJumpStep17 = false, shouldJumpStep18 = false, shouldJumpStep19 = false;
        let queryResult = 0;
        let result = 0, workItem = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        let computedMetricExtra = 0.0, elapsedDuration = 0.0;
        let localData = 0, localDataNext = 0;
        result = zombie;
        computedMetric = duration;
        computedMetricNext = targetX;
        shouldJumpThird = false;
        enterBranchEighth = false;
        enterBranchStep9 = false;
        enterBranchStep10 = false;
        shouldJumpStep19 = false;
        while (true) {
            shouldJumpStep18 = false;
            while (enterBranchStep10 || true) {
                enterBranchStep11 = Boolean(enterBranchStep10);
                shouldJumpStep17 = false;
                while (enterBranchStep11 || (enterBranchStep9 || true)) {
                    enterBranchStep12 = Boolean(enterBranchStep11);
                    shouldJumpStep14 = false;
                    if (!enterBranchStep12) {
                        if (enterBranchStep9) {
                            shouldJumpStep14 = true;
                        }
                    }
                    if (shouldJumpStep14) {
                        shouldJumpStep17 = true;
                        break;
                    }
                    shouldJumpStep16 = false;
                    if (!enterBranchStep12 && (!enterBranchEighth && ((Memory.readUint8(result, 37)) != 0))) {
                        computedMetricFifth = simd_insert_f32(simd_insert_f32(simd_pack_f32x2(simd_lane_f32(computedMetricExtra, 0), simd_lane_f32(computedMetricExtra, 0)), 2, computedMetric), 3, computedMetricNext);
                        computedMetricSixth = simd_f32x4((simd_lane_f32(computedMetricExtra, 0) * Memory.readFloat32(zombie)), (simd_lane_f32(computedMetricExtra, 0) * Memory.readFloat32(zombie, 4)), (computedMetric * Memory.readFloat32(zombie, 8)), (computedMetricNext * Memory.readFloat32(zombie, 12)));
                        computedMetricExtra = computedMetricSixth;
                        computedMetricAlt = Memory.readFloat32(zombie, 16);
                    } else {
                        enterBranchStep13 = Boolean(enterBranchStep12);
                        shouldJumpStep15 = false;
                        if (!enterBranchStep13) {
                            if (enterBranchEighth) {
                                shouldJumpStep15 = true;
                            }
                            if (!shouldJumpStep15) {
                                shouldJumpSecond = false;
                                if ((Memory.readUint8(zombie, 38)) == 0) {
                                    shouldJumpFirst = false;
                                    if (zombie.gridCol == 0.0) {
                                        if (zombie.gridRow == 0.0) {
                                            shouldJumpFirst = true;
                                        }
                                    }
                                    if (shouldJumpFirst) {
                                        shouldJumpSecond = true;
                                    }
                                }
                                if (shouldJumpSecond) {
                                    shouldJumpThird = true;
                                }
                            }
                        }
                        if (shouldJumpStep15) {
                            shouldJumpStep16 = true;
                        }
                        if (!shouldJumpStep16) {
                            if (enterBranchStep13 || (!shouldJumpThird)) {
                                enterBranchStep10 = false;
                                enterBranchStep9 = false;
                                enterBranchEighth = false;
                                Memory.writeUint8(zombie, 37, 1);
                                Memory.writeBlock128(localData, computedMetricExtra);
                                Memory.writeBlock128(localDataNext, elapsedDuration);
                                queryResult = ZombieAnimRig_StaticArtPrototype.processStaticArtPrototypeStepFourth(zombie);
                                computedMetricSeventh = simd_insert_f32(simd_insert_f32(simd_pack_f32x2(Memory.readFloat32(localData), Memory.readFloat32(localData)), 2, Memory.readFloat32(localData)), 3, Memory.readFloat32(localDataNext));
                                computedMetricEighth = simd_f32x4((Memory.readFloat32(localData) * Memory.readFloat32(zombie)), (Memory.readFloat32(localData) * Memory.readFloat32(zombie, 4)), (Memory.readFloat32(localData) * Memory.readFloat32(zombie, 8)), (Memory.readFloat32(localDataNext) * Memory.readFloat32(zombie, 12)));
                                result = queryResult;
                                computedMetricExtra = computedMetricEighth;
                                elapsedDuration = Memory.readBlock128(localDataNext);
                                computedMetricAlt = Memory.readFloat32(zombie, 16);
                            }
                        }
                    }
                    if (shouldJumpStep16) {
                        shouldJumpStep17 = true;
                        break;
                    }
                    if (!shouldJumpThird) {
                        Memory.writeBlock128(zombie, computedMetricExtra);
                        Memory.writeFloat32(zombie, 16, (computedMetricAlt * computedMetricNext));
                        workItem = zombie + 20;
                        Memory.writeFloat32(workItem, (Memory.readFloat32(workItem) * computedMetricNext));
                        return Memory.readFloat32(workItem) * computedMetricNext;
                    }
                    shouldJumpFifth = false;
                    stepGuard: {
                        shouldJumpFourth = false;
                        if (computedMetric < 0.0) {
                            if (computedMetricNext < 0.0) {
                                shouldJumpFourth = true;
                            }
                            if (!shouldJumpFourth) {
                                if ((zombie.velocityX * computedMetric) == -1.0) break stepGuard;
                                shouldJumpFourth = true;
                            }
                        }
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                        if (!shouldJumpFifth) {
                            if (computedMetricNext < 0.0) {
                                shouldJumpFifth = true;
                            }
                        }
                    }
                    if (shouldJumpFifth) {
                        enterBranchEighth = true;
                        continue;
                    }
                    break;
                }
                if (shouldJumpStep17) {
                    shouldJumpStep18 = true;
                    break;
                }
                computedMetricAux = zombie.prevPositionX;
                shouldJumpSixth = false;
                if (computedMetricAux != 0.0) {
                    if (computedMetric != computedMetricNext) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        workItem = zombie + 52;
                        computedMetricNinth = simd_pack_f32x2((simd_lane_f32(computedMetricExtra, 0) * zombie.velocityX), (computedMetricNext * zombie.velocityY));
                        Memory.writeUint8(zombie, 36, 1);
                        Memory.writeUint8(zombie, 39, 1);
                        Memory.writeFloat32(zombie, 56, (simd_lane_f32(computedMetricExtra, 0) * zombie.velocityX));
                        Memory.writeFloat32(zombie, 60, (computedMetricNext * zombie.velocityY));
                        Memory.writeFloat32(zombie, 48, (computedMetricAux * computedMetric));
                        Memory.writeFloat32(workItem, (Memory.readFloat32(workItem) * computedMetricNext));
                        return Memory.readFloat32(workItem) * computedMetricNext;
                    }
                }
                if (shouldJumpSixth) {
                    enterBranchStep9 = true;
                    continue;
                }
                break;
            }
            if (shouldJumpStep18) {
                shouldJumpStep19 = true;
                break;
            }
            workItem = zombie + 52;
            computedMetricAlt = zombie.prevPositionY;
            shouldJumpSeventh = false;
            if (computedMetric != computedMetricNext) {
                if (computedMetricAlt != 0.0) {
                    shouldJumpSeventh = true;
                }
            }
            if (shouldJumpSeventh) {
                enterBranchStep10 = true;
                continue;
            }
            break;
        }
        computedMetricNinth = simd_pack_f32x2((simd_lane_f32(computedMetricExtra, 0) * zombie.velocityX), (computedMetricNext * zombie.velocityY));
        Memory.writeUint8(zombie, 36, 1);
        Memory.writeUint8(zombie, 39, 1);
        Memory.writeFloat32(zombie, 56, (simd_lane_f32(computedMetricExtra, 0) * zombie.velocityX));
        Memory.writeFloat32(zombie, 60, (computedMetricNext * zombie.velocityY));
        Memory.writeFloat32(zombie, 48, (computedMetricAux * computedMetric));
        Memory.writeFloat32(workItem, (Memory.readFloat32(workItem) * computedMetricNext));
        return Memory.readFloat32(workItem) * computedMetricNext;
    }

    static processStaticArtPrototypeStepFourth(zombie) {
        let computedMetricExtra = 0, computedMetricFifth = 0, vl4_3_y = 0, targetX = 0, targetY = 0, computedMetricSixth = 0, targetXNext = 0, targetYNext = 0, computedMetricSeventh = 0, vl4_10_x = 0;
        let computedMetricEighth = 0;
        let result = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0, computedMetricAux = 0.0;
        result = zombie;
        if ((result.entityFlags) != 0) {
            Memory.writeInt32(zombie, 32, 1.0);
            Memory.writeFloat64(zombie, 12, 0.0078125);
            Memory.writeFloat32(zombie, 1.0);
            Memory.writeFloat32(zombie, 4, 0.0);
            Memory.writeUint8(zombie, 36, 0);
            Memory.writeInt64(zombie, 24, 0);
            Memory.writeInt32(zombie, 20, (zombie.gridRow));
            Memory.writeInt32(zombie, 8, (zombie.gridCol));
            computedMetric = BitUtils.toFloat32(zombie.gridCol);
            computedMetricNext = BitUtils.toFloat32(zombie.gridRow);
            if ((Memory.readUint8(zombie, 39)) != 0) {
                Memory.writeInt32(zombie, (zombie.velocityX));
                Memory.writeInt32(zombie, 16, (zombie.velocityY));
            } else {
                if ((Memory.readUint8(zombie, 38)) != 0) {
                    computedMetricExtra = Math.sin(zombie.velocityZ);
                    computedMetricFifth = Math.cos(zombie.velocityZ);
                    vl4_3_y = (Memory.readFloat32(zombie, 4) * 0.0) + (Memory.readFloat32(zombie, 16) * 0.0);
                    targetX = ((computedMetricFifth * Memory.readFloat32(zombie)) + (computedMetricExtra * Memory.readFloat32(zombie, 12))) + (0.0 * zombie.positionX);
                    targetY = ((computedMetricFifth * Memory.readFloat32(zombie, 4)) + (computedMetricExtra * Memory.readFloat32(zombie, 16))) + (0.0 * zombie.positionY);
                    computedMetricSixth = ((computedMetricFifth * Memory.readFloat32(zombie, 8)) + (computedMetricExtra * Memory.readFloat32(zombie, 20))) + (zombie.positionZ * 0.0);
                    targetXNext = ((computedMetricFifth * Memory.readFloat32(zombie, 12)) - (computedMetricExtra * Memory.readFloat32(zombie))) + (0.0 * zombie.positionX);
                    targetYNext = ((computedMetricFifth * Memory.readFloat32(zombie, 16)) - (computedMetricExtra * Memory.readFloat32(zombie, 4))) + (0.0 * zombie.positionY);
                    computedMetricSeventh = ((computedMetricFifth * Memory.readFloat32(zombie, 20)) - (Memory.readFloat32(zombie, 8) * computedMetricExtra)) + (zombie.positionZ * 0.0);
                    vl4_10_x = zombie.positionX + ((Memory.readFloat32(zombie) * 0.0) + (Memory.readFloat32(zombie, 12) * 0.0));
                    computedMetricEighth = zombie.positionZ + ((Memory.readFloat32(zombie, 8) * 0.0) + (Memory.readFloat32(zombie, 20) * 0.0));
                    Memory.writeFloat32(zombie, targetX);
                    Memory.writeFloat32(zombie, 4, targetY);
                    Memory.writeFloat32(zombie, 8, computedMetricSixth);
                    Memory.writeFloat32(zombie, 12, targetXNext);
                    Memory.writeFloat32(zombie, 16, targetYNext);
                    Memory.writeFloat32(zombie, 20, computedMetricSeventh);
                    Memory.writeFloat32(zombie, 24, vl4_10_x);
                    Memory.writeFloat32(zombie, 28, (zombie.positionY + vl4_3_y));
                    Memory.writeFloat32(zombie, 32, computedMetricEighth);
                    result = computedMetricFifth;
                    computedMetric = computedMetricSixth;
                    computedMetricNext = computedMetricSeventh;
                }
            }
            computedMetricAlt = zombie.prevPositionY;
            computedMetricAux = zombie.prevPositionX;
            if (computedMetricAux == 0.0) {
                if (computedMetricAlt == 0.0) {
                    return result;
                }
            }
            Memory.writeFloat32(zombie, 8, (computedMetricAux + computedMetric));
            Memory.writeFloat32(zombie, 20, (computedMetricAlt + computedMetricNext));
        }
        return result;
    }

    static processStaticArtPrototypeStepFifth(zombie) {
        ZombieAnimRig_StaticArtPrototype.processStaticArtPrototypeStepFourth(zombie);
        return zombie;
    }

    static processGraveBusterStepVariant14(zombie, target, outResult) {
        let computedMetric = simd_pack_f32x2((Memory.readFloat32(target) * Memory.readFloat32(zombie)), (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie)));
        let computedMetricNext = simd_pack_f32x2((Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)), (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 12)));
        let computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 4)), (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 4)));
        let computedMetricAux = simd_pack_f32x2((Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 16)), (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 16)));
        let computedMetricExtra = (Memory.readFloat32(zombie) * Memory.readFloat32(target, 8)) + (Memory.readFloat32(zombie, 4) * Memory.readFloat32(target, 20));
        let computedMetricFifth = (Memory.readFloat32(zombie, 12) * Memory.readFloat32(target, 8)) + (Memory.readFloat32(zombie, 16) * Memory.readFloat32(target, 20));
        let vl0_7_x = (Memory.readFloat32(target) * Memory.readFloat32(zombie)) + (Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 4));
        let vl0_8_y = (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie)) + (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 4));
        let vl0_9_x = (Memory.readFloat32(target) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 12) * Memory.readFloat32(zombie, 16));
        let vl0_10_y = (Memory.readFloat32(target, 4) * Memory.readFloat32(zombie, 12)) + (Memory.readFloat32(target, 16) * Memory.readFloat32(zombie, 16));
        Memory.writeFloat32(outResult, vl0_7_x);
        Memory.writeFloat32(outResult, 4, vl0_8_y);
        Memory.writeFloat32(outResult, 12, vl0_9_x);
        Memory.writeFloat32(outResult, 16, vl0_10_y);
        Memory.writeFloat32(outResult, 8, (Memory.readFloat32(zombie, 8) + computedMetricExtra));
        Memory.writeFloat32(outResult, 20, (computedMetricFifth + Memory.readFloat32(zombie, 20)));
        return;
    }

    static processStaticArtPrototypeStepSixth(zombie, target, context, duration, targetX) {
        (zombie.facingDirection).onPostSerialize(zombie + 104);
        let computedMetric = (zombie.facingDirection).drawAnimRig(target, context, (zombie + 40), (((Memory.readUint8(zombie, 84)) == 0) ? ZombieAnimRig_StaticArtPrototype.staticDescriptorPrimary : (zombie + 56)), Memory.readInt32(zombie, 80), (Memory.readFloat32(zombie, 16) + duration), (Memory.readFloat32(zombie, 20) + targetX));
        return computedMetric;
    }

}
