/**
 * PlantSpikerock extends PlantSpikeweed
 * Hierarchy: PlantSpikerock -> PlantSpikeweed -> PlantFramework -> RtObject
 */
"use strict";

export class PlantSpikerock extends PlantSpikeweed {
    constructor() {
        super();
        this.remainingSmashes = null;
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        let result = 0, entityWeakRef = 0, workItem = 0;
        this.classDescriptor = PlantSpikeweed.ClassDescriptor;
        workItem = this.zombiesBeingPulled;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandleSecondary;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.zombiesBeingPulled;
            } else {
                result = workItem;
            }
            this.cachedHandleSecondary = workItem;
            Memory.release(result);
        }
        workItem = this.plantfoodSpikes;
        if (workItem != 0) {
            entityWeakRef = this.cachedHandle;
            if (entityWeakRef != workItem) {
                do {
                    WeakRef.clear(entityWeakRef - 8);
                    entityWeakRef = entityWeakRef - 8;
                } while (workItem != entityWeakRef);
                result = this.plantfoodSpikes;
                this.cachedHandle = workItem;
                Memory.release(result);
                super.destroy();
                return Memory.release(this);
            }
            result = workItem;
            this.cachedHandle = workItem;
            Memory.release(result);
        }
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        let queryResult = super.initializeFramework();
        this.remainingSmashes = 3;
        return queryResult;
    }

    getEffectiveAttackDamage() {
        let result = 0;
        this.remainingSmashes = this.remainingSmashes - 1;
        let animRig = Plant.getAnimRig(this.plant);
        Memory.writeInt32(animRig, 1060, (3 - this.remainingSmashes));
        let queryResult = PlantSpikerock.getCachedStringList();
        result = queryResult;
        if (this.remainingSmashes > 0) {
            return result;
        }
        return Engine.executeHelperVariant574(this.plant, 68719476736, 0);
    }

    handleVirtualPOPANIMEFFECTSSPIKEROCK() {
        let resolvedEntity = 0;
        let localData = 0, localDataNext = 0, entityWeakRef = 0;
        let allocatedBuffer = Memory.allocate(48);
        localDataNext = allocatedBuffer;
        Memory.writeBlock128(localData, Memory.readBlock128("1"));
        Engine.executeHelperVariant468("POPANIM_EFFECTS_SPIKEROCK_PLANTFOOD_SPIKES", entityWeakRef);
        resolvedEntity = WeakRef.resolve(entityWeakRef);
        let queryResult = PlantSpikerock.getStaticClassVariant2();
        let queryResultNext = Engine.executeHelperVariant289(resolvedEntity, queryResult);
        WeakRef.clear(entityWeakRef);
        resolvedEntity = queryResultNext;
        PlantSpikerock.processSpikerockStep(resolvedEntity);
        PopAnimRig.playRandomVariantClip(resolvedEntity);
        return resolvedEntity;
    }

    playSpikerockAttackSound() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        let computedMetric = BoardEntity.playSound(this.plant, "Play_Plant_Spikerock_Attack", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
    }

    handleVirtualStopPlantSpikerock() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        let computedMetric = BoardEntity.playSound(this.plant, "Stop_Plant_Spikerock_Attack", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
    }

    playSpikeWeedNitroEndSound() {
        let queryResult = 0;
        let result = 0;
        let localData = 0, localDataNext = 0;
        let computedMetric = BoardEntity.playSound(this.plant, "Play_Plant_SpikeWeed_Nitro_End", 0.0);
        result = computedMetric;
        if ((localData & 1) != 0) {
            queryResult = Memory.release(localDataNext);
            result = queryResult;
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantSpikeweed", 72);
        }
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantSpikerock.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantSpikerock.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantSpikerock.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 3504, rtClassNext);
                rtClassAlt = PlantFramework.getStaticClass();
                rtClassNext.initializeRtClass("PlantSpikeweed", rtClassAlt, PlantSpikeweed.createInstance);
                PlantSpikerock.registerReflection();
                workItem = Memory.readInt64(workItemAux, 3504);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantSpikerock", workItem, PlantSpikerock.createInstance);
            PlantSpikerock.registerReflectionVariant2();
            result = Memory.readInt64(PlantSpikerock.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantSpikerock", 80);
        }
    }

    static getCachedStringList(zombie) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0;
        result = zombie;
        shouldJumpFirst = false;
        enterBranchSecond = false;
        enterBranchThird = false;
        shouldJumpStep9 = false;
        while (true) {
            shouldJumpEighth = false;
            while (enterBranchThird || true) {
                enterBranchFourth = Boolean(enterBranchThird);
                shouldJumpSeventh = false;
                enterBranchStep11 = false;
                while (true) {
                    if (enterBranchStep11 || (enterBranchFourth || (enterBranchSecond || (((Memory.atomicLoad(PlantSpikerock.staticDescriptorPrimary)) & 1) != 0)))) {
                        enterBranchStep12 = Boolean(enterBranchStep11);
                        if (!enterBranchStep12) {
                            enterBranchFifth = Boolean(enterBranchFourth);
                            shouldJumpSixth = false;
                            if (!enterBranchFifth) {
                                if (enterBranchSecond) {
                                    shouldJumpSixth = true;
                                }
                            }
                            if (shouldJumpSixth) {
                                shouldJumpSeventh = true;
                            }
                        }
                        if (enterBranchStep12 || (!shouldJumpSeventh)) {
                            enterBranchStep11 = false;
                            if (!enterBranchFifth) {
                                if (((Memory.atomicLoad(PlantSpikerock.staticDescriptorSecondary)) & 1) == 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                            if (enterBranchFifth || (!shouldJumpFirst)) {
                                enterBranchThird = false;
                                enterBranchSecond = false;
                                workItem = Memory.readInt64(PlantSpikerock.staticDescriptorTertiary);
                                workItemNext = PlantSpikerock.staticDescriptorTertiary;
                                if (Memory.readInt64(workItemNext, 8) != workItem) {
                                    workItemAlt = 0;
                                    workItemAux = 0;
                                    workItemExtra = 12297829382473034411;
                                    do {
                                        queryResult = PopAnimRig.setLayerVisible(zombie, (workItem + workItemAlt), (workItemAux >= Memory.readInt32(zombie, 1060)));
                                        result = queryResult;
                                        workItem = Memory.readInt64(workItemNext);
                                        workItemAlt = workItemAlt + 24;
                                        workItemAux = workItemAux + 1;
                                    } while ((((Memory.readInt64(workItemNext, 8) - workItem) >> 3) * workItemExtra) > workItemAux);
                                }
                                return result;
                            }
                        }
                    }
                    if (shouldJumpSeventh) {
                        shouldJumpEighth = true;
                        break;
                    }
                    shouldJumpStep10 = false;
                    if (!shouldJumpFirst) {
                        queryResultNext = NativeRuntime.StaticInitGuard.acquire(PlantSpikerock.staticDescriptorPrimary);
                        result = queryResultNext;
                        if (result == 0) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            Memory.writeBlock128(PlantSpikerock.staticDescriptorFourth, 0.0);
                            Memory.writeBlock128(PlantSpikerock.staticDescriptorFourth + 16, 0.0);
                            Memory.writeUint8(PlantSpikerock.staticDescriptorFourth, 40);
                            Memory.writeInt32(PlantSpikerock.staticDescriptorFourth + 17, StringUtils.packAscii("ight"));
                            Memory.writeUint8(PlantSpikerock.staticDescriptorFourth + 24, 36);
                            Memory.writeBlock128(PlantSpikerock.staticDescriptorFourth + 32, 0.0);
                            Memory.writeUint16(PlantSpikerock.staticDescriptorFourth + 41, 25705);
                            Memory.writeBlock128(PlantSpikerock.staticDescriptorFourth + 56, 0.0);
                            Memory.writeInt64(PlantSpikerock.staticDescriptorFourth + 48, 0);
                            Memory.writeUint8(PlantSpikerock.staticDescriptorFourth + 48, 38);
                            Memory.writeUint8(PlantSpikerock.staticDescriptorFourth + 67, 116);
                            Memory.writeBlock128(PlantSpikerock.staticDescriptorFourth + 1, Memory.readBlock128("spikerock_horn_right"));
                            Memory.writeUint8(PlantSpikerock.staticDescriptorFourth + 21, 0);
                            Memory.writeUint8(PlantSpikerock.staticDescriptorFourth + 43, 0);
                            Memory.writeUint16(PlantSpikerock.staticDescriptorFourth + 65, 26213);
                            Memory.writeBlock128(PlantSpikerock.staticDescriptorFourth + 25, Memory.readBlock128("spikerock_horn_mid"));
                            Memory.writeBlock128(PlantSpikerock.staticDescriptorFourth + 49, Memory.readBlock128("spikerock_horn_left"));
                            Memory.writeUint8(PlantSpikerock.staticDescriptorFourth + 68, 0);
                            NativeRuntime.StaticInitGuard.registerAtExit(PlantSpikerock.staticDescriptorFifth, 0, PlantSpikerock.staticDescriptorEntry6);
                            queryResultAlt = NativeRuntime.StaticInitGuard.release(PlantSpikerock.staticDescriptorPrimary);
                            result = queryResultAlt;
                            shouldJumpStep10 = true;
                        }
                    }
                    if (shouldJumpStep10) {
                        enterBranchStep11 = true;
                        continue;
                    }
                    break;
                }
                queryResultAux = NativeRuntime.StaticInitGuard.acquire(PlantSpikerock.staticDescriptorSecondary);
                result = queryResultAux;
                if (result == 0) {
                    enterBranchSecond = true;
                    continue;
                }
                break;
            }
            if (shouldJumpEighth) {
                shouldJumpStep9 = true;
                break;
            }
            Engine.executeHelperVariant55(PlantSpikerock.staticDescriptorTertiary, PlantSpikerock.staticDescriptorFourth, (PlantSpikerock.staticDescriptorFourth + 72));
            NativeRuntime.StaticInitGuard.registerAtExit(PlantSpikerock.staticDescriptorEntry7, PlantSpikerock.staticDescriptorTertiary, PlantSpikerock.staticDescriptorEntry6);
            queryResultExtra = NativeRuntime.StaticInitGuard.release(PlantSpikerock.staticDescriptorSecondary);
            result = queryResultExtra;
            enterBranchThird = true; continue;
            break;
        }
    }

    static getStaticClassVariant2() {
        if (!EffectAnimRig_SpikeweedSpikes._cachedRtClass) {
            EffectAnimRig_SpikeweedSpikes._cachedRtClass = RtClass.create("EffectAnimRig_SpikeweedSpikes", PlantSpikeweed.getStaticClass());
            EffectAnimRig_SpikeweedSpikes.registerReflection();
        }
        return EffectAnimRig_SpikeweedSpikes._cachedRtClass;
    }

    static processSpikerockStep(zombie) {
        let workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        localData = 12;
        localDataNext = 0;
        localDataAlt = Sexy_Delegate3_std_string_const_std_string_const_int.ClassDescriptor;
        let queryResult = PopAnimRig.playClipWithCallback(zombie, computedMetric, 0, localDataAlt);
        workItem = queryResult;
        return (workItem) != -1;
    }

}
