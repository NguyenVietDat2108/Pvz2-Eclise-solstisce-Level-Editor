/**
 * PlantAnimRig_ZoybeanPod extends PlantAnimRig
 * Hierarchy: PlantAnimRig_ZoybeanPod -> PlantAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class PlantAnimRig_ZoybeanPod extends PlantAnimRig {
    constructor() {
        super();
        this.prevAnim = "";
        this.plant = null;
        this.basicPreOpenSmokeDuration = null;
        this.basicPostOpenSmokeDuration = null;
        this.smokeMachine = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.cachedHandleTertiary = null;
        this.cachedHandleFourth = null;
        this.cachedHandleFifth = null;
    }

    getRtClass() {
        if (!PlantAnimRig_ZoybeanPod._cachedRtClass) {
            PlantAnimRig_ZoybeanPod._cachedRtClass = RtClass.create("PlantAnimRig_ZoybeanPod", PlantAnimRig.getStaticClass());
            PlantAnimRig_ZoybeanPod.registerReflection();
        }
        return PlantAnimRig_ZoybeanPod._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroy() {
        this.classDescriptor = PlantAnimRig_ZoybeanPod.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_ZoybeanPod.ClassDescriptor + 576;
        WeakRef.clear(this.smokeMachine);
        WeakRef.clear(this.plant);
        if ((this.prevAnim & 1) != 0) {
            Memory.release(this.cachedHandleFifth);
        }
        return super.destroy();
    }

    destroyAndFree() {
        this.classDescriptor = PlantAnimRig_ZoybeanPod.ClassDescriptor;
        this.secondaryInterface = PlantAnimRig_ZoybeanPod.ClassDescriptor + 576;
        WeakRef.clear(this.smokeMachine);
        WeakRef.clear(this.plant);
        if ((this.prevAnim & 1) != 0) {
            Memory.release(this.cachedHandleFifth);
        }
        super.destroy();
        return Memory.release(this);
    }

    setPaused(target, context, duration) {
        let queryResult = 0, queryResultNext = 0, workItemEighth = 0, queryResultAlt = 0, queryResultAux = 0, rtClass = 0, rtClassNext = 0, entityWeakRefAux = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, entityWeakRef = 0, resolvedEntity = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0;
        let computedMetric = 0.0;
        let entityWeakRefNext = 0, entityWeakRefAlt = 0;
        let workItemSixth = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
        let workItemSeventh = (((Memory.readUint8(PlantAnimRig_ZoybeanPod.staticDescriptorPrimary)) & 1) == 0) ? ((Memory.readUint8(PlantAnimRig_ZoybeanPod.staticDescriptorPrimary)) >> 1) : Memory.readInt64(PlantAnimRig_ZoybeanPod.staticDescriptorPrimary + 8);
        workItemNext = PlantAnimRig_ZoybeanPod.staticDescriptorPrimary;
        workItemAlt = Memory.readUint8(PlantAnimRig_ZoybeanPod.staticDescriptorPrimary);
        entityWeakRef = context;
        resolvedEntity = target;
        workItemAux = workItemSixth;
        workItemExtra = (Memory.readUint8(target)) >> 1;
        workItemFifth = Memory.readUint8(target);
        computedMetric = duration;
        stepGuard: {
            stepGuardSecond: {
                if (workItemAux == workItemSeventh) {
                    result = (((workItemFifth) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
                    workItem = (((workItemAlt) & 1) != 0) ? Memory.readInt64(workItemNext, 16) : (workItemNext + 1);
                    if (((workItemFifth) & 1) == 0) {
                        if (workItemAux == 0) break stepGuard;
                        workItemNext = target + 1;
                        workItemAlt = -workItemExtra;
                        do {
                            if ((Memory.readUint8(workItemNext)) != (Memory.readUint8(workItem))) break stepGuardSecond;
                            workItem = workItem + 1;
                            workItemNext = workItemNext + 1;
                            workItemAlt = workItemAlt + 1;
                        } while (workItemAlt != 0);
                        break stepGuard;
                    }
                    if (workItemAux == 0) break stepGuard;
                    queryResult = Memory.compare(result, workItem, workItemAux);
                    if (queryResult == 0) break stepGuard;
                }
            }
            if (this.cachedHandleTertiary == 0) {
                if (this.cachedHandleSecondary == 0) {
                    queryResultNext = super.setPaused(target, context, computedMetric);
                    return queryResultNext;
                }
            }
            workItemEighth = (((Memory.readUint8(PlantAnimRig_ZoybeanPod.staticDescriptorSecondary)) & 1) == 0) ? ((Memory.readUint8(PlantAnimRig_ZoybeanPod.staticDescriptorSecondary)) >> 1) : Memory.readInt64(PlantAnimRig_ZoybeanPod.staticDescriptorSecondary + 8);
            workItemNext = PlantAnimRig_ZoybeanPod.staticDescriptorSecondary;
            workItemAlt = Memory.readUint8(PlantAnimRig_ZoybeanPod.staticDescriptorSecondary);
            if (workItemAux == workItemEighth) {
                result = (((workItemFifth) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1);
                workItem = (((workItemAlt) & 1) != 0) ? Memory.readInt64(workItemNext, 16) : (workItemNext + 1);
                if (((workItemFifth) & 1) == 0) {
                    if (workItemAux == 0) {
                        queryResultAlt = FunctionPointer.invoke(this.cachedHandleFourth)(this.cachedHandle, computedMetric);
                        return queryResultAlt;
                    }
                    workItemNext = target + 1;
                    workItemAlt = -workItemExtra;
                    do {
                        if ((Memory.readUint8(workItemNext)) != (Memory.readUint8(workItem))) {
                            queryResultNext = super.setPaused(target, context, computedMetric);
                            return queryResultNext;
                        }
                        workItem = workItem + 1;
                        workItemNext = workItemNext + 1;
                        workItemAlt = workItemAlt + 1;
                    } while (workItemAlt != 0);
                    queryResultAlt = FunctionPointer.invoke(this.cachedHandleFourth)(this.cachedHandle, computedMetric);
                    return queryResultAlt;
                }
                if (workItemAux == 0) {
                    queryResultAlt = FunctionPointer.invoke(this.cachedHandleFourth)(this.cachedHandle, computedMetric);
                    return queryResultAlt;
                }
                queryResultAux = Memory.compare(result, workItem, workItemAux);
                if (queryResultAux == 0) {
                    queryResultAlt = FunctionPointer.invoke(this.cachedHandleFourth)(this.cachedHandle, computedMetric);
                    return queryResultAlt;
                }
            }
            queryResultNext = super.setPaused(target, context, computedMetric);
            return queryResultNext;
        }
        let isMatch = WeakRef.isValid(this.smokeMachine);
        entityWeakRef = this.smokeMachine;
        if ((isMatch & 1) != 0) {
            resolvedEntity = WeakRef.resolve(entityWeakRef);
            Board.attachEffectToEntity(resolvedEntity);
        }
        resolvedEntity = Memory.readInt64((Memory.readInt64(engine.app)) + 2472);
        if (Memory.readInt64(PlantAnimRig_ZoybeanPod.staticDescriptorTertiary) == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(workItemExtra, 2288, rtClass);
            rtClassNext = Effect_PopAnim.getStaticClass();
            rtClass.initializeRtClass("Effect_ZoybeanPodSmoke", rtClassNext, Effect_ZoybeanPodSmoke.createInstance);
            PlantAnimRig_ZoybeanPod.registerReflectionVariant2();
        }
        let queryResultExtra = Board.spawnEffectPopAnim(resolvedEntity);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, (queryResultExtra + 8));
        WeakRef.copy(entityWeakRefNext, entityWeakRefAlt);
        WeakRef.assign(entityWeakRef, entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefAlt);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        WeakRef.initEmpty(entityWeakRefAux);
        WeakRef.copyAssign(entityWeakRefAux, this.plant);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAux);
        PlantAnimRig_ZoybeanPod.processPOPANIMEFFECTSZOYBEANPOD(entityWeakRef, entityWeakRefNext, 0, this.basicPreOpenSmokeDuration, this.basicPostOpenSmokeDuration);
        WeakRef.clear(entityWeakRefNext);
        let queryResultFifth = WeakRef.clear(entityWeakRefAux);
        return queryResultFifth;
    }

    playIdleAnim() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 8;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        return (workItem) != -1;
    }

    playPlantClipWithCallback(targetPlant) {
        let queryResult = 0, allocatedBuffer = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, targetX = 0, workItemAux = 0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
        WeakRef.copy(entityWeakRef);
        localDataNext = 0;
        localData = 0;
        result = entityWeakRef + 8;
        workItem = targetPlant + 8;
        workItemNext = this;
        stepGuard: {
            if (((Memory.readUint8(workItem)) & 1) == 0) {
                Memory.writeInt64(result, 16, Memory.readInt64(workItem, 16));
                Memory.writeBlock128(result, Memory.readBlock128(workItem));
            } else {
                workItemAlt = Memory.readInt64(targetPlant, 16);
                if (workItemAlt >= -16) break stepGuard;
                targetX = targetPlant.positionX;
                if (workItemAlt < 23) {
                    localData = workItemAlt << 1;
                    workItemAux = result + 1;
                    if (workItemAlt != 0) {
                        Memory.copy(workItemAux, targetX, workItemAlt);
                        Memory.writeUint8(workItemAux + workItemAlt, 0);
                        Memory.writeBlock128(localDataAux, Memory.readBlock128(targetPlant + 52));
                        Memory.writeBlock128(localDataAlt, Memory.readBlock128(targetPlant + 40));
                        queryResult = PopAnimRig.playClipLooped(this, "transition3", 0, entityWeakRef);
                        workItemNext = queryResult;
                        WeakRef.clear(entityWeakRef);
                        return (workItemNext) != -1;
                    }
                    Memory.writeUint8(workItemAux + workItemAlt, 0);
                    Memory.writeBlock128(localDataAux, Memory.readBlock128(targetPlant + 52));
                    Memory.writeBlock128(localDataAlt, Memory.readBlock128(targetPlant + 40));
                    queryResult = PopAnimRig.playClipLooped(this, "transition3", 0, entityWeakRef);
                    workItemNext = queryResult;
                    WeakRef.clear(entityWeakRef);
                    return (workItemNext) != -1;
                }
                allocatedBuffer = Memory.allocate((workItemAlt + 16) & 18446744073709551600);
                localData = ((workItemAlt + 16) & 18446744073709551600) | 1;
                workItemAux = allocatedBuffer;
                Memory.copy(workItemAux, targetX, workItemAlt);
                Memory.writeUint8(workItemAux + workItemAlt, 0);
            }
            Memory.writeBlock128(localDataAux, Memory.readBlock128(targetPlant + 52));
            Memory.writeBlock128(localDataAlt, Memory.readBlock128(targetPlant + 40));
            queryResult = PopAnimRig.playClipLooped(this, "transition3", 0, entityWeakRef);
            workItemNext = queryResult;
            WeakRef.clear(entityWeakRef);
            return (workItemNext) != -1;
        }
        RuntimeError.throwLengthError();
    }

    playSpecialIntroAnim() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 10;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        return (workItem) != -1;
    }

    playPreviewIdleAnim() {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 0;
        localData = 8;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(this, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        return (workItem) != -1;
    }

    playAlmanacIdleAnim() {
        let result = 0;
        result = this;
        if (result.state != 14) {
            Memory.writeFloat64((result + 588), 7e-323);
        }
        return result.playPreviewIdleAnim();
    }

    static processElectricCurrantStepFourth(zombie, target, context, options) {
        let entityWeakRef = 0, entityWeakRefNext = 0;
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, (target + 8));
        WeakRef.copy(entityWeakRef, entityWeakRefNext);
        WeakRef.assign((zombie + 40), entityWeakRef);
        WeakRef.clear(entityWeakRef);
        let queryResult = WeakRef.clear(entityWeakRefNext);
        Memory.writeInt32(zombie, 56, options);
        Memory.writeInt64(zombie, 48, Memory.readInt64(context));
        Memory.writeInt32(zombie, 16, ((Memory.readInt32(zombie, 16)) | 2));
        return queryResult;
    }

    static processZoybeanPodStep(zombie, target) {
        let workItem = ((target & 1) != 0) ? ((Memory.readInt32(zombie, 16)) | 256) : ((Memory.readInt32(zombie, 16)) & 4294967039);
        Memory.writeInt32(zombie, 16, workItem);
        return;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantAnimRig_ZoybeanPod", 1112);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("Effect_ZoybeanPodSmoke", 288);
        }
    }

    static processPOPANIMEFFECTSZOYBEANPOD(zombie, target, duration, targetX) {
        let targetXNext = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0;
        let queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0, queryResultSlot13 = 0, queryResultSlot14 = 0, queryResult = 0, entityWeakRef = 0;
        let result = 0, workItem = 0, resolvedEntity = 0, workItemNext = 0, resolvedEntityNext = 0;
        let computedMetric = 0.0, computedMetricNext = 0.0, computedMetricAlt = 0.0;
        let computedMetricAux = 0.0, elapsedDuration = 0.0, computedMetricExtra = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0, localDataSlot14 = 0, localDataSlot15 = 0, localDataSlot16 = 0;
        PlantAnimRig_ZoybeanPod.processZoybeanPodStepTertiary(zombie);
        let allocatedBuffer = Memory.allocate(48);
        localDataSlot15 = allocatedBuffer;
        Memory.writeUint8(allocatedBuffer, 32, 0);
        Memory.writeBlock128(localDataSlot11, Memory.readBlock128("1"));
        Engine.executeHelperVariant468(localDataSlot11, "POPANIM_EFFECTS_ZOYBEANPOD_SMOKE");
        workItemNext = target;
        resolvedEntityNext = queryResult;
        computedMetricAux = targetX;
        elapsedDuration = duration;
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        EffectPopAnim.attachRig(zombie, resolvedEntityNext, 0);
        WeakRef.clear(entityWeakRef);
        localDataTenth = 0;
        Memory.writeFloat32(localDataEighth, -95.0);
        Memory.writeFloat32(localDataNinth, -115.0);
        let isMatch = WeakRef.isValid(target);
        result = isMatch;
        if ((result & 1) != 0) {
            resolvedEntityNext = WeakRef.resolve(target);
            targetXNext = simd_pack_f32x2((resolvedEntityNext.positionX + Memory.readFloat32(localDataEighth)), (resolvedEntityNext.positionY + Memory.readFloat32(localDataNinth)));
            Memory.writeFloat32(localDataSlot11, (resolvedEntityNext.positionX + Memory.readFloat32(localDataEighth)));
            Memory.writeFloat32(localDataSlot12, (resolvedEntityNext.positionY + Memory.readFloat32(localDataNinth)));
            Memory.writeFloat32(localDataSlot13, (resolvedEntityNext.positionZ + Memory.readFloat32(localDataTenth)));
            EffectPopAnim.setPosition3D(zombie, localDataSlot11, -1, targetXNext, (resolvedEntityNext.positionZ + Memory.readFloat32(localDataTenth)), Memory.readFloat64(localDataEighth), Memory.readFloat32(localDataTenth));
            resolvedEntityNext = WeakRef.resolve(target);
            EffectPopAnim.setWorldPosition(zombie, workItemNext, localDataEighth, zombie.currentHealth);
            PlantAnimRig_ZoybeanPod.processZoybeanPodStep(zombie, 1);
            localDataSlot11 = 0;
            localDataSlot13 = 0;
            localDataSlot15 = 0;
            if (((resolvedEntity) & 1) == 0) {
                localDataAux = 0;
                localDataSixth = 0;
                localDataSeventh = 0;
                localDataAux = 10;
                localDataExtra = StringUtils.packAscii("star");
                localDataFifth = 116;
                Engine.executeHelperVariant537(localDataSlot11, localDataAux, 0);
                queryResultNext = Engine.executeHelperVariant62(zombie);
                localDataAux = 0;
                localDataSixth = 0;
                localDataSeventh = 0;
                localDataAux = 10;
                localDataExtra = StringUtils.packAscii("star");
                localDataFifth = 116;
                queryResultAlt = Engine.executeHelperVariant298(queryResultNext, localDataAux);
                computedMetricExtra = queryResultAlt;
                if (computedMetricAlt < computedMetricNext) {
                    queryResultAux = Engine.executeHelperVariant62(zombie);
                    localDataAux = 0;
                    localDataSixth = 0;
                    localDataSeventh = 0;
                    localDataAux = 10;
                    localDataExtra = StringUtils.packAscii("star");
                    localDataFifth = 116;
                    queryResultExtra = Engine.executeHelperVariant298(queryResultAux, localDataAux);
                    computedMetricExtra = queryResultExtra;
                    localDataAux = 0;
                    localDataSixth = 0;
                    localDataSeventh = 0;
                    localDataAux = 8;
                    localDataExtra = StringUtils.packAscii("loop");
                    localDataFifth = 0;
                    Engine.executeHelperVariant538(localDataSlot11, localDataAux, 0, (computedMetricNext - computedMetricAlt));
                }
            }
            localDataAux = 0;
            localDataSixth = 0;
            localDataSeventh = 0;
            localDataAux = 8;
            localDataExtra = StringUtils.packAscii("open");
            localDataFifth = 0;
            Engine.executeHelperVariant537(localDataSlot11, localDataAux, 0);
            resolvedEntity = StringUtils.packAscii("open");
            queryResultFifth = Engine.executeHelperVariant62(zombie);
            localDataAux = 0;
            localDataSixth = 0;
            localDataSeventh = 0;
            localDataAux = 6;
            localDataExtra = StringUtils.packAscii("end");
            queryResultSixth = Engine.executeHelperVariant298(queryResultFifth, localDataAux);
            queryResultSeventh = Engine.executeHelperVariant62(zombie);
            localData = 0;
            localDataSlot16 = 0;
            localDataAlt = 0;
            localData = 8;
            localDataNext = resolvedEntity;
            localDataSlot14 = 0;
            queryResultEighth = Engine.executeHelperVariant298(queryResultSeventh, entityWeakRef);
            elapsedDuration = queryResultSixth;
            computedMetricExtra = queryResultEighth;
            computedMetricNext = computedMetricNext + computedMetricAlt;
            if (computedMetricNext < computedMetric) {
                queryResultNinth = Engine.executeHelperVariant62(zombie);
                localDataAux = 0;
                localDataSixth = 0;
                localDataSeventh = 0;
                localDataAux = 6;
                localDataExtra = StringUtils.packAscii("end");
                queryResultTenth = Engine.executeHelperVariant298(queryResultNinth, localDataAux);
                queryResultSlot11 = Engine.executeHelperVariant62(zombie);
                localData = 0;
                localDataSlot16 = 0;
                localDataAlt = 0;
                localData = 8;
                localDataNext = resolvedEntity;
                localDataSlot14 = 0;
                queryResultSlot12 = Engine.executeHelperVariant298(queryResultSlot11, entityWeakRef);
                elapsedDuration = queryResultTenth;
                computedMetricExtra = queryResultSlot12;
                computedMetric = computedMetric - computedMetricNext;
                localDataAux = 0;
                localDataSixth = 0;
                localDataSeventh = 0;
                localDataAux = 8;
                localDataExtra = StringUtils.packAscii("loop");
                localDataFifth = 0;
                Engine.executeHelperVariant538(localDataSlot11, localDataAux, 0, (computedMetric - computedMetricAlt));
            }
            localDataAux = 0;
            localDataSixth = 0;
            localDataSeventh = 0;
            localDataAux = 6;
            localDataExtra = StringUtils.packAscii("end");
            Engine.executeHelperVariant537(localDataSlot11, localDataAux, 0);
            queryResultSlot13 = Engine.executeHelperVariant540(zombie, localDataSlot11);
            result = queryResultSlot13;
            if (zombie != 0) {
                workItem = localDataSlot13;
                if (workItem != zombie) {
                    resolvedEntity = workItem;
                    do {
                        resolvedEntity = resolvedEntity - 32;
                        if (((Memory.readUint8(resolvedEntity)) & 1) != 0) {
                            Memory.release(Memory.readInt64(workItem - 16));
                        }
                        workItem = resolvedEntity;
                    } while (zombie != workItem);
                    result = localDataSlot11;
                    queryResultSlot14 = Memory.release(result);
                    return queryResultSlot14;
                }
                result = zombie;
                queryResultSlot14 = Memory.release(result);
                result = queryResultSlot14;
            }
        }
        return result;
    }

    static processZoybeanPodStepTertiary(zombie) {
        let queryResult = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0;
        result = zombie;
        workItem = Memory.readInt64(zombie, 192);
        workItemNext = Memory.readInt64(zombie, 184);
        if (Memory.readInt64(result, 192) != Memory.readInt64(result, 184)) {
            workItemAlt = workItem;
            do {
                workItemAlt = workItemAlt - 32;
                if (((Memory.readUint8(workItemAlt)) & 1) != 0) {
                    queryResult = Memory.release(Memory.readInt64(workItem - 16));
                    result = queryResult;
                }
                workItem = workItemAlt;
            } while (workItemNext != workItem);
        }
        Memory.writeInt64(zombie, 192, workItemNext);
        Memory.writeInt64(zombie, 208, 9187343239835811839);
        return result;
    }

}
