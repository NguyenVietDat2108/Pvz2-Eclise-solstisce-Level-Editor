/**
 * ZombieAnimRig_TreasureYeti extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_TreasureYeti -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_TreasureYeti extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
    }

    getRtClass() {
        if (!ZombieAnimRig_TreasureYeti._cachedRtClass) {
            ZombieAnimRig_TreasureYeti._cachedRtClass = RtClass.create("ZombieAnimRig_TreasureYeti", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_TreasureYeti.registerReflection();
        }
        return ZombieAnimRig_TreasureYeti._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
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
        let queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultSixth = 0;
        let result = 0, workItem = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0;
        super.setupVisualLayers();
        result = Memory.readInt64(ZombieAnimRig_TreasureYeti.staticDescriptorPrimary);
        if (result == 0) {
            Memory.allocate(232);
            Engine.executeHelperVariant309();
            result = Memory.readInt64(ZombieAnimRig_TreasureYeti.staticDescriptorPrimary);
        }
        let computedMetric = result.destroyAndFree();
        Engine.executeHelperVariant548(localData);
        let queryResult = Engine.executeHelperVariant550(computedMetric, localData);
        this.processWorldhat(Memory.readInt64(this.popAnimPtr + 96));
        if (queryResult >= 2) {
            queryResultNext = Engine.executeHelperVariant656();
            queryResultAlt = Engine.executeHelperVariant437(queryResultNext, localData);
            queryResultAux = Engine.executeHelperVariant656();
            queryResultExtra = ZombieAnimRig_TreasureYeti.processTreasureYetiStep(queryResultAux, queryResultAlt);
            result = queryResultExtra;
            workItem = queryResultExtra + 56;
            if (((result.velocityX) & 1) == 0) {
            } else {
            }
            Engine.executeHelperVariant725("worldhat_%s", localDataAlt);
            PopAnimRig.setLayerVisible(this, localDataAlt, 1);
        }
        let queryResultFifth = this.getCachedStringList(0);
        result = queryResultFifth;
        if ((localData & 1) != 0) {
            queryResultSixth = Memory.release(localDataNext);
            result = queryResultSixth;
        }
        return result;
    }

    getHeadParticleLayerName(outResult) {
        Memory.writeUint8(outResult, 44);
        Memory.writeInt64(outResult, 15, Memory.readInt64("particle_head_particle" + 14));
        Memory.writeBlock128(outResult + 1, Memory.readBlock128("particle_head_particle"));
        Memory.writeUint8(outResult, 23, 0);
        return;
    }

    getHeadDropHideLayers() {
        return ["yeti_skull", "yeti_head_top"];
    }

    getArmDropHideLayers() {
        return ["yeti_arm_outer_lower", "yeti_hand_outer"];
    }

    getArmDropShowLayers() {
        return ["yeti_arm_outer_norm", "yeti_arm_outer_bone"];
    }

    static getCachedStringList(zombie, target) {
        let queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0, workItemSeventh = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        result = zombie;
        workItem = target;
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
                    if (enterBranchStep11 || (enterBranchFourth || (enterBranchSecond || (((Memory.atomicLoad(ZombieAnimRig_TreasureYeti.staticDescriptorPrimary)) & 1) != 0)))) {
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
                                if (((Memory.atomicLoad(ZombieAnimRig_TreasureYeti.staticDescriptorSecondary)) & 1) == 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                            if (enterBranchFifth || (!shouldJumpFirst)) {
                                enterBranchThird = false;
                                enterBranchSecond = false;
                                workItemNext = Memory.readInt64(ZombieAnimRig_TreasureYeti.staticDescriptorTertiary);
                                workItemAlt = ZombieAnimRig_TreasureYeti.staticDescriptorTertiary;
                                if ((workItem) != 0) {
                                    if ((workItemSeventh & 4) != 0) {
                                        return result;
                                    }
                                    workItemAux = 0;
                                    workItemExtra = 0;
                                    workItemFifth = workItem;
                                    workItemSixth = 12297829382473034411;
                                    do {
                                        queryResult = PopAnimRig.setLayerVisible(zombie, (workItemNext + workItemAux), (workItemExtra < workItemFifth));
                                        result = queryResult;
                                        workItemNext = Memory.readInt64(workItemAlt);
                                        workItemAux = workItemAux + 24;
                                        workItemExtra = workItemExtra + 1;
                                    } while ((((Memory.readInt64(workItemAlt, 8) - workItemNext) >> 3) * workItemSixth) > workItemExtra);
                                    return result;
                                }
                                if ((workItemSeventh & 4) == 0) {
                                    workItemAux = 0;
                                    workItemExtra = 0;
                                    workItemFifth = 12297829382473034411;
                                    do {
                                        queryResultNext = PopAnimRig.setLayerVisible(zombie, (workItemNext + workItemAux), 0);
                                        result = queryResultNext;
                                        workItemNext = Memory.readInt64(workItemAlt);
                                        workItemAux = workItemAux + 24;
                                        workItemExtra = workItemExtra + 1;
                                    } while ((((Memory.readInt64(workItemAlt, 8) - workItemNext) >> 3) * workItemFifth) > workItemExtra);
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
                        queryResultAlt = NativeRuntime.StaticInitGuard.acquire(ZombieAnimRig_TreasureYeti.staticDescriptorPrimary);
                        result = queryResultAlt;
                        workItemAlt = workItem;
                        if (result == 0) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            Memory.writeBlock128(ZombieAnimRig_TreasureYeti.staticDescriptorFourth, 0.0);
                            Memory.writeBlock128(ZombieAnimRig_TreasureYeti.staticDescriptorFourth + 16, 0.0);
                            Memory.writeUint8(ZombieAnimRig_TreasureYeti.staticDescriptorFourth, 20);
                            Memory.writeUint16(ZombieAnimRig_TreasureYeti.staticDescriptorFourth + 9, 28018);
                            Memory.writeBlock128(ZombieAnimRig_TreasureYeti.staticDescriptorFourth + 32, 0.0);
                            Memory.writeBlock128(ZombieAnimRig_TreasureYeti.staticDescriptorFourth + 48, 0.0);
                            Memory.writeInt32(ZombieAnimRig_TreasureYeti.staticDescriptorFourth + 33, StringUtils.packAscii("ody"));
                            Memory.writeUint8(ZombieAnimRig_TreasureYeti.staticDescriptorFourth + 24, 22);
                            Memory.writeUint8(ZombieAnimRig_TreasureYeti.staticDescriptorFourth + 48, 22);
                            Memory.writeUint8(ZombieAnimRig_TreasureYeti.staticDescriptorFourth + 59, 100);
                            Memory.writeUint16(ZombieAnimRig_TreasureYeti.staticDescriptorFourth + 57, 24933);
                            Memory.writeInt64(ZombieAnimRig_TreasureYeti.staticDescriptorFourth + 1, Memory.readInt64("damage_arm"));
                            Memory.writeUint8(ZombieAnimRig_TreasureYeti.staticDescriptorFourth + 11, 0);
                            Memory.writeInt64(ZombieAnimRig_TreasureYeti.staticDescriptorFourth + 64, 0);
                            Memory.writeInt64(ZombieAnimRig_TreasureYeti.staticDescriptorFourth + 25, Memory.readInt64("damage_body"));
                            Memory.writeInt64(ZombieAnimRig_TreasureYeti.staticDescriptorFourth + 49, Memory.readInt64("damage_head"));
                            Memory.writeUint8(ZombieAnimRig_TreasureYeti.staticDescriptorFourth + 60, 0);
                            NativeRuntime.StaticInitGuard.registerAtExit(ZombieAnimRig_TreasureYeti.staticDescriptorFifth, 0, ZombieAnimRig_TreasureYeti.staticDescriptorEntry6);
                            queryResultAux = NativeRuntime.StaticInitGuard.release(ZombieAnimRig_TreasureYeti.staticDescriptorPrimary);
                            result = queryResultAux;
                            workItem = workItemAlt;
                            shouldJumpStep10 = true;
                        }
                    }
                    if (shouldJumpStep10) {
                        enterBranchStep11 = true;
                        continue;
                    }
                    break;
                }
                queryResultExtra = NativeRuntime.StaticInitGuard.acquire(ZombieAnimRig_TreasureYeti.staticDescriptorSecondary);
                result = queryResultExtra;
                workItemAlt = workItem;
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
            Engine.executeHelperVariant55(ZombieAnimRig_TreasureYeti.staticDescriptorTertiary, ZombieAnimRig_TreasureYeti.staticDescriptorFourth, (ZombieAnimRig_TreasureYeti.staticDescriptorFourth + 72));
            NativeRuntime.StaticInitGuard.registerAtExit(ZombieAnimRig_TreasureYeti.staticDescriptorEntry7, ZombieAnimRig_TreasureYeti.staticDescriptorTertiary, ZombieAnimRig_TreasureYeti.staticDescriptorEntry6);
            queryResultFifth = NativeRuntime.StaticInitGuard.release(ZombieAnimRig_TreasureYeti.staticDescriptorSecondary);
            result = queryResultFifth;
            workItem = workItemAlt;
            enterBranchThird = true; continue;
            break;
        }
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_TreasureYeti", 664);
        }
    }

    processWorldhat(target) {
        let queryResultAux = 0, queryResultExtra = 0, queryResultFifth = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, skipSectionThird = false, shouldJumpFourth = false, shouldJumpFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false;
        let allocatedBuffer = 0, workItem = 0, allocatedBufferNext = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, targetX = 0, targetXNext = 0, workItemNext = 0, targetXAlt = 0, workItemAlt = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0;
        localDataAux = 0;
        localDataExtra = 0;
        localDataAlt = 0;
        result = this;
        targetX = target.positionX;
        targetXNext = target.positionX + 8;
        shouldJumpSeventh = false;
        shouldJumpStep10 = false;
        stepGuard: {
            shouldJumpFirst = false;
            shouldJumpStep9 = false;
            if (((Memory.readUint8(targetX, 8)) & 1) == 0) {
                localDataExtra = Memory.readInt64(targetXNext, 16);
                Memory.writeBlock128(localDataAlt, Memory.readBlock128(targetXNext));
            } else {
                workItemNext = Memory.readInt64(targetX, 16);
                if (workItemNext >= -16) break stepGuard;
                targetXAlt = targetX.positionX;
                shouldJumpEighth = false;
                if (workItemNext < 23) {
                    localDataAlt = workItemNext << 1;
                    workItemAlt = localDataAlt | 1;
                    if (workItemNext != 0) {
                        shouldJumpEighth = true;
                    }
                } else {
                    allocatedBuffer = Memory.allocate((workItemNext + 16) & 18446744073709551600);
                    localDataAlt = ((workItemNext + 16) & 18446744073709551600) | 1;
                    workItemAlt = allocatedBuffer;
                    queryResultAux = Memory.copy(workItemAlt, targetXAlt, workItemNext);
                    result = queryResultAux;
                }
                if (shouldJumpEighth) {
                    shouldJumpStep9 = true;
                }
                if (!shouldJumpStep9) {
                    Memory.writeUint8(workItemAlt + workItemNext, 0);
                    if (target.positionX == 0) {
                        shouldJumpFirst = true;
                    }
                }
            }
            if (shouldJumpStep9) {
                shouldJumpStep10 = true;
            }
            if (!shouldJumpStep10) {
                enterBranchSecond = Boolean(shouldJumpFirst);
                if (!enterBranchSecond) {
                    localDataFifth = 0;
                    localData = 0;
                    localDataNext = 0;
                    workItem = ((((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localDataAux) < 9) ? (((localDataAlt & 1) == 0) ? (localDataAlt >> 1) : localDataAux) : 9;
                    workItemNext = workItem;
                    targetXAlt = ((localDataAlt & 1) == 0) ? (localDataAlt | 1) : localDataExtra;
                }
                shouldJumpSixth = false;
                if (enterBranchSecond || (workItemNext < -16)) {
                    skipSectionThird = Boolean(enterBranchSecond);
                    shouldJumpFifth = false;
                    if (!skipSectionThird) {
                        shouldJumpFourth = false;
                        if (workItemNext < 23) {
                            localDataFifth = workItemNext << 1;
                            workItemAlt = localDataFifth | 1;
                            if (workItemNext != 0) {
                                shouldJumpFourth = true;
                            }
                        } else {
                            allocatedBufferNext = Memory.allocate(16);
                            localDataFifth = 17;
                            workItemAlt = allocatedBufferNext;
                            queryResultExtra = Memory.copy(workItemAlt, targetXAlt, workItemNext);
                            result = queryResultExtra;
                        }
                        if (shouldJumpFourth) {
                            shouldJumpFifth = true;
                        }
                    }
                    if (shouldJumpFifth) {
                        shouldJumpSixth = true;
                    }
                    if (!shouldJumpSixth) {
                        if (!skipSectionThird) {
                            Memory.writeUint8(workItemAlt + workItemNext, 0);
                        }
                        if (!skipSectionThird) {
                            workItemNext = localDataFifth;
                        }
                        if (!skipSectionThird) {
                            targetXAlt = 0;
                        }
                        if (!skipSectionThird) {
                            stepGuardThird: {
                                stepGuardSecond: {
                                    if ((((workItemNext & 1) == 0) ? (workItemNext >> 1) : localData) != 9) {
                                        if (((workItemNext) & 1) != 0) break stepGuardSecond;
                                        if ((targetXAlt) == 0) break stepGuardThird;
                                        Memory.writeUint8(target, 10, 0);
                                        if ((localDataAlt & 1) != 0) {
                                            queryResult = Memory.release(localDataExtra);
                                            return queryResult;
                                        }
                                        return result;
                                    }
                                    queryResultFifth = Memory.compare(((((workItemNext) & 1) == 0) ? (localDataFifth | 1) : localDataNext), "worldhat_", 9);
                                    result = queryResultFifth;
                                    targetXAlt = queryResultFifth == 0;
                                    if (((workItemNext) & 1) == 0) {
                                        if ((targetXAlt) == 0) break stepGuardThird;
                                        Memory.writeUint8(target, 10, 0);
                                        if ((localDataAlt & 1) != 0) {
                                            queryResult = Memory.release(localDataExtra);
                                            return queryResult;
                                        }
                                        return result;
                                    }
                                }
                                queryResultNext = Memory.release(localDataNext);
                                result = queryResultNext;
                                if ((targetXAlt) != 0) {
                                    Memory.writeUint8(target, 10, 0);
                                    if ((localDataAlt & 1) != 0) {
                                        queryResult = Memory.release(localDataExtra);
                                        return queryResult;
                                    }
                                    return result;
                                }
                            }
                        }
                        skipSectionThird = false;
                        targetX = target.maxBaseHealth;
                        targetXNext = Memory.readInt64(target, 80);
                        if (targetXNext != targetX) {
                            workItemNext = 0;
                            targetXAlt = 8;
                            do {
                                if (Memory.readInt64(targetX + targetXAlt) != 0) {
                                    queryResultAlt = this.processWorldhat();
                                    result = queryResultAlt;
                                    targetX = target.maxBaseHealth;
                                    targetXNext = Memory.readInt64(target, 80);
                                }
                                workItemNext = workItemNext + 1;
                                targetXAlt = targetXAlt + 64;
                            } while (((targetXNext - targetX) >> 6) > workItemNext);
                        }
                        if ((localDataAlt & 1) != 0) {
                            queryResult = Memory.release(localDataExtra);
                            result = queryResult;
                        }
                        return result;
                    }
                }
                if (shouldJumpSixth) {
                    shouldJumpSeventh = true;
                }
                if (!shouldJumpSeventh) {
                    RuntimeError.throwLengthError(localDataFifth);
                }
            }
        }
        RuntimeError.throwLengthError(localDataAlt);
    }

    static processTreasureYetiStep(zombie, target) {
        let shouldJumpFirst = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, computedMetric = 0, computedMetricNext = 0;
        workItem = target;
        workItemNext = Memory.readInt64(zombie, 8);
        workItemAux = Memory.readInt64(zombie, 16) - Memory.readInt64(zombie, 8);
        shouldJumpFirst = false;
        if ((Memory.readInt64(zombie, 16) - workItemNext) == 0) {
            result = 0;
        } else {
            workItemAlt = 0;
            workItemAux = workItemAux >> 3;
            workItemExtra = workItem + 384;
            workItemFifth = 12297829382473034411;
            do {
                result = Memory.readInt64(workItemNext + (workItemAlt << 3));
                if (result != 0) {
                    computedMetric = result.gridCol - result.positionZ;
                    computedMetricNext = result.positionZ;
                    if (computedMetric != 0) {
                        workItemSixth = 0;
                        computedMetric = (computedMetric >> 7) * workItemFifth;
                        computedMetricNext = workItemExtra - computedMetricNext;
                        do {
                            computedMetricNext = computedMetricNext - 384;
                            if (computedMetricNext == 0) {
                                return result;
                            }
                            workItemSixth = workItemSixth + 1;
                        } while (computedMetric > workItemSixth);
                    }
                }
                workItemAlt = workItemAlt + 1;
            } while (workItemAux > workItemAlt);
            shouldJumpFirst = true;
        }
        return result;
    }

    static processTreasureYetiStepSecondary(zombie) {
        return Memory.readUint16(zombie, 286);
    }

}
