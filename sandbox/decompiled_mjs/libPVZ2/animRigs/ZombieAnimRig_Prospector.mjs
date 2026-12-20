/**
 * ZombieAnimRig_Prospector extends ZombieAnimRig
 * Hierarchy: ZombieAnimRig_Prospector -> ZombieAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class ZombieAnimRig_Prospector extends ZombieAnimRig {
    constructor() {
        super();
        this.cachedHandle = null;
        this.cachedHandleSecondary = null;
        this.stateCounter = 0;
    }

    getRtClass() {
        if (!ZombieAnimRig_Prospector._cachedRtClass) {
            ZombieAnimRig_Prospector._cachedRtClass = RtClass.create("ZombieAnimRig_Prospector", ZombieAnimRig.getStaticClass());
            ZombieAnimRig_Prospector.registerReflection();
        }
        return ZombieAnimRig_Prospector._cachedRtClass;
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
        super.setupVisualLayers();
        this.stateCounter = 0;
        this.getCachedStringList(0);
        return this.updateDynamiteBurntLayer(1);
    }

    getHeadDropHideLayers() {
        return ["zombie_pros_skull_01", "zombie_pros_skull_02", "zombie_pros_skull_03", "zombie_pros_skull_04", "zombie_pros_beard", "zombie_pros_jaw"];
    }

    getArmDropHideLayers() {
        return ["zombie_pros_arm_outer_lower", "zombie_pros_hand_outer_01", "zombie_pros_hand_outer_02"];
    }

    getArmDropShowLayers() {
        return ["zombie_pros_arm_outer_upper_01", "zombie_pros_arm_outer_upper_02"];
    }

    static getCachedStringList(zombie, target) {
        let queryResult = 0, queryResultNext = 0, allocatedBuffer = 0, allocatedBufferNext = 0, allocatedBufferAlt = 0, allocatedBufferAux = 0, queryResultAlt = 0, queryResultAux = 0, workItemSeventh = 0, queryResultExtra = 0;
        let shouldJumpFirst = false, enterBranchSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, shouldJumpSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, shouldJumpStep9 = false, shouldJumpStep10 = false, enterBranchStep11 = false, enterBranchStep12 = false;
        let result = 0, workItem = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0;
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
                    if (enterBranchStep11 || (enterBranchFourth || (enterBranchSecond || (((Memory.atomicLoad(ZombieAnimRig_Prospector.staticDescriptorPrimary)) & 1) != 0)))) {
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
                                if (((Memory.atomicLoad(ZombieAnimRig_Prospector.staticDescriptorSecondary)) & 1) == 0) {
                                    shouldJumpFirst = true;
                                }
                            }
                            if (enterBranchFifth || (!shouldJumpFirst)) {
                                enterBranchThird = false;
                                enterBranchSecond = false;
                                workItemNext = Memory.readInt64(ZombieAnimRig_Prospector.staticDescriptorTertiary);
                                workItemAux = ZombieAnimRig_Prospector.staticDescriptorTertiary;
                                if (Memory.readInt64(workItemAux, 8) != workItemNext) {
                                    workItemAlt = (workItem) & 1;
                                    workItemExtra = 0;
                                    workItemFifth = 0;
                                    workItemSixth = 12297829382473034411;
                                    do {
                                        queryResult = PopAnimRig.setLayerVisible(zombie, (workItemNext + workItemExtra), (workItemAlt));
                                        result = queryResult;
                                        workItemNext = Memory.readInt64(workItemAux);
                                        workItemExtra = workItemExtra + 24;
                                        workItemFifth = workItemFifth + 1;
                                    } while ((((Memory.readInt64(workItemAux, 8) - workItemNext) >> 3) * workItemSixth) > workItemFifth);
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
                        localDataAux = workItem;
                        queryResultNext = NativeRuntime.StaticInitGuard.acquire(ZombieAnimRig_Prospector.staticDescriptorPrimary);
                        result = queryResultNext;
                        workItem = localDataAux;
                        if (result == 0) {
                            shouldJumpStep10 = true;
                        }
                        if (!shouldJumpStep10) {
                            Memory.writeInt64(ZombieAnimRig_Prospector.staticDescriptorFourth, 0);
                            Memory.writeInt64(ZombieAnimRig_Prospector.staticDescriptorFourth + 8, 0);
                            Memory.writeInt64(ZombieAnimRig_Prospector.staticDescriptorFourth + 16, 0);
                            allocatedBuffer = Memory.allocate(48);
                            Memory.writeInt64(ZombieAnimRig_Prospector.staticDescriptorFourth + 16, allocatedBuffer);
                            Memory.writeUint16("damage_zombie_pros_arm_outer_upper" + 32, 29285);
                            Memory.writeBlock128(ZombieAnimRig_Prospector.staticDescriptorFourth, Memory.readBlock128("1"));
                            Memory.writeInt64((ZombieAnimRig_Prospector.staticDescriptorFourth + 24), 0);
                            Memory.writeBlock128(localDataNext, Memory.readBlock128("1"));
                            Memory.writeInt64((ZombieAnimRig_Prospector.staticDescriptorFourth + 24) + 8, 0);
                            Memory.writeInt64((ZombieAnimRig_Prospector.staticDescriptorFourth + 24) + 16, 0);
                            localDataAlt = ZombieAnimRig_Prospector.staticDescriptorFourth + 24;
                            allocatedBufferNext = Memory.allocate(32);
                            Memory.writeInt64(ZombieAnimRig_Prospector.staticDescriptorFourth + 40, allocatedBufferNext);
                            Memory.writeBlock128(ZombieAnimRig_Prospector.staticDescriptorFourth + 24, Memory.readBlock128("!"));
                            Memory.writeInt64((ZombieAnimRig_Prospector.staticDescriptorFourth + 48), 0);
                            Memory.writeInt64((ZombieAnimRig_Prospector.staticDescriptorFourth + 48) + 8, 0);
                            Memory.writeInt64((ZombieAnimRig_Prospector.staticDescriptorFourth + 48) + 16, 0);
                            localDataAlt = ZombieAnimRig_Prospector.staticDescriptorFourth + 48;
                            allocatedBufferAlt = Memory.allocate(48);
                            Memory.writeInt64(ZombieAnimRig_Prospector.staticDescriptorFourth + 64, allocatedBufferAlt);
                            Memory.writeBlock128(ZombieAnimRig_Prospector.staticDescriptorFourth + 48, Memory.readBlock128(localDataNext));
                            Memory.writeInt64((ZombieAnimRig_Prospector.staticDescriptorFourth + 72), 0);
                            Memory.writeInt64((ZombieAnimRig_Prospector.staticDescriptorFourth + 72) + 8, 0);
                            Memory.writeInt64((ZombieAnimRig_Prospector.staticDescriptorFourth + 72) + 16, 0);
                            localDataAlt = ZombieAnimRig_Prospector.staticDescriptorFourth + 72;
                            allocatedBufferAux = Memory.allocate(32);
                            Memory.writeBlock128(ZombieAnimRig_Prospector.staticDescriptorFourth + 72, Memory.readBlock128(localData));
                            Memory.writeInt64(ZombieAnimRig_Prospector.staticDescriptorFourth + 88, allocatedBufferAux);
                            Memory.writeInt64(ZombieAnimRig_Prospector.staticDescriptorFourth + 96, 0);
                            Memory.writeUint8(ZombieAnimRig_Prospector.staticDescriptorFourth + 96, 38);
                            Memory.writeInt64(ZombieAnimRig_Prospector.staticDescriptorFourth + 104, 0);
                            Memory.writeInt64(ZombieAnimRig_Prospector.staticDescriptorFourth + 112, 0);
                            Memory.writeInt32(ZombieAnimRig_Prospector.staticDescriptorFourth + 113, StringUtils.packAscii("ist"));
                            Memory.writeBlock128(ZombieAnimRig_Prospector.staticDescriptorFourth + 97, Memory.readBlock128("damage_zombie_waist"));
                            NativeRuntime.StaticInitGuard.registerAtExit(ZombieAnimRig_Prospector.staticDescriptorFifth, 0, ZombieAnimRig_Prospector.staticDescriptorEntry6);
                            queryResultAlt = NativeRuntime.StaticInitGuard.release(ZombieAnimRig_Prospector.staticDescriptorPrimary);
                            result = queryResultAlt;
                            workItem = localDataAux;
                            shouldJumpStep10 = true;
                        }
                    }
                    if (shouldJumpStep10) {
                        enterBranchStep11 = true;
                        continue;
                    }
                    break;
                }
                queryResultAux = NativeRuntime.StaticInitGuard.acquire(ZombieAnimRig_Prospector.staticDescriptorSecondary);
                result = queryResultAux;
                workItemSeventh = workItem;
                workItem = workItem;
                workItemAlt = workItemSeventh;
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
            Engine.executeHelperVariant55(ZombieAnimRig_Prospector.staticDescriptorTertiary, ZombieAnimRig_Prospector.staticDescriptorFourth, (ZombieAnimRig_Prospector.staticDescriptorFourth + 120));
            NativeRuntime.StaticInitGuard.registerAtExit(ZombieAnimRig_Prospector.staticDescriptorEntry7, ZombieAnimRig_Prospector.staticDescriptorTertiary, ZombieAnimRig_Prospector.staticDescriptorEntry6);
            queryResultExtra = NativeRuntime.StaticInitGuard.release(ZombieAnimRig_Prospector.staticDescriptorSecondary);
            result = queryResultExtra;
            workItem = workItemAlt;
            enterBranchThird = true; continue;
            break;
        }
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("ZombieAnimRig_Prospector", 672);
        }
    }

    static updateDynamiteBurntLayer(zombie, target) {
        let computedMetric = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0, queryResultAux = 0, computedMetricNext = 0;
        let result = 0, workItem = 0, workItemNext = 0;
        result = zombie;
        workItem = target;
        stepGuardThird: {
            stepGuard: {
                stepGuardSecond: {
                    stepGuardFourth: {
                        if ((Memory.readInt32(result, 664)) != workItem) {
                            Memory.writeInt32(zombie, 664, (workItem));
                            workItemNext = (workItem) - 1;
                            if (workItemNext <= 4) {
                                computedMetric = Memory.readInt32(ZombieAnimRig_Prospector.staticDescriptorPrimary + (workItemNext << 2)) + ZombieAnimRig_Prospector.staticDescriptorPrimary;
                                if (!(computedMetric == 0)) {
                                    if (computedMetric == 1) break stepGuard;
                                    if (computedMetric == 2) break stepGuardSecond;
                                    if (computedMetric == 3) break stepGuardThird;
                                    if (computedMetric == 4) break stepGuardFourth;
                                    return result;
                                }
                                PopAnimRig.setLayerVisible(zombie, "dynamite_burnt", 0);
                                computedMetricNext = "_dynamite_extinguished";
                                PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
                                computedMetricNext = "_dynamite_burning_01";
                                PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 1);
                                computedMetricNext = "_dynamite_burning_02";
                                PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
                                computedMetricNext = "_dynamite_burning_03";
                                queryResult = PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
                                result = queryResult;
                            }
                        }
                        return result;
                    }
                    computedMetricNext = "dynamite_burnt";
                    PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
                    computedMetricNext = "_dynamite_extinguished";
                    PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 1);
                    computedMetricNext = "_dynamite_burning_01";
                    PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
                    computedMetricNext = "_dynamite_burning_02";
                    PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
                    computedMetricNext = "_dynamite_burning_03";
                    queryResultNext = PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
                    return queryResultNext;
                }
                computedMetricNext = "dynamite_burnt";
                PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
                computedMetricNext = "_dynamite_extinguished";
                PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
                computedMetricNext = "_dynamite_burning_01";
                PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
                computedMetricNext = "_dynamite_burning_02";
                PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
                computedMetricNext = "_dynamite_burning_03";
                queryResultAlt = PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 1);
                return queryResultAlt;
            }
            computedMetricNext = "dynamite_burnt";
            PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
            computedMetricNext = "_dynamite_extinguished";
            PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
            computedMetricNext = "_dynamite_burning_01";
            PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
            computedMetricNext = "_dynamite_burning_02";
            PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 1);
            computedMetricNext = "_dynamite_burning_03";
            queryResultAux = PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
            return queryResultAux;
        }
        computedMetricNext = "dynamite_burnt";
        PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 1);
        computedMetricNext = "_dynamite_extinguished";
        PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
        computedMetricNext = "_dynamite_burning_01";
        PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
        computedMetricNext = "_dynamite_burning_02";
        PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
        computedMetricNext = "_dynamite_burning_03";
        let queryResultExtra = PopAnimRig.setLayerVisible(zombie, computedMetricAlt, 0);
        return queryResultExtra;
    }

}
