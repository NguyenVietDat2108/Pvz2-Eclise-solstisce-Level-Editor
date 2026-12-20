/**
 * GravestoneAnimRig_ZombieTimeSpawner extends GravestoneAnimRig
 * Hierarchy: GravestoneAnimRig_ZombieTimeSpawner -> GravestoneAnimRig -> PopAnimRig -> GameObject -> RtObject
 */
"use strict";

export class GravestoneAnimRig_ZombieTimeSpawner extends GravestoneAnimRig {
    constructor() {
        super();
        this.helmType = "crown";
        this.nextRattleTime = -1.0;
        this.openTime = -1.0;
        this.isOpen = false;
        this.isDying = false;
        this.stateCounter = 0;
    }

    getRtClass() {
        if (!GravestoneAnimRig_ZombieTimeSpawner._cachedRtClass) {
            GravestoneAnimRig_ZombieTimeSpawner._cachedRtClass = RtClass.create("GravestoneAnimRig_ZombieTimeSpawner", GravestoneAnimRig.getStaticClass());
            GravestoneAnimRig_ZombieTimeSpawner.registerReflection();
        }
        return GravestoneAnimRig_ZombieTimeSpawner._cachedRtClass;
    }

    getObjectFlags() {
        return 0;
    }

    destroyAndFree() {
        super.destroy();
        return Memory.release(this);
    }

