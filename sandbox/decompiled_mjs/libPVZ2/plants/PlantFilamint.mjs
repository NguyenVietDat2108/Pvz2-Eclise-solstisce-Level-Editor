/**
 * PlantFilamint extends PlantEmpowermint
 * Hierarchy: PlantFilamint -> PlantEmpowermint -> PlantFramework -> RtObject
 */
"use strict";

export class PlantFilamint extends PlantEmpowermint {
    constructor() {
        super();
    }

    getRtClass() {
        return this.getStaticClass();
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    initializeFramework() {
        this.powerUpFlags = 4;
        let queryResult = this.getAsPlantAnimRig_Empowermint(10);
        this.activeEndTime = Number.MAX_VALUE;
        return queryResult;
    }

    handleVirtualEmpowermintStepFourth() {
        let queryResultNext = 0, queryResultAlt = 0;
        let entityWeakRef = {};
        let result = 0, workItem = 0, entityWeakRefNext = 0, workItemNext = 0;
        let localData = 0, entityWeakRefAlt = 0;
        let queryResult = this.getProjectileTypeOverride(2, 2048, localData);
        result = queryResult;
        entityWeakRefNext = this;
        if (workItem != workItemNext) {
            do {
                WeakRef.initEmpty(entityWeakRefAlt);
                WeakRef.copyAssign(entityWeakRefAlt, workItem);
                WeakRef.initEmpty(entityWeakRef);
                WeakRef.copyAssign(entityWeakRef, entityWeakRefAlt);
                this.processPOPANIMEFFECTSLIGHTNINGREED(entityWeakRef);
                WeakRef.clear(entityWeakRef);
                queryResultNext = WeakRef.clear(entityWeakRefAlt);
                result = queryResultNext;
                workItem = workItem + 8;
            } while (workItemNext != workItem);
        }
        if (workItem != 0) {
            if (this != workItem) {
                do {
                    WeakRef.clear(entityWeakRefNext - 8);
                    entityWeakRefNext = entityWeakRefNext - 8;
                } while (workItem != entityWeakRefNext);
                result = localData;
                queryResultAlt = Memory.release(result);
                return queryResultAlt;
            }
            result = workItem;
            queryResultAlt = Memory.release(result);
            result = queryResultAlt;
        }
        return result;
    }

    getAsPlantAnimRig_Empowermint(targetPlant) {
        let result = 0, workItem = 0, audioMgr = 0, workItemNext = 0;
        let queryResult = PlantEmpowermint.prototype.getAsPlantAnimRig_Empowermint.call();
        result = queryResult;
        workItemNext = targetPlant;
        if (workItemNext != 12) {
            if ((workItemNext) != 11) {
                return result;
            }
            audioMgr = Memory.readInt64(engine.audioManager);
            if (audioMgr == 0) audioMgr = AudioSystem.getManager();
            workItem = "Play_Plant_Filamint_Idle";
            return AudioSystem.playEvent(audioMgr, workItem, 0);
        }
        audioMgr = Memory.readInt64(engine.audioManager);
        if (audioMgr == 0) audioMgr = AudioSystem.getManager();
        workItem = "Stop_Plant_Filamint_idle";
        return AudioSystem.playEvent(audioMgr, workItem, 0);
    }

    static processIdle(zombie) {
        Memory.fill(zombie, 0, 120);
        StringUtils.assign(zombie, PlantFilamint.staticDescriptorPrimary, 0);
        StringUtils.assign((zombie + 24), PlantFilamint.staticDescriptorPrimary, 0);
        StringUtils.assign((zombie + 48), "idle", 4);
        StringUtils.assign((zombie + 72), "lightningreed_bolt_start", 24);
        let queryResult = StringUtils.assign((zombie + 96), "lightningreed_bolt_middle", 25);
        Memory.writeFloat32(zombie, 120, 10.0);
        Memory.writeFloat32(zombie, 124, 10.0);
        return queryResult;
    }

    getStaticClass() {
        let rtClass = 0, rtClassNext = 0, rtClassAlt = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        result = Memory.readInt64(PlantFilamint.staticDescriptorPrimary);
        if (result == 0) {
            rtClass = RtClass.create();
            Memory.writeInt64(PlantFilamint.staticDescriptorPrimary, rtClass);
            workItem = Memory.readInt64(PlantFilamint.staticDescriptorSecondary);
            workItemNext = rtClass;
            workItemAlt = Memory.readInt64((Memory.readInt64(rtClass)) + 64);
            if (workItem == 0) {
                rtClassNext = RtClass.create();
                Memory.writeInt64(workItemAux, 1784, rtClassNext);
                rtClassAlt = PlantFramework.getStaticClass();
                rtClassNext.initializeRtClass("PlantEmpowermint", rtClassAlt, PlantEmpowermint.createInstance);
                PlantEmpowermint.registerReflection();
                workItem = Memory.readInt64(workItemAux, 1784);
            }
            FunctionPointer.invoke(workItemAlt)(workItemNext, "PlantFilamint", workItem, PlantFilamint.createInstance);
            PlantFilamint.registerReflection();
            result = Memory.readInt64(PlantFilamint.staticDescriptorPrimary);
        }
        return result;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("PlantFilamint", 56);
        }
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("FilamintProps", 528);
        }
    }

    processPOPANIMEFFECTSLIGHTNINGREED(target) {
        let shouldJumpFirst = false, skipSectionSecond = false, shouldJumpThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, skipSectionSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false, shouldJumpStep12 = false, shouldJumpStep13 = false, enterBranchStep14 = false, enterBranchStep15 = false;
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0;
        let computedMetric = 0.0;
        let entityWeakRef = 0, localData = 0, localDataNext = 0, entityWeakRefNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, entityWeakRefAlt = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0, localDataSlot13 = 0;
        let props = this.getProps();
        PlantFilamint.processIdle(localDataExtra);
        StringUtils.assign(localDataExtra, "POPANIM_EFFECTS_LIGHTNINGREED_BOLT_DEFAULT", 42);
        StringUtils.assign((localDataExtra + 24), "POPANIM_EFFECTS_LIGHTNINGREED_HIT", 33);
        StringUtils.assign((localDataExtra + 48), "idle", 4, localDataExtra);
        let queryResultFifth = PlantFilamint.getStaticClassVariant2();
        let queryResultSixth = Board.createBoardEffect(queryResultFifth, 66, 1);
        entityWeakRefNext = Memory.readInt64(this.plant + 24);
        localDataAlt = Memory.readInt32(this.plant + 32);
        BoardEntity.setPosition3D(queryResultSixth, entityWeakRefNext);
        entityWeakRefNext = 0;
        localDataAlt = 0;
        localDataAux = 0;
        let allocatedBuffer = Memory.allocate(48);
        Memory.writeUint16(allocatedBuffer, 32, 21580);
        localData = 0;
        localData = 16;
        localDataAux = allocatedBuffer;
        Memory.writeBlock128(entityWeakRefNext, Memory.readBlock128("1"));
        localDataNext = 0;
        PlantFilamint.processElectriciteaStepFourth(queryResultSixth, (Memory.readInt32(props, 508)), entityWeakRefNext, localData, Memory.readFloat32(props, 516));
        workItem = this;
        workItemNext = target;
        workItemAlt = queryResultSixth;
        workItemAux = props;
        Memory.writeInt32(workItemAlt, 348, (Memory.readInt32(workItemAux, 512)));
        computedMetric = simd_scvtf(Memory.readFloat32((Memory.readInt64(workItemAux, 152)) + 44));
        Memory.writeFloat32(workItemAlt, 344, computedMetric);
        Memory.writeInt32(workItemAlt, 352, (Memory.readInt32(workItemAux, 448)));
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, this.plant.thisPtr);
        WeakRef.initEmpty(entityWeakRef);
        WeakRef.copyAssign(entityWeakRef, entityWeakRefNext);
        PlantFilamint.processElectriciteaStepFifth(workItemAlt, localDataExtra, entityWeakRef, Memory.readFloat32(workItemAux, 520));
        WeakRef.clear(entityWeakRef);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.initEmpty(entityWeakRefAlt);
        WeakRef.copyAssign(entityWeakRefAlt, target);
        WeakRef.initEmpty(entityWeakRefNext);
        WeakRef.copyAssign(entityWeakRefNext, entityWeakRefAlt);
        workItemAlt.queryPlantStatusFlags(entityWeakRefNext);
        WeakRef.clear(entityWeakRefNext);
        WeakRef.clear(entityWeakRefAlt);
        entityWeakRefNext = 0;
        localDataAlt = 0;
        localDataAux = 0;
        let computedMetricNext = BoardEntity.playSound(this.plant, entityWeakRefNext, 0.0);
        result = computedMetricNext;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpThird = false;
            enterBranchFourth = false;
            while (true) {
                enterBranchStep9 = false;
                while (true) {
                    enterBranchStep14 = false;
                    while (true) {
                        if (enterBranchStep14 || (enterBranchStep9 || (enterBranchFourth || ((entityWeakRefNext & 1) == 0)))) {
                            enterBranchStep15 = Boolean(enterBranchStep14);
                            if (!enterBranchStep15) {
                                enterBranchStep10 = Boolean(enterBranchStep9);
                                if (!enterBranchStep10) {
                                    enterBranchFifth = Boolean(enterBranchFourth);
                                    if (!enterBranchFifth) {
                                        if ((localDataSlot12 & 1) != 0) {
                                            shouldJumpThird = true;
                                        }
                                    }
                                }
                            }
                            if (enterBranchStep15 || (enterBranchStep10 || (enterBranchFifth || (!shouldJumpThird)))) {
                                if (!enterBranchStep15) {
                                    enterBranchStep11 = Boolean(enterBranchStep10);
                                    if (!enterBranchStep11) {
                                        enterBranchSixth = Boolean(enterBranchFifth);
                                    }
                                }
                                enterBranchStep14 = false;
                                if (!enterBranchStep11) {
                                    if (!enterBranchSixth) {
                                        if ((localDataTenth & 1) != 0) {
                                            shouldJumpFirst = true;
                                        }
                                    }
                                }
                                if (enterBranchStep11 || (enterBranchSixth || (!shouldJumpFirst))) {
                                    if (!enterBranchStep11) {
                                        skipSectionSeventh = Boolean(enterBranchSixth);
                                    }
                                    enterBranchStep9 = false;
                                    if (!skipSectionSeventh) {
                                        if ((localDataEighth & 1) != 0) break stepGuard;
                                    }
                                    skipSectionSeventh = false;
                                    enterBranchFourth = false;
                                    if ((localDataSixth & 1) != 0) {
                                        queryResult = Memory.release(localDataSeventh);
                                        result = queryResult;
                                        if ((localDataExtra & 1) != 0) {
                                            queryResultNext = Memory.release(localDataFifth);
                                            return queryResultNext;
                                        }
                                        return result;
                                    }
                                    if ((localDataExtra & 1) != 0) {
                                        queryResultNext = Memory.release(localDataFifth);
                                        result = queryResultNext;
                                    }
                                    return result;
                                }
                            }
                        }
                        shouldJumpStep13 = false;
                        if (!shouldJumpThird) {
                            skipSectionSecond = Boolean(shouldJumpFirst);
                            if (!skipSectionSecond) {
                                queryResultAlt = Memory.release(localDataAux);
                            }
                            if (!skipSectionSecond) {
                                result = queryResultAlt;
                            }
                            shouldJumpStep12 = false;
                            if (!skipSectionSecond) {
                                if ((localDataSlot12 & 1) == 0) {
                                    shouldJumpStep12 = true;
                                }
                            }
                            if (shouldJumpStep12) {
                                shouldJumpStep13 = true;
                            }
                        }
                        if (shouldJumpStep13) {
                            enterBranchStep14 = true;
                            continue;
                        }
                        break;
                    }
                    if (!skipSectionSecond) {
                        queryResultAux = Memory.release(localDataSlot13);
                    }
                    if (!skipSectionSecond) {
                        result = queryResultAux;
                    }
                    shouldJumpEighth = false;
                    if (!skipSectionSecond) {
                        if ((localDataTenth & 1) == 0) {
                            shouldJumpEighth = true;
                        }
                    }
                    if (shouldJumpEighth) {
                        enterBranchStep9 = true;
                        continue;
                    }
                    break;
                }
                skipSectionSecond = false;
                queryResultExtra = Memory.release(localDataSlot11);
                result = queryResultExtra;
                if ((localDataEighth & 1) == 0) {
                    enterBranchFourth = true;
                    continue;
                }
                break;
            }
        }
        let queryResultSeventh = Memory.release(localDataNinth);
        result = queryResultSeventh;
        if ((localDataSixth & 1) == 0) {
            if ((localDataExtra & 1) != 0) {
                queryResultNext = Memory.release(localDataFifth);
                result = queryResultNext;
            }
            return result;
        }
        queryResult = Memory.release(localDataSeventh);
        result = queryResult;
        if ((localDataExtra & 1) != 0) {
            queryResultNext = Memory.release(localDataFifth);
            return queryResultNext;
        }
        return result;
    }

    static getProps(zombie) {
        let resolvedEntity = 0;
        resolvedEntity = WeakRef.resolve(Memory.readInt64(zombie, 8) + 312);
        if (resolvedEntity != 0) {
            resolvedEntity = rt_dynamic_cast<FilamintProps>resolvedEntity;
        }
        return resolvedEntity;
    }

    static getStaticClassVariant2() {
        if (!LightningBolt._cachedRtClass) {
            LightningBolt._cachedRtClass = RtClass.create("LightningBolt", PlantEmpowermint.getStaticClass());
            LightningBolt.registerReflection();
        }
        return LightningBolt._cachedRtClass;
    }

    static registerReflectionVariant3() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("LightningBolt", 440);
        }
    }

    static processElectriciteaStepFourth(zombie, target, context, options, duration) {
        let workItemNext = 0, workItemAlt = 0, queryResult = 0;
        let result = 0, workItem = 0;
        Memory.writeInt32(zombie, 340, target);
        Memory.writeFloat32(zombie, 388, duration);
        result = zombie + 392;
        workItem = context;
        if (result != workItem) {
            workItemNext = (((Memory.readUint8(workItem)) & 1) == 0) ? ((Memory.readUint8(workItem)) >> 1) : Memory.readInt64(workItem, 8);
            StringUtils.assign(result, ((((Memory.readUint8(workItem)) & 1) != 0) ? Memory.readInt64(workItem, 16) : (workItem + 1)), workItemNext);
        }
        result = zombie + 416;
        if (result != options) {
            workItemAlt = (((Memory.readUint8(options)) & 1) == 0) ? ((Memory.readUint8(options)) >> 1) : Memory.readInt64(options, 8);
            queryResult = StringUtils.assign(result, ((((Memory.readUint8(options)) & 1) != 0) ? Memory.readInt64(options, 16) : (options + 1)), workItemAlt);
            result = queryResult;
        }
        return result;
    }

    static getStaticClassVariant3() {
        if (!RayEntity._cachedRtClass) {
            RayEntity._cachedRtClass = RtClass.create("RayEntity", PlantEmpowermint.getStaticClass());
            RayEntity.registerReflection();
        }
        return RayEntity._cachedRtClass;
    }

    static processElectriciteaStepFifth(zombie, context, duration) {
        PlantFilamint.processElectriciteaStepSixth(zombie + 128);
        let queryResult = WeakRef.copyAssign((zombie + 256), context);
        Memory.writeFloat32(zombie, 268, duration);
        return queryResult;
    }

    static processElectriciteaStepSixth(zombie, target) {
        let workItem = 0, targetX = 0, targetXNext = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        if (zombie != target) {
            workItem = (((Memory.readUint8(target)) & 1) == 0) ? ((Memory.readUint8(target)) >> 1) : Memory.readInt64(target, 8);
            StringUtils.assign(zombie, ((((Memory.readUint8(target)) & 1) != 0) ? Memory.readInt64(target, 16) : (target + 1)), workItem);
            targetX = (((target.positionX) & 1) == 0) ? (target + 25) : target.gridCol;
            targetXNext = (((target.positionX) & 1) == 0) ? ((target.positionX) >> 1) : target.positionZ;
            StringUtils.assign((zombie + 24), targetX, targetXNext);
            workItemNext = (((target.prevPositionX) & 1) == 0) ? (target + 49) : target.velocityZ;
            workItemAlt = (((target.prevPositionX) & 1) == 0) ? ((target.prevPositionX) >> 1) : target.velocityX;
            StringUtils.assign((zombie + 48), workItemNext, workItemAlt);
            workItemAux = (((target.maxBaseHealth) & 1) == 0) ? (target + 73) : target.renderScale;
            workItemExtra = (((target.maxBaseHealth) & 1) == 0) ? ((target.maxBaseHealth) >> 1) : Memory.readInt64(target, 80);
            StringUtils.assign((zombie + 72), workItemAux, workItemExtra);
            workItemFifth = (((target.facingDirection) & 1) == 0) ? (target + 97) : Memory.readInt64(target, 112);
            workItemSixth = (((target.facingDirection) & 1) == 0) ? ((target.facingDirection) >> 1) : Memory.readInt64(target, 104);
            StringUtils.assign((zombie + 96), workItemFifth, workItemSixth);
        }
        Memory.writeInt64(zombie, 120, Memory.readInt64(target, 120));
        return zombie;
    }

}
