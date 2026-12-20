/**
 * ZombieAnimRig_CamelAlmanac extends ZombieAnimRig_Camel
 * Hierarchy: ZombieAnimRig_CamelAlmanac -> ZombieAnimRig_Camel -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_CamelAlmanac extends ZombieAnimRig_Camel {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_CamelAlmanac._cachedRtClass) {
            ZombieAnimRig_CamelAlmanac._cachedRtClass = RtClass.create("ZombieAnimRig_CamelAlmanac", ZombieAnimRig_Camel.getStaticClass());
            ZombieAnimRig_CamelAlmanac.registerReflection();
        }
        return ZombieAnimRig_CamelAlmanac._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        let result = 0;
        this.classDescriptor = ZombieAnimRig_CamelAlmanac.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig_CamelAlmanac.ClassDescriptor + 568;
        result = this.cachedHandleTertiary;
        if (result != 0) {
            result.destroyAndFree();
            this.cachedHandleTertiary = 0;
        }
        result = this.cachedHandleFourth;
        if (result != 0) {
            result.destroyAndFree();
            this.cachedHandleFourth = 0;
        }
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
        let result = 0;
        this.classDescriptor = ZombieAnimRig_CamelAlmanac.ClassDescriptor;
        this.secondaryInterface = ZombieAnimRig_CamelAlmanac.ClassDescriptor + 568;
        result = this.cachedHandleTertiary;
        if (result != 0) {
            result.destroyAndFree();
            this.cachedHandleTertiary = 0;
        }
        result = this.cachedHandleFourth;
        if (result != 0) {
            result.destroyAndFree();
            this.cachedHandleFourth = 0;
        }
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

    updateAnimRig(target) {
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0;
        super.updateAnimRig();
        localDataAlt = 0;
        localDataExtra = 0;
        this.cachedHandleTertiary.updateAnimRig(localDataAlt);
        let queryResult = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 46.0);
        computedMetric = simd_scvtf(Memory.readFloat32(localDataAlt));
        localDataAlt = queryResult + computedMetric;
        let workItem = ((Memory.readInt32(target)) > (queryResult + computedMetric)) ? (queryResult + computedMetric) : (Memory.readInt32(target));
        let workItemNext = (((Memory.readInt32(target, 8)) + (Memory.readInt32(target))) < (localDataExtra + (queryResult + computedMetric))) ? (localDataExtra + (queryResult + computedMetric)) : ((Memory.readInt32(target, 8)) + (Memory.readInt32(target)));
        let workItemAlt = (localDataAux < (Memory.readInt32(target, 4))) ? localDataAux : (Memory.readInt32(target, 4));
        let workItemAux = (((Memory.readInt32(target, 12)) + (Memory.readInt32(target, 4))) < (localDataFifth + localDataAux)) ? (localDataFifth + localDataAux) : ((Memory.readInt32(target, 12)) + (Memory.readInt32(target, 4)));
        Memory.writeInt32(target, workItem);
        Memory.writeInt32(target, 4, workItemAlt);
        Memory.writeInt32(target, 8, (workItemNext - workItem));
        Memory.writeInt32(target, 12, (workItemAux - workItemAlt));
        localDataSixth = 0;
        localData = 0;
        this.cachedHandleFourth.updateAnimRig(localDataSixth, (queryResult + computedMetric), computedMetric);
        let queryResultNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 92.0);
        computedMetric = simd_scvtf(Memory.readFloat32(localDataSixth));
        localDataSixth = queryResultNext + computedMetric;
        let workItemExtra = ((Memory.readInt32(target)) > (queryResultNext + computedMetric)) ? (queryResultNext + computedMetric) : (Memory.readInt32(target));
        let workItemFifth = (((Memory.readInt32(target, 8)) + (Memory.readInt32(target))) < (localData + (queryResultNext + computedMetric))) ? (localData + (queryResultNext + computedMetric)) : ((Memory.readInt32(target, 8)) + (Memory.readInt32(target)));
        let workItemSixth = (localDataSeventh < (Memory.readInt32(target, 4))) ? localDataSeventh : (Memory.readInt32(target, 4));
        let workItemSeventh = (((Memory.readInt32(target, 12)) + (Memory.readInt32(target, 4))) < (localDataNext + localDataSeventh)) ? (localDataNext + localDataSeventh) : ((Memory.readInt32(target, 12)) + (Memory.readInt32(target, 4)));
        Memory.writeInt32(target, workItemExtra);
        Memory.writeInt32(target, 4, workItemSixth);
        Memory.writeInt32(target, 8, (workItemFifth - workItemExtra));
        Memory.writeInt32(target, 12, (workItemSeventh - workItemSixth));
        return queryResultNext;
    }

    setupVisualLayers() {
        let computedMetric = {};
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        super.setupVisualLayers();
        let rtClass = ZombieAnimRig_CamelAlmanac.getStaticClass();
        let queryResult = Engine.executeHelperVariant290(this.popAnimPtr, rtClass);
        this.cachedHandleTertiary = queryResult;
        let rtClassNext = ZombieAnimRig_CamelAlmanac.getStaticClass();
        let queryResultNext = Engine.executeHelperVariant290(this.popAnimPtr, rtClassNext);
        this.cachedHandleFourth = queryResultNext;
        localData = 0;
        localDataAlt = 0;
        localDataNext = 0;
        localData = 26;
        localDataAux = 0;
        ZombieAnimRig_CamelAlmanac.processCamelAlmanacStep(this.cachedHandleTertiary, computedMetric);
        ZombieAnimRig_CamelAlmanac.updateGroundSwatchLayer(this.cachedHandleTertiary);
        localData = 0;
        localDataAlt = 0;
        localDataNext = 0;
        localData = 26;
        localDataAux = 0;
        ZombieAnimRig_CamelAlmanac.processCamelAlmanacStep(this.cachedHandleFourth, computedMetric);
        let queryResultAlt = ZombieAnimRig_CamelAlmanac.updateGroundSwatchLayer(this.cachedHandleFourth);
        return queryResultAlt;
    }

    onRigAttached(target) {
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0, localDataSlot17 = 0, localDataSlot18 = 0, localDataSlot19 = 0, localDataSlot20 = 0, localDataSlot21 = 0, localDataSlot22 = 0, localDataSlot23 = 0, localDataSlot24 = 0, localDataSlot25 = 0, localDataSlot26 = 0, localDataSlot27 = 0, localDataSlot28 = 0, localDataSlot29 = 0, localDataSlot30 = 0, localDataSlot31 = 0, localDataSlot32 = 0, localDataSlot33 = 0, localDataSlot34 = 0, localDataSlot35 = 0, localDataSlot36 = 0, localDataSlot37 = 0, localDataSlot38 = 0, localDataSlot39 = 0, localDataSlot40 = 0, localDataSlot41 = 0, localDataSlot42 = 0, localDataSlot43 = 0, localDataSlot44 = 0;
        Memory.writeBlock128(localDataSlot22, Memory.readFloat32(this.popAnimPtr + 124));
        Memory.writeBlock128(localDataSlot21, Memory.readFloat32(this.popAnimPtr + 128));
        Memory.writeBlock128(localDataSlot20, Memory.readFloat32(this.popAnimPtr + 132));
        Memory.writeBlock128(localDataSlot19, Memory.readFloat32(this.popAnimPtr + 136));
        Memory.writeBlock128(localDataSlot18, Memory.readFloat32(this.popAnimPtr + 140));
        Memory.writeBlock128(localDataSlot17, Memory.readFloat32(this.popAnimPtr + 144));
        Memory.writeBlock128(localDataSlot16, Memory.readFloat32(this.popAnimPtr + 148));
        Memory.writeBlock128(localDataNext, Memory.readFloat32(this.popAnimPtr + 152));
        Memory.writeBlock128(localData, Memory.readFloat32(this.popAnimPtr + 156));
        Engine.executeHelperVariant705(localDataSeventh);
        Engine.executeHelperVariant706(localDataSeventh);
        let queryResult = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 92.0);
        Memory.writeFloat32(localDataNinth, (queryResult + Memory.readFloat32(localDataNinth)));
        Memory.writeFloat32(localDataSlot12, (Memory.readFloat32(localDataSlot12) + 0.0));
        Engine.executeHelperVariant705(localDataSlot32, (Memory.readFloat32(localDataSlot12) + 0.0), Memory.readFloat32(localDataNinth));
        let computedMetric = simd_pack_f32x2((Memory.readFloat32(localDataSeventh) * Memory.readFloat32(localDataSlot22)), (Memory.readFloat32(localDataEighth) * Memory.readFloat32(localDataSlot22)));
        let computedMetricNext = simd_pack_f32x2((Memory.readFloat32(localDataTenth) * Memory.readFloat32(localDataSlot21)), (Memory.readFloat32(localDataSlot11) * Memory.readFloat32(localDataSlot21)));
        let computedMetricAlt = simd_pack_f32x2((Memory.readFloat32(localDataSeventh) * Memory.readFloat32(localDataSlot19)), (Memory.readFloat32(localDataEighth) * Memory.readFloat32(localDataSlot19)));
        let computedMetricAux = simd_pack_f32x2((Memory.readFloat32(localDataTenth) * Memory.readFloat32(localDataSlot18)), (Memory.readFloat32(localDataSlot11) * Memory.readFloat32(localDataSlot18)));
        let computedMetricExtra = simd_pack_f32x2((Memory.readFloat32(localDataSeventh) * Memory.readFloat32(localDataSlot16)), (Memory.readFloat32(localDataEighth) * Memory.readFloat32(localDataSlot16)));
        let computedMetricFifth = simd_pack_f32x2((Memory.readFloat32(localDataTenth) * Memory.readFloat32(localDataNext)), (Memory.readFloat32(localDataSlot11) * Memory.readFloat32(localDataNext)));
        let computedMetricSixth = simd_pack_f32x2((Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot20)), (Memory.readFloat32(localDataSlot14) * Memory.readFloat32(localDataSlot20)));
        let computedMetricSeventh = simd_pack_f32x2((Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot17)), (Memory.readFloat32(localDataSlot14) * Memory.readFloat32(localDataSlot17)));
        let computedMetricEighth = simd_pack_f32x2((Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localData)), (Memory.readFloat32(localDataSlot14) * Memory.readFloat32(localData)));
        let vl0_14_x = (Memory.readFloat32(localDataSeventh) * Memory.readFloat32(localDataSlot22)) + (Memory.readFloat32(localDataTenth) * Memory.readFloat32(localDataSlot21));
        let vl0_15_y = (Memory.readFloat32(localDataEighth) * Memory.readFloat32(localDataSlot22)) + (Memory.readFloat32(localDataSlot11) * Memory.readFloat32(localDataSlot21));
        let computedMetricNinth = (Memory.readBlock128(localDataSlot22) * Memory.readFloat32(localDataNinth)) + (Memory.readBlock128(localDataSlot21) * Memory.readFloat32(localDataSlot12));
        let vl0_17_x = (Memory.readFloat32(localDataSeventh) * Memory.readFloat32(localDataSlot19)) + (Memory.readFloat32(localDataTenth) * Memory.readFloat32(localDataSlot18));
        let vl0_18_y = (Memory.readFloat32(localDataEighth) * Memory.readFloat32(localDataSlot19)) + (Memory.readFloat32(localDataSlot11) * Memory.readFloat32(localDataSlot18));
        let computedMetricTenth = (Memory.readBlock128(localDataSlot19) * Memory.readFloat32(localDataNinth)) + (Memory.readBlock128(localDataSlot18) * Memory.readFloat32(localDataSlot12));
        let vl0_20_x = (Memory.readFloat32(localDataSeventh) * Memory.readFloat32(localDataSlot16)) + (Memory.readFloat32(localDataTenth) * Memory.readFloat32(localDataNext));
        let vl0_21_y = (Memory.readFloat32(localDataEighth) * Memory.readFloat32(localDataSlot16)) + (Memory.readFloat32(localDataSlot11) * Memory.readFloat32(localDataNext));
        let computedMetricSlot11 = (Memory.readBlock128(localDataSlot16) * Memory.readFloat32(localDataNinth)) + (Memory.readBlock128(localDataNext) * Memory.readFloat32(localDataSlot12));
        let computedMetricSlot12 = simd_pack_f32x2((vl0_14_x + (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot20))), (vl0_15_y + (Memory.readFloat32(localDataSlot14) * Memory.readFloat32(localDataSlot20))));
        let computedMetricSlot13 = simd_pack_f32x2((vl0_17_x + (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot17))), (vl0_18_y + (Memory.readFloat32(localDataSlot14) * Memory.readFloat32(localDataSlot17))));
        let computedMetricSlot14 = simd_pack_f32x2((vl0_20_x + (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localData))), (vl0_21_y + (Memory.readFloat32(localDataSlot14) * Memory.readFloat32(localData))));
        Memory.writeFloat32(localDataSlot32, (vl0_14_x + (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot20))));
        Memory.writeFloat32(localDataSlot33, (vl0_15_y + (Memory.readFloat32(localDataSlot14) * Memory.readFloat32(localDataSlot20))));
        Memory.writeFloat32(localDataSlot34, (computedMetricNinth + (Memory.readBlock128(localDataSlot20) * Memory.readFloat32(localDataSlot15))));
        Memory.writeFloat32(localDataSlot35, (vl0_17_x + (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localDataSlot17))));
        Memory.writeFloat32(localDataSlot36, (vl0_18_y + (Memory.readFloat32(localDataSlot14) * Memory.readFloat32(localDataSlot17))));
        Memory.writeFloat32(localDataSlot37, (computedMetricTenth + (Memory.readBlock128(localDataSlot17) * Memory.readFloat32(localDataSlot15))));
        Memory.writeFloat32(localDataSlot38, (vl0_20_x + (Memory.readFloat32(localDataSlot13) * Memory.readFloat32(localData))));
        Memory.writeFloat32(localDataSlot39, (vl0_21_y + (Memory.readFloat32(localDataSlot14) * Memory.readFloat32(localData))));
        Memory.writeFloat32(localDataSlot40, (computedMetricSlot11 + (Memory.readBlock128(localData) * Memory.readFloat32(localDataSlot15))));
        Memory.writeBlock128(localDataSlot41, Memory.readBlock128(localDataSlot32));
        Memory.writeBlock128(localDataAlt, Memory.readBlock128(localDataSlot36));
        localDataSixth = localDataSlot40;
        Engine.executeHelperVariant297(this.cachedHandleFourth, target, localDataSlot41, Memory.readBlock128(localDataSlot32), Memory.readBlock128(localDataSlot36), computedMetricEighth, computedMetricSlot12);
        Engine.executeHelperVariant705(localDataSlot41);
        Engine.executeHelperVariant706(localDataSlot41);
        let queryResultNext = Coords.scaleFloatToScreen(Memory.readInt64(EngineGlobals.sexyAppInstance), 46.0);
        Memory.writeFloat32(localDataSlot43, (queryResultNext + Memory.readFloat32(localDataSlot43)));
        Memory.writeFloat32(localDataAux, (Memory.readFloat32(localDataAux) + 0.0));
        Engine.executeHelperVariant705(localDataSlot23, (Memory.readFloat32(localDataAux) + 0.0), Memory.readFloat32(localDataSlot43));
        let computedMetricSlot15 = simd_pack_f32x2((Memory.readFloat32(localDataSlot41) * Memory.readFloat32(localDataSlot22)), (Memory.readFloat32(localDataSlot42) * Memory.readFloat32(localDataSlot22)));
        let computedMetricSlot16 = simd_pack_f32x2((Memory.readFloat32(localDataSlot44) * Memory.readFloat32(localDataSlot21)), (Memory.readFloat32(localDataAlt) * Memory.readFloat32(localDataSlot21)));
        let computedMetricSlot17 = simd_pack_f32x2((Memory.readFloat32(localDataSlot41) * Memory.readFloat32(localDataSlot19)), (Memory.readFloat32(localDataSlot42) * Memory.readFloat32(localDataSlot19)));
        let computedMetricSlot18 = simd_pack_f32x2((Memory.readFloat32(localDataSlot44) * Memory.readFloat32(localDataSlot18)), (Memory.readFloat32(localDataAlt) * Memory.readFloat32(localDataSlot18)));
        let computedMetricSlot19 = simd_pack_f32x2((Memory.readFloat32(localDataSlot41) * Memory.readFloat32(localDataSlot16)), (Memory.readFloat32(localDataSlot42) * Memory.readFloat32(localDataSlot16)));
        let computedMetricSlot20 = simd_pack_f32x2((Memory.readFloat32(localDataSlot44) * Memory.readFloat32(localDataNext)), (Memory.readFloat32(localDataAlt) * Memory.readFloat32(localDataNext)));
        let computedMetricSlot21 = simd_pack_f32x2((Memory.readFloat32(localDataExtra) * Memory.readFloat32(localDataSlot20)), (Memory.readFloat32(localDataFifth) * Memory.readFloat32(localDataSlot20)));
        let computedMetricSlot22 = simd_pack_f32x2((Memory.readFloat32(localDataExtra) * Memory.readFloat32(localDataSlot17)), (Memory.readFloat32(localDataFifth) * Memory.readFloat32(localDataSlot17)));
        let computedMetricSlot23 = simd_pack_f32x2((Memory.readFloat32(localDataExtra) * Memory.readFloat32(localData)), (Memory.readFloat32(localDataFifth) * Memory.readFloat32(localData)));
        let vl0_40_x = (Memory.readFloat32(localDataSlot41) * Memory.readFloat32(localDataSlot22)) + (Memory.readFloat32(localDataSlot44) * Memory.readFloat32(localDataSlot21));
        let vl0_41_y = (Memory.readFloat32(localDataSlot42) * Memory.readFloat32(localDataSlot22)) + (Memory.readFloat32(localDataAlt) * Memory.readFloat32(localDataSlot21));
        let computedMetricSlot24 = (Memory.readBlock128(localDataSlot22) * Memory.readFloat32(localDataSlot43)) + (Memory.readBlock128(localDataSlot21) * Memory.readFloat32(localDataAux));
        let vl0_43_x = (Memory.readFloat32(localDataSlot41) * Memory.readFloat32(localDataSlot19)) + (Memory.readFloat32(localDataSlot44) * Memory.readFloat32(localDataSlot18));
        let vl0_44_y = (Memory.readFloat32(localDataSlot42) * Memory.readFloat32(localDataSlot19)) + (Memory.readFloat32(localDataAlt) * Memory.readFloat32(localDataSlot18));
        let computedMetricSlot25 = (Memory.readBlock128(localDataSlot19) * Memory.readFloat32(localDataSlot43)) + (Memory.readBlock128(localDataSlot18) * Memory.readFloat32(localDataAux));
        let vl0_46_x = (Memory.readFloat32(localDataSlot41) * Memory.readFloat32(localDataSlot16)) + (Memory.readFloat32(localDataSlot44) * Memory.readFloat32(localDataNext));
        let vl0_47_y = (Memory.readFloat32(localDataSlot42) * Memory.readFloat32(localDataSlot16)) + (Memory.readFloat32(localDataAlt) * Memory.readFloat32(localDataNext));
        let computedMetricSlot26 = (Memory.readBlock128(localDataSlot16) * Memory.readFloat32(localDataSlot43)) + (Memory.readBlock128(localDataNext) * Memory.readFloat32(localDataAux));
        let computedMetricSlot27 = simd_pack_f32x2((vl0_40_x + (Memory.readFloat32(localDataExtra) * Memory.readFloat32(localDataSlot20))), (vl0_41_y + (Memory.readFloat32(localDataFifth) * Memory.readFloat32(localDataSlot20))));
        let computedMetricSlot28 = simd_pack_f32x2((vl0_43_x + (Memory.readFloat32(localDataExtra) * Memory.readFloat32(localDataSlot17))), (vl0_44_y + (Memory.readFloat32(localDataFifth) * Memory.readFloat32(localDataSlot17))));
        let computedMetricSlot29 = simd_pack_f32x2((vl0_46_x + (Memory.readFloat32(localDataExtra) * Memory.readFloat32(localData))), (vl0_47_y + (Memory.readFloat32(localDataFifth) * Memory.readFloat32(localData))));
        Memory.writeFloat32(localDataSlot23, (vl0_40_x + (Memory.readFloat32(localDataExtra) * Memory.readFloat32(localDataSlot20))));
        Memory.writeFloat32(localDataSlot24, (vl0_41_y + (Memory.readFloat32(localDataFifth) * Memory.readFloat32(localDataSlot20))));
        Memory.writeFloat32(localDataSlot25, (computedMetricSlot24 + (Memory.readBlock128(localDataSlot20) * Memory.readFloat32(localDataSixth))));
        Memory.writeFloat32(localDataSlot26, (vl0_43_x + (Memory.readFloat32(localDataExtra) * Memory.readFloat32(localDataSlot17))));
        Memory.writeFloat32(localDataSlot27, (vl0_44_y + (Memory.readFloat32(localDataFifth) * Memory.readFloat32(localDataSlot17))));
        Memory.writeFloat32(localDataSlot28, (computedMetricSlot25 + (Memory.readBlock128(localDataSlot17) * Memory.readFloat32(localDataSixth))));
        Memory.writeFloat32(localDataSlot29, (vl0_46_x + (Memory.readFloat32(localDataExtra) * Memory.readFloat32(localData))));
        Memory.writeFloat32(localDataSlot30, (vl0_47_y + (Memory.readFloat32(localDataFifth) * Memory.readFloat32(localData))));
        Memory.writeFloat32(localDataSlot31, (computedMetricSlot26 + (Memory.readBlock128(localData) * Memory.readFloat32(localDataSixth))));
        Memory.writeBlock128(localDataSlot32, Memory.readBlock128(localDataSlot23));
        Memory.writeBlock128(localDataSlot36, Memory.readBlock128(localDataSlot27));
        localDataSlot40 = localDataSlot31;
        let queryResultAlt = Engine.executeHelperVariant297(this.cachedHandleTertiary, target, localDataSlot32, Memory.readBlock128(localDataSlot23), Memory.readBlock128(localDataSlot27), computedMetricSlot23, computedMetricSlot27);
        return queryResultAlt;
    }

    refreshAttachmentVisuals() {
        let workItem = 0, timeMgr = 0, timeMgrNext = 0;
        workItem = this;
        timeMgr = this.cachedHandleTertiary;
        timeMgrNext = TimeManager.getInstance();
        Engine.executeHelperVariant293(timeMgr, timeMgrNext.curTime, timeMgrNext.deltaTime);
        workItem = this.cachedHandleFourth;
        timeMgr = TimeManager.getInstance();
        return Engine.executeHelperVariant293(workItem, timeMgr.curTime, timeMgr.deltaTime);
    }

    playIdleAnim() {
        let entityWeakRefAlt = 0;
        let workItem = 0, workItemNext = 0;
        let localData = 0, entityWeakRef = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, entityWeakRefNext = 0, localDataExtra = 0, localDataFifth = 0;
        WeakRef.initFromObject(entityWeakRefNext, 0);
        localDataExtra = 0;
        localDataFifth = 0;
        this.cachedHandleTertiary.playIdleAnim(entityWeakRefNext);
        workItem = this;
        workItemNext = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        WeakRef.clear(entityWeakRefNext);
        ZombieAnimRig_CamelAlmanac.processCamelAlmanacStepSecondary(this.cachedHandleTertiary, -10);
        WeakRef.initFromObject(entityWeakRef, 0);
        localDataNext = 0;
        localDataAlt = 0;
        this.cachedHandleFourth.playIdleAnim(entityWeakRef);
        WeakRef.clear(entityWeakRef);
        ZombieAnimRig_CamelAlmanac.processCamelAlmanacStepSecondary(this.cachedHandleFourth, -20);
        WeakRef.initFromObject(entityWeakRefAlt, 0);
        localDataAux = 0;
        localData = 0;
        let queryResult = super.playIdleAnim(entityWeakRefAlt);
        workItem = queryResult;
        WeakRef.clear(entityWeakRefAlt);
        return (workItem) & 1;
    }

    static processCamelAlmanacStep(zombie, target) {
        let workItemNext = 0, queryResult = 0;
        let result = 0, workItem = 0;
        result = zombie + 592;
        workItem = target;
        if (result != workItem) {
            workItemNext = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            queryResult = StringUtils.assign(result, ((((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), workItemNext);
            result = queryResult;
        }
        return result;
    }

    static updateGroundSwatchLayer(zombie) {
        let queryResultNext = 0, computedMetric = 0;
        let result = 0, workItem = 0;
        PopAnimRig.setLayerVisible(zombie, "ground_swatch", 0);
        computedMetric = "ground_swatch_plane";
        let queryResult = PopAnimRig.setLayerVisible(zombie, computedMetricNext, 0);
        result = queryResult;
        workItem = Memory.readUint8(zombie, 592);
        if ((workItem & 1) == 0) {
            if ((workItem >> 1) != 0) {
                queryResultNext = PopAnimRig.setLayerVisible(zombie, (zombie + 592), 0);
                return queryResultNext;
            }
            return result;
        }
        if (Memory.readInt64(zombie, 600) != 0) {
            queryResultNext = PopAnimRig.setLayerVisible(zombie, (zombie + 592), 0);
            result = queryResultNext;
        }
        return result;
    }

    static processEffectAnimRig_LinkedTileStep(zombie, target) {
        let computedMetric = {};
        let localData = 0, localDataNext = 0;
        localData = -1;
        localDataNext = -1;
        Engine.executeHelperVariant789(Memory.readInt64((Memory.readInt64((zombie.positionZ) + 96)) + 24), target, localDataNext, computedMetric);
        let workItem = ((localData | localDataNext) >= 0) ? (localData - localDataNext) : (~0);
        return workItem;
    }

    static getStaticClass() {
        if (!ZombieAnimRig_Camel._cachedRtClass) {
            ZombieAnimRig_Camel._cachedRtClass = RtClass.create("ZombieAnimRig_Camel", ZombieAnimRig_Camel.getStaticClass());
            ZombieAnimRig_Camel.registerReflection();
        }
        return ZombieAnimRig_Camel._cachedRtClass;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieCamelBoardType", 664);
        }
    }

    static processCamelAlmanacStepSecondary(zombie, target) {
        let computedMetricNext = 0, queryResult = 0, queryResultNext = 0, workItemSeventh = 0, computedMetricAlt = 0;
        let result = 0, computedMetric = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0;
        result = zombie;
        workItemSixth = target;
        if ((Memory.readInt32(result, 588)) == 1) {
            localData = 0;
            localDataExtra = 0;
            localDataAlt = 0;
            localData = 8;
            localDataNext = StringUtils.packAscii("idle");
            localDataAux = 0;
            computedMetricNext = ZombieAnimRig_CamelAlmanac.processCamelAlmanacStepTertiary(zombie.positionZ, computedMetricAlt);
            workItemExtra = computedMetricNext;
            workItemFifth = StringUtils.packAscii("idle");
            localData = 0;
            localDataExtra = 0;
            localDataAlt = 0;
            localData = 8;
            localDataNext = workItemFifth;
            localDataAux = 0;
            queryResult = ZombieAnimRig_CamelAlmanac.processEffectAnimRig_LinkedTileStep(zombie, computedMetricAlt);
            result = queryResult;
            workItemFifth = queryResult;
            if ((localData & 1) != 0) {
                queryResultNext = Memory.release(localDataAlt);
                result = queryResultNext;
            }
            computedMetric = ((workItemFifth) + (workItemExtra)) + (workItemSixth);
            workItemNext = ~((workItemExtra) + (workItemSixth));
            workItemAlt = (workItemFifth) + (workItemExtra);
            workItemAux = (workItemExtra) + (workItemSixth);
            do {
                computedMetric = (computedMetric) - (workItemFifth);
                workItem = workItemAux;
                workItemNext = (workItemNext) + (workItemFifth);
                workItemAux = (workItemAux) - (workItemFifth);
            } while (computedMetric >= (workItemAlt));
            workItemSeventh = ((((workItemExtra) > (computedMetric)) ? (workItemExtra) : (computedMetric)) + (workItemNext)) / workItemFifth;
            workItemNext = workItemSeventh + 1;
            if (workItemNext >= 2) {
                computedMetric = (workItem) + ((workItemFifth) * ((workItemNext) & 4294967294));
                workItemAlt = (workItemNext) & 4294967294;
                workItemAux = 0;
                do {
                    workItemAux = (workItemAux) + 2;
                } while (workItemAux != (workItemAlt));
                if ((workItemNext) == (workItemAlt)) {
                    computedMetric = (workItem) + ((workItemFifth) * ((workItemAlt) - 1));
                    Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetric);
                    return result;
                }
            }
            computedMetric = (computedMetric) - (workItemFifth);
            do {
                computedMetric = (computedMetric) + (workItemFifth);
            } while (computedMetric < (workItemExtra));
            Memory.writeFloat32((Memory.readInt64((zombie.positionZ) + 96)) + 12, computedMetric);
        }
        return result;
    }

    static processCamelAlmanacStepTertiary(zombie, target) {
        let computedMetricNext = 0;
        let result = 0, computedMetric = 0;
        let localData = 0, localDataNext = 0;
        Engine.executeHelperVariant709(target, computedMetricNext);
        let queryResult = Engine.executeHelperVariant6((Memory.readInt64(Memory.readInt64(zombie, 104)) + 64), computedMetricNext);
        result = queryResult;
        if ((Memory.readInt64(Memory.readInt64(zombie, 104)) + 72) != result) {
            computedMetric = result.velocityX;
            if ((localData & 1) != 0) {
                Memory.release(localDataNext);
            }
            return computedMetric;
        }
        computedMetric = -1;
        if ((localData & 1) != 0) {
            Memory.release(localDataNext);
            return computedMetric;
        }
        return computedMetric;
    }

}