    refreshAttachmentVisuals() {
        let queryResultExtra = 0, queryResultFifth = 0, computedMetricNext = 0, queryResultSixth = 0, queryResultSeventh = 0, queryResultEighth = 0, queryResultNinth = 0, queryResultTenth = 0, queryResultSlot11 = 0, queryResultSlot12 = 0;
        let computedMetricAlt = 0;
        let enterBranchFirst = false, skipSectionSecond = false, enterBranchThird = false, enterBranchFourth = false, enterBranchFifth = false, enterBranchSixth = false, shouldJumpSeventh = false, shouldJumpEighth = false, enterBranchStep9 = false, enterBranchStep10 = false, enterBranchStep11 = false;
        let allocatedBuffer = 0, queryResult = 0, queryResultNext = 0, queryResultAlt = 0;
        let result = 0, timeMgr = 0, workItem = 0;
        let computedMetric = 0.0;
        let localData = 0, localDataNext = 0, localDataAlt = 0, localDataAux = 0, localDataExtra = 0, localDataFifth = 0, localDataSixth = 0, localDataSeventh = 0, localDataEighth = 0, localDataNinth = 0, localDataTenth = 0, localDataSlot11 = 0, localDataSlot12 = 0;
        let queryResultAux = this.processChardGuardStepTertiary(this.stateCounter);
        result = queryResultAux;
        if (!((result & 1) != 0) || !(this.isDying == 0)) {
            return result;
        }
        shouldJumpEighth = false;
        stepGuard: {
            shouldJumpSeventh = false;
            if (this.isOpen != 0) {
                localDataExtra = 0;
                localDataSeventh = 0;
                localDataEighth = 0;
                localDataExtra = 8;
                localDataFifth = StringUtils.packAscii("idle");
                localDataSixth = 0;
                queryResultExtra = PopAnimRig.isPlayingClip(this, localDataExtra);
                if ((queryResultExtra & 1) == 0) break stepGuard;
                timeMgr = 0;
                shouldJumpSeventh = true;
            }
            if (shouldJumpSeventh) {
                shouldJumpEighth = true;
            }
            if (!shouldJumpEighth) {
                computedMetric = this.openTime;
                if (computedMetric > 0.0) {
                    timeMgr = TimeManager.getInstance();
                    if (timeMgr.curTime > computedMetric) {
                        this.isOpen = 1;
                        return result;
                    }
                }
                computedMetric = this.nextRattleTime;
                if (computedMetric > 0.0) {
                    timeMgr = TimeManager.getInstance();
                    if (timeMgr.curTime > computedMetric) {
                        localDataExtra = 12;
                        localDataSixth = 25964;
                        localDataFifth = StringUtils.packAscii("ratt");
                        localDataSeventh = 0;
                        localDataEighth = 0;
                        localDataTenth = Sexy_Delegate1_std_string_const.ClassDescriptor;
                        queryResultFifth = PopAnimRig.playClip(this, localDataExtra, 0, localDataTenth);
                        this.stateCounter = queryResultFifth;
                        timeMgr = Memory.readInt64(workItem, 16);
                        computedMetric = this.openTime;
                        if (timeMgr == 0) {
                            allocatedBuffer = Memory.allocate(104);
                            Memory.fill(allocatedBuffer, 0, 104);
                            Memory.writeInt64(workItem, 16, allocatedBuffer);
                            Memory.writeInt64(allocatedBuffer, TimeMgr.ClassDescriptor);
                            timeMgr = allocatedBuffer;
                        }
                        computedMetricNext = Engine.executeHelperVariant701(-0.5, 0.5, ((computedMetric - timeMgr.curTime) * 0.5));
                        this.nextRattleTime = computedMetricNext + (timeMgr.curTime + ((computedMetric - timeMgr.curTime) * 0.5));
                        return computedMetricNext;
                    }
                }
                localDataExtra = 0;
                localDataSeventh = 0;
                localDataEighth = 0;
                localDataExtra = 8;
                localDataFifth = StringUtils.packAscii("idle");
                localDataSixth = 0;
                queryResultSixth = PopAnimRig.isPlayingClip(this, localDataExtra);
                result = queryResultSixth;
                timeMgr = queryResultSixth;
                workItem = StringUtils.packAscii("idle");
                if ((localDataExtra & 1) != 0) {
                    queryResult = Memory.release(localDataEighth);
                    result = queryResult;
                }
                if (((timeMgr) & 1) != 0) return result;
                localDataExtra = 0;
                localDataSeventh = 0;
                localDataExtra = 8;
                localDataFifth = workItem;
                localDataSixth = 0;
                localDataEighth = 0;
                localDataNinth = Sexy_Delegate1_std_string_const.ClassDescriptor;
                queryResultSeventh = PopAnimRig.playClip(this, localDataExtra, 0, localDataNinth);
                result = queryResultSeventh;
                this.stateCounter = result;
                if ((localDataExtra & 1) == 0) return result;
                queryResultNext = Memory.release(localDataEighth);
                return queryResultNext;
            }
        }
        enterBranchStep9 = Boolean(shouldJumpEighth);
        if (!enterBranchStep9) {
            localDataAux = 0;
            localDataAlt = 12;
            queryResultEighth = PopAnimRig.isPlayingClip(this, localDataAlt);
            enterBranchFirst = false;
        }
        while (enterBranchStep9 || true) {
            enterBranchStep10 = Boolean(enterBranchStep9);
            if (!enterBranchStep10) {
                enterBranchThird = false;
            }
            while (enterBranchStep10 || true) {
                enterBranchStep11 = Boolean(enterBranchStep10);
                if (enterBranchStep11 || (enterBranchThird || (enterBranchFirst || ((queryResultEighth & 1) != 0)))) {
                    if (!enterBranchStep11) {
                        enterBranchFourth = Boolean(enterBranchThird);
                        if (!enterBranchFourth) {
                            skipSectionSecond = Boolean(enterBranchFirst);
                        }
                        if (!enterBranchFourth) {
                            if (!skipSectionSecond) {
                                timeMgr = 1;
                            }
                        }
                    }
                    if (!enterBranchFourth) {
                        if (!skipSectionSecond) {
                            localData = 0;
                        }
                    }
                    if (!enterBranchFourth) {
                        if (!skipSectionSecond) {
                            localDataNext = 0;
                        }
                    }
                    if (!enterBranchFourth) {
                        if (!skipSectionSecond) {
                            localData = 14;
                        }
                    }
                    if (!enterBranchFourth) {
                        if (!skipSectionSecond) {
                            queryResultNinth = PopAnimRig.isPlayingClip(this, computedMetricAlt);
                        }
                    }
                    if (!enterBranchFourth) {
                        if (!skipSectionSecond) {
                            workItem = queryResultNinth ^ 1;
                        }
                    }
                    if (enterBranchFourth || (!skipSectionSecond)) {
                        enterBranchFifth = Boolean(enterBranchFourth);
                        if (enterBranchFifth || ((timeMgr) != 0)) {
                            enterBranchSixth = Boolean(enterBranchFifth);
                            if (enterBranchSixth || ((localDataAlt & 1) != 0)) {
                                enterBranchThird = false;
                                Memory.release(localDataAux);
                            }
                        }
                    }
                    skipSectionSecond = false;
                    enterBranchFirst = false;
                    if (((workItem) & 1) != 0) {
                        localDataExtra = 0;
                        localDataSeventh = 0;
                        localDataExtra = 14;
                        localDataEighth = 0;
                        localDataFifth = StringUtils.packAscii("opening");
                        localDataSlot12 = Sexy_Delegate1_std_string_const.ClassDescriptor;
                        queryResultTenth = PopAnimRig.playClip(this, localDataExtra, 0, localDataSlot12);
                        result = queryResultTenth;
                    } else {
                        localDataExtra = 0;
                        localDataSeventh = 0;
                        localDataEighth = 0;
                        localDataExtra = 8;
                        localDataFifth = StringUtils.packAscii("open");
                        localDataSixth = 0;
                        queryResultSlot11 = PopAnimRig.isPlayingClip(this, localDataExtra);
                        result = queryResultSlot11;
                        timeMgr = queryResultSlot11;
                        workItem = StringUtils.packAscii("open");
                        if ((localDataExtra & 1) != 0) {
                            queryResultAlt = Memory.release(localDataEighth);
                            result = queryResultAlt;
                        }
                        if (((timeMgr) & 1) != 0) return result;
                        localDataExtra = 0;
                        localDataSeventh = 0;
                        localDataExtra = 8;
                        localDataEighth = 0;
                        localDataFifth = workItem;
                        localDataSixth = 0;
                        localDataSlot11 = Sexy_Delegate1_std_string_const.ClassDescriptor;
                        queryResultSlot12 = PopAnimRig.playClip(this, localDataExtra, 0, localDataSlot11);
                        result = queryResultSlot12;
                    }
                    this.stateCounter = result;
                    if ((localDataExtra & 1) == 0) return result;
                    queryResultNext = Memory.release(localDataEighth);
                    return queryResultNext;
                }
                workItem = 0;
                if ((localDataAlt & 1) != 0) {
                    enterBranchThird = true;
                    continue;
                }
                break;
            }
            enterBranchFirst = true; continue;
            break;
        }
    }

    playIdleAnim(target) {
        let workItemNinth = 0, workItemTenth = 0, workItemSlot11 = 0, workItemSlot12 = 0, computedMetricExtra = 0;
        let workItem = 0, computedMetric = 0, workItemNext = 0, workItemAlt = 0, workItemAux = 0, workItemExtra = 0, workItemFifth = 0, workItemSixth = 0, workItemSeventh = 0, workItemEighth = 0;
        this.getCachedStringList();
        let computedMetricNext = ((Memory.readInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorPrimary + 8) - Memory.readInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorPrimary)) >> 3) * 12297829382473034411;
        workItem = Memory.readInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorPrimary);
        computedMetric = computedMetricNext;
        workItemNext = computedMetricNext - 1;
        workItemAlt = target;
        workItemAux = this.helmType;
        workItemExtra = 12297829382473034411;
        if ((computedMetric - 1) >= 0) {
            workItemNinth = ((workItemAux) == 1) & ((((computedMetric) > (workItemAlt)) ? (workItemAlt) : (workItemNext)) == 0);
            PopAnimRig.setLayerVisible(this, workItem, workItemNinth);
            workItemFifth = (computedMetric & 4294967295) - 1;
            workItemSixth = ((computedMetric) > (workItemAlt)) ? (workItemAlt) : (workItemNext);
            if (workItemFifth != 0) {
                workItemSixth = workItemSixth - 1;
                workItemSeventh = 24;
                do {
                    PopAnimRig.setLayerVisible(this, (Memory.readInt64(workItemEighth, 2736) + workItemSeventh), (((workItemAux) == 1) & (workItemSixth == 0)));
                    workItemFifth = workItemFifth - 1;
                    workItemSixth = workItemSixth - 1;
                    workItemSeventh = workItemSeventh + 24;
                } while (workItemFifth != 0);
            }
        }
        GravestoneAnimRig_ZombieTimeSpawner.getCachedStringListSecondary();
        let computedMetricAlt = (((Memory.readInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary + 8) - Memory.readInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary)) >> 3) * workItemExtra) - 1;
        workItem = Memory.readInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary);
        computedMetric = ((Memory.readInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary + 8) - Memory.readInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary)) >> 3) * workItemExtra;
        workItemNext = computedMetricAlt;
        if (((((Memory.readInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary + 8) - workItem) >> 3) * workItemExtra) - 1) >= 0) {
            workItemTenth = ((workItemAux) == 2) & ((((computedMetric) > (workItemAlt)) ? (workItemAlt) : (workItemNext)) == 0);
            PopAnimRig.setLayerVisible(this, workItem, workItemTenth);
            workItemExtra = (computedMetric & 4294967295) - 1;
            workItemFifth = ((computedMetric) > (workItemAlt)) ? (workItemAlt) : (workItemNext);
            if (workItemExtra != 0) {
                workItemFifth = workItemFifth - 1;
                workItemSixth = 24;
                do {
                    PopAnimRig.setLayerVisible(this, (Memory.readInt64(workItemSeventh, 2872) + workItemSixth), (((workItemAux) == 2) & (workItemFifth == 0)));
                    workItemExtra = workItemExtra - 1;
                    workItemFifth = workItemFifth - 1;
                    workItemSixth = workItemSixth + 24;
                } while (workItemExtra != 0);
            }
        }
        GravestoneAnimRig_ZombieTimeSpawner.getCachedStringListTertiary();
        let computedMetricAux = ((Memory.readInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary + 8) - Memory.readInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary)) >> 3) * 12297829382473034411;
        workItem = Memory.readInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary);
        computedMetric = computedMetricAux;
        if (computedMetric > 0) {
            workItemSlot11 = (((computedMetric) > (workItemAlt)) ? (workItemAlt) : ((computedMetric) - 1)) == 0;
            PopAnimRig.setLayerVisible(this, workItem, (((workItemAux) == 9) & workItemSlot11));
            workItemSlot12 = workItemAlt;
            workItemAlt = (computedMetric & 4294967295) - 1;
            workItemExtra = ((computedMetric) > (workItemSlot12)) ? (workItemSlot12) : ((computedMetric) - 1);
            if (workItemAlt != 0) {
                workItemExtra = workItemExtra - 1;
                workItemFifth = 24;
                do {
                    PopAnimRig.setLayerVisible(this, (Memory.readInt64(workItemSixth, 3016) + workItemFifth), (((workItemAux) == 9) & (workItemExtra == 0)));
                    workItemAlt = workItemAlt - 1;
                    workItemExtra = workItemExtra - 1;
                    workItemFifth = workItemFifth + 24;
                } while (workItemAlt != 0);
            }
        }
        PopAnimRig.setLayerVisible(this, "tomb_spawner_cone", ((workItemAux) == 1));
        computedMetricExtra = "tomb_spawner_bucket";
        PopAnimRig.setLayerVisible(this, computedMetricFifth, ((workItemAux) == 2));
        computedMetricExtra = "tomb_spawner_crown";
        let queryResult = PopAnimRig.setLayerVisible(this, computedMetricFifth, ((workItemAux) == 9));
        return queryResult;
    }

    static processChardGuardStepTertiary(zombie, target) {
        let result = 0;
        result = zombie;
        if ((result.prevPositionX) == target) {
            return (Memory.readUint8((result.positionZ) + 178)) == 0;
        }
        return 1;
    }

    static registerReflection() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("1", 608);
        }
    }

    getCachedStringList() {
        let queryResult = 0;
        let localData = 0;
        if (((Memory.atomicLoad(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorPrimary)) & 1) != 0) {
            if (((Memory.atomicLoad(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary)) & 1) == 0) {
                queryResult = NativeRuntime.StaticInitGuard.acquire(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary);
                if (queryResult == 0) return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
                Engine.executeHelperVariant55(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth, (GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 96));
                NativeRuntime.StaticInitGuard.registerAtExit(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFifth, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorEntry6);
                NativeRuntime.StaticInitGuard.release(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary);
                return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
            }
            return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
        }
        let queryResultNext = NativeRuntime.StaticInitGuard.acquire(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorPrimary);
        if (queryResultNext == 0) {
            if (((Memory.atomicLoad(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary)) & 1) == 0) {
            queryResult = NativeRuntime.StaticInitGuard.acquire(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary);
            if (queryResult == 0) return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
            Engine.executeHelperVariant55(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth, (GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 96));
            NativeRuntime.StaticInitGuard.registerAtExit(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFifth, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorEntry6);
            NativeRuntime.StaticInitGuard.release(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary);
            return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
            }
            return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
        }
        Memory.writeUint8(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth, 44);
        Memory.writeUint8(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 23, 0);
        Memory.writeInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 32, 0);
        Memory.writeInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 40, 0);
        Memory.writeBlock128(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 1, Memory.readBlock128("tomb_spawner_cone_norm"));
        Memory.writeInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 15, Memory.readInt64("tomb_spawner_cone_norm" + 14));
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 24), 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 40, allocatedBuffer);
        Memory.writeBlock128(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 24, Memory.readBlock128("!"));
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 48), 0);
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 48) + 8, 0);
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 48) + 16, 0);
        let allocatedBufferNext = Memory.allocate(32);
        Memory.writeBlock128(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 48, Memory.readBlock128(localData));
        Memory.writeInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 64, allocatedBufferNext);
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 72), 0);
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 72) + 8, 0);
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 72) + 16, 0);
        let allocatedBufferAlt = Memory.allocate(32);
        Memory.writeInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 88, allocatedBufferAlt);
        Memory.writeBlock128(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 72, Memory.readBlock128(localData));
        NativeRuntime.StaticInitGuard.registerAtExit(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorEntry7, 0, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorEntry6);
        NativeRuntime.StaticInitGuard.release(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorPrimary);
        if (((Memory.atomicLoad(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary)) & 1) == 0) {
        queryResult = NativeRuntime.StaticInitGuard.acquire(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary);
        if (queryResult == 0) return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
        Engine.executeHelperVariant55(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth, (GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 96));
        NativeRuntime.StaticInitGuard.registerAtExit(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFifth, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorEntry6);
        NativeRuntime.StaticInitGuard.release(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary);
        return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
        }
        return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
    }

    static getCachedStringListSecondary() {
        let queryResult = 0;
        let localData = 0;
        if (((Memory.atomicLoad(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorPrimary)) & 1) != 0) {
            if (((Memory.atomicLoad(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary)) & 1) == 0) {
                queryResult = NativeRuntime.StaticInitGuard.acquire(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary);
                if (queryResult == 0) return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
                Engine.executeHelperVariant55(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth, (GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 96));
                NativeRuntime.StaticInitGuard.registerAtExit(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFifth, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorEntry6);
                NativeRuntime.StaticInitGuard.release(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary);
                return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
            }
            return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
        }
        let queryResultNext = NativeRuntime.StaticInitGuard.acquire(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorPrimary);
        if (queryResultNext == 0) {
            if (((Memory.atomicLoad(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary)) & 1) == 0) {
            queryResult = NativeRuntime.StaticInitGuard.acquire(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary);
            if (queryResult == 0) return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
            Engine.executeHelperVariant55(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth, (GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 96));
            NativeRuntime.StaticInitGuard.registerAtExit(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFifth, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorEntry6);
            NativeRuntime.StaticInitGuard.release(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary);
            return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
            }
            return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
        }
        Memory.writeInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth, 0);
        Memory.writeInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 8, 0);
        Memory.writeInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 16, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 16, allocatedBuffer);
        Memory.writeBlock128(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth, Memory.readBlock128("!"));
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 24), 0);
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 24) + 8, 0);
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 24) + 16, 0);
        let allocatedBufferNext = Memory.allocate(32);
        Memory.writeInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 40, allocatedBufferNext);
        Memory.writeBlock128(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 24, Memory.readBlock128("!"));
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 48), 0);
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 48) + 8, 0);
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 48) + 16, 0);
        let allocatedBufferAlt = Memory.allocate(32);
        Memory.writeBlock128(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 48, Memory.readBlock128(localData));
        Memory.writeInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 64, allocatedBufferAlt);
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 72), 0);
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 72) + 8, 0);
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 72) + 16, 0);
        let allocatedBufferAux = Memory.allocate(32);
        Memory.writeInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 88, allocatedBufferAux);
        Memory.writeBlock128(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 72, Memory.readBlock128(localData));
        NativeRuntime.StaticInitGuard.registerAtExit(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorEntry7, 0, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorEntry6);
        NativeRuntime.StaticInitGuard.release(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorPrimary);
        if (((Memory.atomicLoad(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary)) & 1) == 0) {
        queryResult = NativeRuntime.StaticInitGuard.acquire(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary);
        if (queryResult == 0) return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
        Engine.executeHelperVariant55(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth, (GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 96));
        NativeRuntime.StaticInitGuard.registerAtExit(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFifth, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorEntry6);
        NativeRuntime.StaticInitGuard.release(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary);
        return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
        }
        return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
    }

    static getCachedStringListTertiary() {
        let queryResult = 0;
        let localData = 0;
        if (((Memory.atomicLoad(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorPrimary)) & 1) != 0) {
            if (((Memory.atomicLoad(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary)) & 1) == 0) {
                queryResult = NativeRuntime.StaticInitGuard.acquire(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary);
                if (queryResult == 0) return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
                Engine.executeHelperVariant55(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth, (GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 96));
                NativeRuntime.StaticInitGuard.registerAtExit(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFifth, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorEntry6);
                NativeRuntime.StaticInitGuard.release(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary);
                return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
            }
            return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
        }
        let queryResultNext = NativeRuntime.StaticInitGuard.acquire(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorPrimary);
        if (queryResultNext == 0) {
            if (((Memory.atomicLoad(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary)) & 1) == 0) {
            queryResult = NativeRuntime.StaticInitGuard.acquire(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary);
            if (queryResult == 0) return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
            Engine.executeHelperVariant55(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth, (GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 96));
            NativeRuntime.StaticInitGuard.registerAtExit(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFifth, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorEntry6);
            NativeRuntime.StaticInitGuard.release(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary);
            return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
            }
            return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
        }
        Memory.writeInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth, 0);
        Memory.writeInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 8, 0);
        Memory.writeInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 16, 0);
        let allocatedBuffer = Memory.allocate(32);
        Memory.writeInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 16, allocatedBuffer);
        Memory.writeBlock128(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth, Memory.readBlock128("!"));
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 24), 0);
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 24) + 8, 0);
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 24) + 16, 0);
        let allocatedBufferNext = Memory.allocate(32);
        Memory.writeInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 40, allocatedBufferNext);
        Memory.writeBlock128(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 24, Memory.readBlock128("!"));
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 48), 0);
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 48) + 8, 0);
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 48) + 16, 0);
        let allocatedBufferAlt = Memory.allocate(32);
        Memory.writeBlock128(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 48, Memory.readBlock128(localData));
        Memory.writeInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 64, allocatedBufferAlt);
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 72), 0);
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 72) + 8, 0);
        Memory.writeInt64((GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 72) + 16, 0);
        let allocatedBufferAux = Memory.allocate(32);
        Memory.writeInt64(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 88, allocatedBufferAux);
        Memory.writeBlock128(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 72, Memory.readBlock128(localData));
        NativeRuntime.StaticInitGuard.registerAtExit(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorEntry7, 0, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorEntry6);
        NativeRuntime.StaticInitGuard.release(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorPrimary);
        if (((Memory.atomicLoad(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary)) & 1) == 0) {
        queryResult = NativeRuntime.StaticInitGuard.acquire(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary);
        if (queryResult == 0) return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
        Engine.executeHelperVariant55(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth, (GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFourth + 96));
        NativeRuntime.StaticInitGuard.registerAtExit(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorFifth, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary, GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorEntry6);
        NativeRuntime.StaticInitGuard.release(GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorSecondary);
        return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
        }
        return GravestoneAnimRig_ZombieTimeSpawner.staticDescriptorTertiary;
    }

    static getStaticClass() {
        if (!GravestoneAnimRig._cachedRtClass) {
            GravestoneAnimRig._cachedRtClass = RtClass.create("GravestoneAnimRig", GravestoneAnimRig.getStaticClass());
            GravestoneAnimRig.registerReflection();
        }
        return GravestoneAnimRig._cachedRtClass;
    }

    static registerReflectionVariant2() {
        if (ReflectionRegistry.isEnabled()) {
            ReflectionRegistry.registerClass("GravestoneAnimRig", 592);
        }
    }

}
